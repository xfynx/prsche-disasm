"""Reproduce the Run928 intake evidence for 0044f2f0 and its data references."""
import hashlib
import json
from pathlib import Path
import re
import struct

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86_const import X86_OP_MEM

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ACTIVE = RUN.parent.parent
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
START, END = 0x44f2f0, 0x44f6d4
INDEX = ROOT / 'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d'


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def records(path):
    return [json.loads(row) for row in path.read_text(encoding='utf8').splitlines()]


def relative(path):
    return Path(path).resolve().relative_to(ROOT).as_posix()


image = (ROOT / 'local/game/Porsche.exe').read_bytes()
assert hashlib.sha256(image).hexdigest() == ORIGINAL_SHA
pe = struct.unpack_from('<I', image, 0x3c)[0]
sections = struct.unpack_from('<H', image, pe + 6)[0]
optional = struct.unpack_from('<H', image, pe + 20)[0]
base = struct.unpack_from('<I', image, pe + 52)[0]


def raw(va, size):
    for i in range(sections):
        off = pe + 24 + optional + i * 40
        virtual, rva, raw_size, raw_off = struct.unpack_from('<IIII', image, off + 8)
        if rva <= va - base and va - base + size <= rva + min(virtual, raw_size):
            start = raw_off + va - base - rva
            return image[start:start + size]
    raise ValueError(hex(va))


body = raw(START, END - START + 1)
entries = {row['entry_va']: row for row in records(INDEX / 'functions.jsonl')}
original = entries[f'{START:08x}']
assert original['ranges'] == [[f'{START:08x}', f'{END:08x}']]
assert original['body_bytes'] == END - START + 1 == 997

# No registry owner or body overlap for the whole range.
registry_path = ACTIVE / 'source/recovered/functions.json'
registry = json.loads(registry_path.read_text(encoding='utf8'))['functions']
overlaps = []
for row in registry:
    if row['module'] != 'Porsche.exe' or row['sha256'] != ORIGINAL_SHA:
        continue
    entry = row['entry_va']
    intervals = [[entry, entry], *row.get('body_ranges', []), *entries.get(entry, {}).get('ranges', [])]
    for item in intervals:
        start, end = (item['start'], item['end']) if isinstance(item, dict) else item
        if int(start, 16) <= END and int(end, 16) >= START:
            overlaps.append({'entry': entry, 'start': start, 'end': end})
assert len(registry) == 1636 and not overlaps

# Complete call targets and decoded instruction inventory.
decoder = Cs(CS_ARCH_X86, CS_MODE_32)
decoder.detail = True
instructions = list(decoder.disasm(body, START))
assert sum(insn.size for insn in instructions) == 997
assert instructions[-1].address == END and instructions[-1].bytes == b'\xc3'
calls = [insn for insn in instructions if insn.mnemonic == 'call']
assert len(calls) == 3 and all(insn.op_str == '0x5a0f98' for insn in calls)
assert not any(insn.mnemonic.startswith('j') for insn in instructions)  # no branches
data_references = {}
for insn in instructions:
    for operand in insn.operands:
        if operand.type == X86_OP_MEM and operand.mem.disp >= 0x400000:
            va = operand.mem.disp
            data_references[va] = data_references.get(va, 0) + 1
assert data_references == {0x5b2760: 3, 0x5b2600: 3, 0x5b24a8: 3, 0x5b23f0: 8,
                           0x619c30: 14, 0x619804: 8, 0x619810: 3}

# Direct callers in the original image: the Ghidra call index lists one, the
# complete static relocation scan lists both E8 edges.
ghidra_callers = [row['from_va'] for row in records(INDEX / 'calls.jsonl') if row['to_va'] == f'{START:08x}']
assert ghidra_callers == ['0045e723']
callers = []
for row in records(ROOT / 'research/binary-index/static/calls.jsonl'):
    if row['path'] != 'Porsche.exe' or row['target_rva'] != f'0x{START - 0x400000:x}':
        continue
    from_va = int(row['instruction_rva'], 16) + 0x400000
    surrounding = raw(from_va, 5)
    assert surrounding[0] == 0xe8
    assert from_va + 5 + struct.unpack_from('<i', surrounding, 1)[0] == START
    callers.append({'from_va': f'{from_va:08x}', 'raw': surrounding.hex(), 'kind': row['kind']})
