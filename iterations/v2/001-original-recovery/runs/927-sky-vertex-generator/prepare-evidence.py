"""Reproduce the Run927 raw-code intake and shared native-runner configuration."""
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import struct

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86_const import X86_OP_IMM, X86_OP_MEM

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ACTIVE = RUN.parent.parent
PREFIX = RUN.relative_to(ROOT).as_posix()
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
START, END = 0x45ec40, 0x45ed37
INDEX = ROOT / 'research/binary-index/ghidra/Porsche.exe-ddd748fdbe6d'
REA = Path('F:/claude/porsche disasm/local/experiments/v2-scene-flare-effects-892-rea/001/function-0045ec40.json')


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def save(name, value):
    (RUN / name).write_text(json.dumps(value, indent=2) + '\n', encoding='utf8', newline='\n')


def records(path):
    return [json.loads(row) for row in path.read_text(encoding='utf8').splitlines()]


def relative(path):
    return path.relative_to(ROOT).as_posix()


def span(start, end):
    return {'start': f'{start:08x}', 'end': f'{end:08x}'}


runner_path = ROOT / 'scripts/research/verify-v2-native-batch.py'
spec = importlib.util.spec_from_file_location('runner', runner_path)
runner = importlib.util.module_from_spec(spec)
spec.loader.exec_module(runner)
image_path = ROOT / 'local/game/Porsche.exe'
image = image_path.read_bytes()
assert hashlib.sha256(image).hexdigest() == ORIGINAL_SHA


def raw(va, size):
    return runner.pe_at(image, va, size)


def body_record(va, size):
    return {
        'va': f'{va:08x}', 'bytes': size,
        'sha256': hashlib.sha256(raw(va, size)).hexdigest(),
        'token': f'@BODY_{va:08X}@',
    }


def inspect_index():
    entries = {row['entry_va']: row for row in records(INDEX / 'functions.jsonl')}
    original = entries[f'{START:08x}']
    assert original['ranges'] == [[f'{START:08x}', f'{END:08x}']]
    assert original['body_bytes'] == END - START + 1 == 248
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
    calls = [row for row in records(INDEX / 'calls.jsonl') if row['to_va'] == f'{START:08x}']
    assert [row['from_va'] for row in calls] == ['0045eae6', '0045f151']
    for row in calls:
        va = int(row['from_va'], 16)
        surrounding = raw(va - 2, 7)
        assert surrounding[:3] == b'\x8b\xce\xe8'
        assert va + 5 + struct.unpack_from('<i', surrounding, 3)[0] == START
        row['raw_with_ecx_self'] = surrounding.hex()
    return original, calls, {
        'path': relative(registry_path), 'sha256': digest(registry_path), 'rows': len(registry),
        'checked_entry_full_ranges_and_index_overlaps': overlaps,
    }


def inspect_closure():
    build_dir = RUN.parent / '914-trig-extended-abi-integration'
    manifest_path = build_dir / 'build-001.json'
    config_path = build_dir / 'build-config.json'
    roots = json.loads(manifest_path.read_text(encoding='utf8'))['compiled_source_roots']
    include_dirs = [ROOT / x for x in json.loads(config_path.read_text(encoding='utf8'))['source_include_dirs']]
    closure = {}
    unresolved = []
    matches = []
    address_token = re.compile(r'(?i)(?<![0-9a-f])(?:0x)?(0*45[0-9a-f]{4})(?![0-9a-f])')

    def visit(path):
        path = path.resolve()
        if relative(path) in closure:
            return
        closure[relative(path)] = digest(path)
        source = path.read_text(encoding='utf-8-sig')
        for number, line in enumerate(source.splitlines(), 1):
            if 'sky_vertex_generate' in line.lower() or any(
                START <= int(token, 16) <= END for token in address_token.findall(line)
            ):
                matches.append({'path': relative(path), 'line': number, 'text': line})
        for name in re.findall(r'^\s*#\s*include\s*"([^"]+)"', source, re.M):
            found = next((p for p in (path.parent / name, *(base / name for base in include_dirs)) if p.is_file()), None)
            if found:
                visit(found)
            else:
                unresolved.append((relative(path), name))

    for source in roots:
        visit(ROOT / source)
    assert len(roots) == 521 and len(closure) == 984 and not unresolved and not matches
    return {
        'manifest': relative(manifest_path), 'manifest_sha256': digest(manifest_path),
        'roots': len(roots), 'files': len(closure), 'unresolved': unresolved, 'matches': matches,
        'closure_sha256': hashlib.sha256(json.dumps(closure, sort_keys=True).encode()).hexdigest(),
    }


