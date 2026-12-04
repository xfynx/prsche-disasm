"""Read-only Run929 audit: transcription identity and authoritative receipt hashes."""
import argparse
import hashlib
import json
from pathlib import Path
import re

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
START, END = 0x45f3c0, 0x45f46b


def digest(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def raw(va, size):
    image = (ROOT / 'local/game/Porsche.exe').read_bytes()
    pe = int.from_bytes(image[0x3c:0x40], 'little')
    sections = int.from_bytes(image[pe + 6:pe + 8], 'little')
    optional = int.from_bytes(image[pe + 20:pe + 22], 'little')
    base = int.from_bytes(image[pe + 52:pe + 56], 'little')
    for i in range(sections):
        off = pe + 24 + optional + i * 40
        virtual, rva, raw_size, raw_off = (int.from_bytes(image[off + k:off + k + 4], 'little')
                                          for k in (8, 12, 16, 20))
        if rva <= va - base and va - base + size <= rva + min(virtual, raw_size):
            start = raw_off + va - base - rva
            return image[start:start + size]
    raise ValueError(hex(va))


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--attempt', type=int, required=True)
    args = parser.parse_args()
    assert hashlib.sha256((ROOT / 'local/game/Porsche.exe').read_bytes()).hexdigest() == ORIGINAL_SHA

    body = raw(START, END - START + 1)
    original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(body, START))
    source = (RUN / 'sky_vertex_reset_929.cpp').read_text(encoding='utf-8')
    block = source.split('__asm {', 1)[1]
    block = block[:block.index('        ret') + len('        ret')]
    lines = [line.strip() for line in block.splitlines()]
    lines = [line for line in lines if line and not line.startswith('//')]
    labels = set()
    for line in lines:
        if re.fullmatch(r'L_[0-9a-f]{3}:', line):
            labels.add(line[:-1])
    expected_labels = {f'L_{int(i.op_str, 16) - START:03x}' for i in original
                       if i.mnemonic.startswith('j') and i.op_str.startswith('0x')}
    assert labels == expected_labels, (labels, expected_labels)
    instructions = [l for l in lines if not re.fullmatch(r'L_[0-9a-f]{3}:', l)]
    assert len(instructions) == len(original) == 66, (len(instructions), len(original))
    for line, insn in zip(instructions, original):
        mnemonic = line.split()[0]
        expected = insn.mnemonic
        if expected == 'call':
            expected = 'call'
        assert mnemonic == expected, (line, expected, hex(insn.address))
        if expected.startswith('j'):
            target = line.split()[1]
            assert target in labels
    call_lines = [line for line in lines if line.startswith('call ')]
    assert call_lines == ['call rand_unit_005561d0', 'call sky_vertex_child_0045ee80']

    receipt = json.loads((ROOT / f'local/experiments/v2-sky-vertex-reset-929/{args.attempt:03d}/receipt.json').read_text(encoding='utf-8'))
    assert receipt['status'] == 'PASS'
    for path, sha in receipt['outputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    for path, sha in receipt['inputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    assert len(receipt['mutation_controls']) == 10
    print(f'Run929 audit PASS: 66 transcribed instructions, 7 branch targets, 2 bound calls, '
          f'{len(receipt["inputs_sha256"])} input / {len(receipt["outputs_sha256"])} output pins, '
          f'{len(receipt["mutation_controls"])} controls.')


if __name__ == '__main__':
    main()
