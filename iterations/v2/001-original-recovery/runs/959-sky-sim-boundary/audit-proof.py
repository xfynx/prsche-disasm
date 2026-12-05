"""Read-only Run959 audit: transcription identity and authoritative receipt hashes."""
import argparse
import hashlib
import json
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
START, END = 0x414f80, 0x414fe4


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
    original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(raw(START, END - START + 1), START))
    text = (RUN / 'sky_sim_boundary_959.cpp').read_text(encoding='utf-8')
    block = text.split('__asm {', 1)[1]
    block = block[:block.index('        ret\n') + len('        ret')]
    lines = [line.strip() for line in block.splitlines()
             if line.strip() and not line.strip().startswith('//') and not line.strip().endswith(':')
             and not line.strip().startswith('L_')][:len(original)]
    assert len(lines) == len(original) == 24, (len(lines), len(original))
    for line, insn in zip(lines, original):
        assert line.split()[0] == insn.mnemonic, (line, insn.mnemonic, hex(insn.address))
    parser = argparse.ArgumentParser()
    parser.add_argument('--attempt', type=int, required=True)
    args = parser.parse_args()
    receipt = json.loads((ROOT / f'local/experiments/v2-sky-sim-boundary-959/{args.attempt:03d}/receipt.json').read_text(encoding='utf-8'))
    assert receipt['status'] == 'PASS'
    for path, sha in receipt['outputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    for path, sha in receipt['inputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    assert len(receipt['mutation_controls']) == 5
    print(f'Run959 audit PASS: 24 transcribed instructions, '
          f'{len(receipt["inputs_sha256"])} input / {len(receipt["outputs_sha256"])} output pins, '
          f'{len(receipt["mutation_controls"])} controls.')


if __name__ == '__main__':
    main()
