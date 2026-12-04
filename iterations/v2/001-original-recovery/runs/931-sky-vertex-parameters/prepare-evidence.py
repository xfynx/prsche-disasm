"""Reproduce the Run931 intake evidence for 0045f1b0."""
import hashlib
import json
from pathlib import Path
import struct

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86_const import X86_OP_MEM

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ACTIVE = RUN.parent.parent
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
START, END = 0x45f1b0, 0x45f3ba
INDEX = ROOT / 'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d'
SYMBOLS = {0x5b24a8: '_DAT_005b24a8 (Run221)', 0x5b3f3c: 'sky_vertex_neg_inv360_005b3f3c (new)',
           0x5b3f38: 'sky_vertex_quarter_milli_005b3f38 (new)', 0x5b3f34: 'sky_vertex_inv180_005b3f34 (new)',
           0x5b2468: 'audio_coded_quarter_005b2468 (Run552)', 0x5b23f8: 'rectangle_zero_005b23f8 (Run382)',
           0x5b2bc0: 'sky_vertex_hundredth_005b2bc0 (new double)'}


def digest(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def records(path):
    return [json.loads(row) for row in Path(path).read_text(encoding='utf8').splitlines()]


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
assert original['body_bytes'] == END - START + 1 == 523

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

decoder = Cs(CS_ARCH_X86, CS_MODE_32)
decoder.detail = True
instructions = list(decoder.disasm(body, START))
assert sum(insn.size for insn in instructions) == 523
assert instructions[-1].address + instructions[-1].size - 1 == END
assert instructions[-1].mnemonic == 'ret' and instructions[-1].op_str == '4'
calls = [insn for insn in instructions if insn.mnemonic == 'call']
assert [insn.op_str for insn in calls] == ['0x5327f0', '0x5327e0', '0x5327e0', '0x5327f0']
branches = [insn for insn in instructions if insn.mnemonic.startswith('j')]
references = {}
for insn in instructions:
    for operand in insn.operands:
        if operand.type == X86_OP_MEM and operand.mem.disp >= 0x400000:
            references.setdefault(operand.mem.disp, []).append(insn.mnemonic)
assert sorted(references) == sorted(SYMBOLS), sorted(references)

ghidra_callers = [row['from_va'] for row in records(INDEX / 'calls.jsonl') if row['to_va'] == f'{START:08x}']
assert ghidra_callers == ['0045e9d0']
static_callers = []
for row in records(ROOT / 'research/binary-index/static/calls.jsonl'):
    if row['path'] == 'Porsche.exe' and row['target_rva'] == f'0x{START - 0x400000:x}':
        from_va = int(row['instruction_rva'], 16) + 0x400000
        surrounding = raw(from_va, 5)
        assert surrounding[0] == 0xe8
        assert from_va + 5 + struct.unpack_from('<i', surrounding, 1)[0] == START
        static_callers.append({'from_va': f'{from_va:08x}', 'raw': surrounding.hex()})
assert [row['from_va'] for row in static_callers] == ['0045e9d0']

report = {
    'schema': 1, 'run': 931, 'module_sha256': ORIGINAL_SHA,
    'query': 'Porsche index entry, caller, raw body, branch targets, call targets and absolute data operands',
    'body': {'va': f'{START:08x}', 'end': f'{END:08x}', 'bytes': 523,
             'sha256': hashlib.sha256(body).hexdigest(), 'instructions': len(instructions),
             'index': original, 'branches': len(branches),
             'branch_targets': sorted({int(i.op_str, 16) for i in branches}),
             'calls': [{'at': f'{i.address:08x}', 'target': i.op_str} for i in calls],
             'absolute_data_references': [{'va': f'{va:08x}', 'owner': SYMBOLS[va], 'uses': len(uses)}
                                          for va, uses in sorted(references.items())]},
    'abi': 'ECX=self, EDX unused, one stack pointer argument, RET 4 (callee cleans).',
    'callers': static_callers, 'ghidra_callers': ghidra_callers,
    'registry': {'path': relative(registry_path), 'sha256': digest(registry_path), 'rows': len(registry),
                 'checked_entry_full_ranges_and_index_overlaps': overlaps},
    'canonical_bindings': {
        '005327f0': 'Run913 math_fcos_tau (canonical, declared only)',
        '005327e0': 'Run913 math_fsin_tau (canonical, declared only)',
        '005b23f8': 'Run382 rectangle_zero', '005b2468': 'Run552 audio_coded_quarter',
        '005b24a8': 'Run221 _DAT_005b24a8',
    },
}
(RUN / 'scope-evidence.json').write_text(json.dumps(report, indent=2) + '\n', encoding='utf8', newline='\n')
print(f'Intake PASS: {len(instructions)} instructions / 523B, {len(branches)} branches, 4 calls, '
      f'{len(references)} data operands, caller 0045e9d0.')
