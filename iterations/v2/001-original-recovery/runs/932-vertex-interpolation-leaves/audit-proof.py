"""Read-only Run932 audit: transcription identity and authoritative receipt hashes."""
import argparse
import hashlib
import json
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
TARGETS = [(0x45f160, 17), (0x45f180, 33)]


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
    text = (RUN / 'sky_interpolation_leaves_932.cpp').read_text(encoding='utf-8')
    blocks = text.split('__asm {')[1:]
    assert len(blocks) == len(TARGETS) == 2
    for block, (start, size) in zip(blocks, TARGETS):
        block = block[:block.index('        ret 4') + len('        ret 4')]
        lines = [line.strip() for line in block.splitlines() if line.strip() and not line.strip().startswith('//')]
        original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(raw(start, size), start))
        assert len(lines) == len(original), (len(lines), len(original))
        assert [line.split()[0] for line in lines] == [insn.mnemonic for insn in original]
    parser = argparse.ArgumentParser()
    parser.add_argument('--attempt', type=int, required=True)
    args = parser.parse_args()
    receipt = json.loads((ROOT / f'local/experiments/v2-vertex-interpolation-leaves-932/{args.attempt:03d}/receipt.json').read_text(encoding='utf-8'))
    assert receipt['status'] == 'PASS'
    for path, sha in receipt['outputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    for path, sha in receipt['inputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    assert len(receipt['mutation_controls']) == 6
    print(f'Run932 audit PASS: 9 transcribed instructions across two bodies, '
          f'{len(receipt["inputs_sha256"])} input / {len(receipt["outputs_sha256"])} output pins, '
          f'{len(receipt["mutation_controls"])} controls.')


if __name__ == '__main__':
    main()