def inspect_instructions():
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    decoder.detail = True
    instructions = list(decoder.disasm(raw(START, 248), START))
    assert sum(insn.size for insn in instructions) == 248
    assert instructions[-1].address == END and instructions[-1].bytes == b'\xc3'
    assert not any(insn.mnemonic.startswith('call') for insn in instructions)
    addresses = {insn.address for insn in instructions}
    for insn in instructions:
        if insn.mnemonic.startswith('j'):
            assert insn.operands[0].type == X86_OP_IMM and insn.operands[0].imm in addresses
        for operand in insn.operands:
            if operand.type == X86_OP_MEM:
                assert operand.mem.base or operand.mem.index  # No absolute/global data.
    dossier = json.loads(json.loads(REA.read_text(encoding='utf8'))['content'][0]['text'])
    assert dossier['subject']['digest']['sha256'] == ORIGINAL_SHA
    assembly = dossier['normalized_result']['assembly']
    assert [int(line.split(':', 1)[0], 16) for line in assembly] == [insn.address for insn in instructions]
    listing = '\n'.join(
        f'{insn.address:08x} {insn.bytes.hex():18} {insn.mnemonic} {insn.op_str}'.rstrip()
        for insn in instructions
    )
    (RUN / 'original-0045ec40.asm.txt').write_text(listing + '\n', encoding='utf8', newline='\n')
    return len(instructions)


original, calls, registry = inspect_index()
closure = inspect_closure()
instruction_count = inspect_instructions()
previous = RUN.parent / '924-sky-vertex-construction'
prng = RUN.parent / '638-render-seed-prng/render_seed_prng_638.cpp'
canonical_unit = RUN.parent / '913-trig-extended-abi/scene_stage_58b80_ctor_913.cpp'
excerpt = previous / 'canonical-rand-excerpt.cpp'
expression = re.search(r'float __cdecl rand_unit_005561d0\(\) \{[^}]+\}', excerpt.read_text(encoding='utf8')).group()
assert expression in canonical_unit.read_text(encoding='utf8')
save('scope-evidence.json', {
    'schema': 1, 'run': 927, 'module_sha256': ORIGINAL_SHA,
    'query': 'Porsche index entry, caller links, Run892 dossier and full raw 0045ec40 disassembly',
    'body': {
        **body_record(START, 248), 'index': original, 'instructions': instruction_count,
        'range': span(START, END), 'raw_relocations': [],
        'rea_path': str(REA), 'rea_sha256': digest(REA),
    },
    'abi': 'ECX=self, no stack arguments, RET, no used result; caller MOV ECX,ESI in both cases.',
    'callers': calls,
    'registry': registry,
    'compiled_closure': closure,
    'receiver': {
        '0x04+layer*4': 'Packed output pointer slot, read once per layer.',
        '0x20': 'Signed live layer bound, re-read after each layer.',
        '0x28+layer*8': 'Pair of origin terms, added to the pair 0x18 bytes later.',
        '0x5c': 'Live displacement pointer, fetched independently for x and y.',
        '0x78': 'Signed live square width and wrapping pair-index stride; read after x and y.',
        '0xec+layer*0x18': 'Two binary32 step factors, captured once per layer.',
    },
    'arithmetic': [
        'Load origin term at +0x18/+0x1c first, add term at +0/+4 and store binary32 under the live x87 control word.',
        'Retain the row index times y step in ST0 across the columns, without narrowing.',
        'FILD signed column, multiply x step, add x displacement, add rounded x origin, FSTP binary32.',
        'Reread stride and displacement pointer after x; duplicate the row product, add y displacement and rounded y origin, FSTP binary32.',
        'Use modulo-2^32 address/index arithmetic, signed-positive loop gates, and no unknown-state initialization.',
    ],
    'composed_inputs': {relative(path): digest(path) for path in [
        previous / 'sky_vertex_924.cpp', previous / 'sky_vertex_924.hpp', previous / 'validation.json',
        excerpt, canonical_unit, prng,
    ]},
    'new_game_storage_bytes': 0,
    'boundary': 'Real leaf plus unchanged Run924 constructor, Run913 unit expression and Run638 full PRNG. Parameter/reset, heap, vtables and live parent remain bounded fixture transports or unproved.',
})

