"""Read-only Run928 audit: transcription identity and authoritative receipt hashes."""
import argparse
import hashlib
import json
from pathlib import Path
import re

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
ORIGINAL_SHA = 'ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39'
START, END = 0x44f2f0, 0x44f6d4
SYMBOLS = {'sky_noise_offset_005b2760': 0x5b2760, 'sky_select_three_005b2600': 0x5b2600,
           '_DAT_005b24a8': 0x5b24a8, 'render_surface_half_005b23f0': 0x5b23f0,
           'scene_noise_perm_00619c30': 0x619c30, 'scene_noise_gradient_00619804': 0x619804}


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

    # 1. The asm block is a one-to-one instruction transcription.
    body = raw(START, END - START + 1)
    original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(body, START))
    source = (RUN / 'sky_noise_kernel_928.cpp').read_text(encoding='utf-8')
    block = source.split('__asm {', 1)[1]
    block = block[:block.index('        ret') + len('        ret')]
    lines = [line.strip() for line in block.splitlines()]
    lines = [line for line in lines if line and not line.startswith('//')]
    assert len(lines) == len(original) == 276, (len(lines), len(original))
    for line, insn in zip(lines, original):
        mnemonic = line.split()[0]
        expected = 'call' if insn.mnemonic == 'call' else insn.mnemonic
        assert mnemonic == expected, (line, insn.mnemonic, hex(insn.address))
    # 2. Absolute data references map one-to-one to the original operands.
    relocated = {}
    for line in lines:
        for name, va in SYMBOLS.items():
            for _ in re.findall(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'(?![A-Za-z0-9_])', line):
                relocated[va] = relocated.get(va, 0) + 1
    expected_refs = {0x5b2760: 3, 0x5b2600: 3, 0x5b24a8: 3, 0x5b23f0: 8, 0x619c30: 14, 0x619804: 11}
    # 00619804 appears 8 times directly and 3 times through the +12 alias of 00619810.
    assert relocated == expected_refs, {hex(k): v for k, v in relocated.items()}
    assert sum(1 for line in lines if line.startswith('call audio_stream_ftol_005a0f98')) == 3

    # 3. Authoritative receipt inputs/outputs still hash.
    receipt = json.loads((ROOT / f'local/experiments/v2-sky-noise-kernel-928/{args.attempt:03d}/receipt.json').read_text(encoding='utf-8'))
    assert receipt['status'] == 'PASS'
    for path, sha in receipt['outputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    for path, sha in receipt['inputs_sha256'].items():
        assert digest(ROOT / path) == sha, path
    assert len(receipt['mutation_controls']) == 10
    print(f'Run928 audit PASS: 276 transcribed instructions, 7 relocated data VAs, '
          f'{len(receipt["inputs_sha256"])} input / {len(receipt["outputs_sha256"])} output pins, '
          f'{len(receipt["mutation_controls"])} controls.')


if __name__ == '__main__':
    main()
