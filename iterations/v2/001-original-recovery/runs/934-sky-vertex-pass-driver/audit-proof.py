"""Read-only Run934 audit: transcription identity and authoritative receipt hashes."""
import argparse
import hashlib
import json
from pathlib import Path
import re

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
START, END = 0x45f0a0, 0x45f15c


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
    assert hashlib.sha256((ROOT / 'local/game/Porsche.exe').read_bytes()).hexdigest() == ORIGINAL_SHA
    original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(raw(START, END - START + 1), START))
    text = (RUN / 'sky_vertex_pass_driver_934.cpp').read_text(encoding='utf-8')
    block = text.split('__asm {', 1)[1]
    block = block[:block.index('        ret 0xc') + len('        ret 0xc')]
    lines = [line.strip() for line in block.splitlines()]
    lines = [line for line in lines if line and not line.startswith('//')]
    labels = {line[:-1] for line in lines if re.fullmatch(r'L_[0-9a-f]{3}:', line)}
    expected = {f'L_{int(i.op_str, 16) - START:03x}' for i in original
                if i.mnemonic.startswith('j') and i.op_str.startswith('0x')}
    assert labels == expected, (labels, expected)
    instructions = [line for line in lines if not re.fullmatch(r'L_[0-9a-f]{3}:', line)]
    assert len(instructions) == len(original) == 66, (len(instructions), len(original))
    for line, insn in zip(instructions, original):
        assert line.split()[0] == insn.mnemonic, (line, insn.mnemonic, hex(insn.address))
        if insn.mnemonic.startswith('j'):
            assert line.split()[1] in labels
    calls = [line for line in instructions if line.startswith('call ')]
    assert calls == ['call sky_interpolate_xy_0045f180', 'call sky_interpolate_xy_0045f180',
                     'call sky_interpolate_x_0045f160', 'call sky_vertex_column_pass_0045ed40',
                     'call sky_vertex_ring_update_0045ee80', 'call sky_vertex_generate_0045ec40']
    parser = argparse.ArgumentParser()
    parser.add_argument('--attempt', type=int, required=True)
    args = parser.parse_args()
    receipt = json.loads((ROOT / f'local/experiments/v2-sky-vertex-pass-driver-934/{args.attempt:03d}/receipt.json').read_text(encoding='utf-8'))
    assert receipt['status'] == 'PASS'
    for path, sha in receipt['outputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    for path, sha in receipt['inputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    assert len(receipt['mutation_controls']) == 6
    print(f'Run934 audit PASS: 66 transcribed instructions, {len(expected)} branch targets, 6 bound calls, '
          f'{len(receipt["inputs_sha256"])} input / {len(receipt["outputs_sha256"])} output pins, '
          f'{len(receipt["mutation_controls"])} controls.')


if __name__ == '__main__':
    main()