assert [row['from_va'] for row in callers] == ['0045e723', '0045e84f']

# The shared Run914 compiler closure must not already mention these addresses.
build = RUN.parent / '914-trig-extended-abi-integration'
roots = json.loads((build / 'build-001.json').read_text(encoding='utf8'))['compiled_source_roots']
include_dirs = [ROOT / x for x in json.loads((build / 'build-config.json').read_text(encoding='utf8'))['source_include_dirs']]
tokens = [re.compile(p, re.I) for p in (r'(?i)(?<![0-9a-f])0*44f2f0(?![0-9a-f])', r'(?i)(?<![0-9a-f])0*619c30(?![0-9a-f])',
           r'(?i)(?<![0-9a-f])0*619804(?![0-9a-f])', r'(?i)(?<![0-9a-f])0*5b2760(?![0-9a-f])',
           r'(?i)(?<![0-9a-f])0*5b2600(?![0-9a-f])')]
closure, matches, unresolved = {}, [], []
def visit(path):
    path = path.resolve()
    if relative(path) in closure:
        return
    closure[relative(path)] = digest(path)
    text = path.read_text(encoding='utf-8-sig')
    for number, line in enumerate(text.splitlines(), 1):
        if any(token.search(line) for token in tokens):
            matches.append({'path': relative(path), 'line': number, 'text': line})
    for name in re.findall(r'^\s*#\s*include\s*"([^"]+)"', text, re.M):
        found = next((p for p in (path.parent / name, *(d / name for d in include_dirs)) if p.is_file()), None)
        if found:
            visit(found)
        else:
            unresolved.append((relative(path), name))
for source in roots:
    visit(ROOT / source)
assert len(roots) == 521 and len(closure) == 984 and not unresolved
# Existing owners of the shared tables/scalars are expected; the kernel address
# and the new 005b2760 scalar must not appear anywhere in the closure.
owners = ('runs/732-scene-noise-seed-reset/', 'runs/917-sky-select-and-blend/',
          'runs/511-render-surface-init/', 'runs/221-readonly-scalar-storage/')
assert all(any(o in m['path'] for o in owners) for m in matches), matches
assert not [m for m in matches if '44f2f0' in m['text'].lower() or '5b2760' in m['text'].lower()]

report = {
    'schema': 1, 'run': 928, 'module_sha256': ORIGINAL_SHA,
    'query': 'Porsche index entry, callers, raw body, absolute data operands and shared-closure ownership',
    'body': {'va': f'{START:08x}', 'end': f'{END:08x}', 'bytes': 997,
             'sha256': hashlib.sha256(body).hexdigest(), 'instructions': len(instructions),
             'index': original, 'direct_calls': ['005a0f98'] * 3, 'branches': 0},
    'data_references': [{'va': f'{va:08x}', 'operand_count': count} for va, count in sorted(data_references.items())],
    'data_ownership': {
        '00619804': '267-float gradient window, ends exactly at 00619c30; runtime state initialized by 0044f240 (unproved here)',
        '00619c30': '4096-word permutation, read as words and as low bytes; runtime state initialized by 0044f240 (unproved here)',
        '005b2760': 'binary32 -10000 readonly scalar',
        '005b2600': 'binary32 3 readonly scalar',
        '005b24a8': 'binary32 1 readonly scalar (Run221 canonical)',
        '005b23f0': 'binary32 0.5 readonly scalar',
    },
    'callers': callers,
    'registry': {'path': relative(registry_path), 'sha256': digest(registry_path), 'rows': len(registry),
                 'checked_entry_full_ranges_and_index_overlaps': overlaps},
    'compiled_closure': {'manifest': relative(build / 'build-001.json'), 'roots': len(roots),
                         'files': len(closure), 'unresolved': unresolved,
                         'existing_owner_mentions': len(matches), 'new_address_matches': []},
    'abi': 'cdecl, three binary32 stack arguments, no stack cleanup by the callee, unrounded result in ST0; callers consume ST0 through FMUL/FSTP.',
}
(RUN / 'scope-evidence.json').write_text(json.dumps(report, indent=2) + '\n', encoding='utf8', newline='\n')
print(f'Intake PASS: {len(instructions)} instructions / 997B, {len(data_references)} absolute data VAs, '
      f'{len(callers)} callers, {len(closure)} closure files.')
