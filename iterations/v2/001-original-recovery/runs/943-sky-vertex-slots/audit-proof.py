"""Read-only Run943 audit: transcription identity and authoritative receipt hashes."""
import argparse
import hashlib
import json
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
START, END = 0x45f470, 0x45f5ee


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
    text = (RUN / 'sky_vertex_slots_943.cpp').read_text(encoding='utf-8')
    for start, end, expected_count, terminator in [(0x45f470, 0x45f5ee, 138, '        ret 0x30'),
                                                   (0x45f870, 0x45f9d3, 102, '        ret 0x18')]:
        original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(raw(start, end - start + 1), start))
        marker = f'// {start:08x}..{end:08x}'
        block = text[text.index(marker):]
        block = block.split('__asm {', 1)[1]
        block = block[:block.index(terminator) + len(terminator)]
        lines = [line.strip() for line in block.splitlines()
                 if line.strip() and not line.strip().startswith('//') and not line.strip().endswith(':')]
        assert len(lines) == len(original) == expected_count, (hex(start), len(lines), len(original))
        for line, insn in zip(lines, original):
            assert line.split()[0] == insn.mnemonic, (line, insn.mnemonic, hex(insn.address))
    parser = argparse.ArgumentParser()
    parser.add_argument('--attempt', type=int, required=True)
    args = parser.parse_args()
    receipt = json.loads((ROOT / f'local/experiments/v2-sky-vertex-slots-943/{args.attempt:03d}/receipt.json').read_text(encoding='utf-8'))
    assert receipt['status'] == 'PASS'
    for path, sha in receipt['outputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    for path, sha in receipt['inputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    assert len(receipt['mutation_controls']) == 4
    print(f'Run943 audit PASS: 240 transcribed instructions across two bodies, '
          f'{len(receipt["inputs_sha256"])} input / {len(receipt["outputs_sha256"])} output pins, '
          f'{len(receipt["mutation_controls"])} controls.')


if __name__ == '__main__':
    main()