source = f'{PREFIX}/sky_vertex_generator_927.cpp'
mutations = [
    ('layer-entry-gate', 'signed_word(initial_layers) <= 0', 'signed_word(initial_layers) <= 1'),
    ('layer-bound-reread', 'signed_word(layer) < signed_word(load_word(receiver + 0x20))',
     'signed_word(layer) < signed_word(initial_layers)'),
    ('zero-width-origin', '        float base_x, base_y;',
     '        if (signed_word(load_word(receiver + 0x78)) <= 0) return;\n        float base_x, base_y;'),
    ('origin-first-term', '\n            fadd dword ptr [eax]\n',
     '\n            fadd dword ptr [eax + 4]\n'),
    ('row-product-width', '                    __asm {\n                        fild row\n                        fmul dword ptr step_y\n                    }',
     '                    float rounded_row;\n                    __asm {\n                        fild row\n                        fmul dword ptr step_y\n                        fstp rounded_row\n                        fld rounded_row\n                    }'),
    ('x-to-y-width-reread', 'const Word y_width = load_word(receiver + 0x78);',
     'const Word y_width = width;'),
    ('x-to-y-base-reread', 'const Word y = load_word(receiver + 0x5c) +',
     'const Word y = x - (width * row + column) * 8u +'),
    ('y-to-loop-width-reread', '                        width = load_word(receiver + 0x78);',
     '                        width = y_width;'),
    ('layer-step-stride', '        layer_step += 0x18;', '        layer_step += 0x14;'),
    ('unknown-field', '    const Byte* layer_output = receiver + 0x04;',
     '    receiver[0x16c] = 0;\n    const Byte* layer_output = receiver + 0x04;'),
]
source_text = (ROOT / source).read_text(encoding='utf8')
for name, old, new in mutations:
    assert source_text.count(old) == 1, name
save('native-config.json', {
    'run': 927, 'experiment': 'local/experiments/v2-sky-vertex-generator-927',
    'original_pe': relative(image_path), 'original_sha256': ORIGINAL_SHA,
    'sources': [source, relative(previous / 'sky_vertex_924.cpp'), relative(excerpt), relative(prng)],
    'fixture': f'{PREFIX}/native-fixture.cpp.in',
    'include_dirs': [relative(previous), relative(prng.parent), relative(ACTIVE / 'source/include')],
    'headers': [f'{PREFIX}/scope-evidence.json', f'{PREFIX}/original-0045ec40.asm.txt',
                relative(canonical_unit), relative(previous / 'validation.json')],
    'pass_marker': 'PASS cases=348',
    'original_bodies': [body_record(*item) for item in [
        (START, 248), (0x45e8e0, 765), (0x5561d0, 39), (0x538040, 193),
        (0x5de910, 24), (0x5b253c, 4), (0x5b3f1c, 8), (0x5b3f28, 8),
    ]],
    'mutations': [
        {'name': name, 'source': source, 'old': old, 'new': new, 'expected_exit': 10, 'failure_marker': 'divergence '}
        for name, old, new in mutations
    ],
})
print(f'Intake PASS: {instruction_count} instructions / 248B, {closure["roots"]} roots / {closure["files"]} files; {len(mutations)} controls.')
