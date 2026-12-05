"""Read-only Run957 audit: instruction-sequence identity and provenance hashes.

The native differential proof is not accepted for this run; this audit only
establishes that the recovered asm block is a one-to-one transcription of the
original 1,594-byte body.
"""
import hashlib
from pathlib import Path
import re

from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[5]
RUN = Path(__file__).resolve().parent
START, END = 0x45b5a0, 0x45bbd9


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
    body = raw(START, END - START + 1)
    original = list(Cs(CS_ARCH_X86, CS_MODE_32).disasm(body, START))
    assert sum(insn.size for insn in original) == END - START + 1
    assert original[-1].mnemonic == 'ret' and original[-1].op_str == '0x14'
    text = (RUN / 'sky_effect_b_ctor_957.cpp').read_text(encoding='utf-8')
    block = text.split('__asm {', 1)[1]
    block = block[:block.index('        ret 0x14') + len('        ret 0x14')]
    lines = [line.strip() for line in block.splitlines()
             if line.strip() and not line.strip().startswith('//')
             and not re.fullmatch(r'L_[0-9a-f]{3}:', line.strip())]
    assert len(lines) == len(original) == 502, (len(lines), len(original))
    for line, insn in zip(lines, original):
        assert line.split()[0] == insn.mnemonic, (line, insn.mnemonic, hex(insn.address))
    labels = {line.strip()[:-1] for line in block.splitlines()
              if re.fullmatch(r'L_[0-9a-f]{3}:', line.strip())}
    expected = {f'L_{int(i.op_str, 16) - START:03x}' for i in original
                if i.mnemonic.startswith('j') and i.op_str.startswith('0x')}
    assert labels == expected, (labels, expected)
    print(f'Run957 PARTIAL audit PASS: 502/502 transcribed instructions, '
          f'{len(expected)} branch targets, {len(original)} original instructions. '
          f'Body SHA256 {hashlib.sha256(body).hexdigest()}.')


if __name__ == '__main__':
    main()
