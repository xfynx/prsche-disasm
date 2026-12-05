# Run957: sky effect B constructor (PARTIAL)

PARTIAL packet for `0045b5a0..0045bbd9` (1,594B, `RET 0x14`) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_effect_b_ctor_957.cpp), [declarations](sky_effect_b_ctor_957.hpp), [native configuration](native-config.json), [instruction audit](audit-proof.py).

## What is established

- The 1,594-byte body is decoded completely (502 instructions, ends exactly at `RET 0x14`) and the recovered asm block is a one-to-one transcription: **502/502 instructions** match the original mnemonic sequence with all 44 branch targets preserved (audit PASS, body SHA256 `2344bbabb2a17aff3286b725aef6ef43e8a95434ebcddc5dff379d4a607189bf`).
- ABI from the raw prologue: `ECX=self`, `EDX` unused, five stack words, `RET 0x14`; the first stack word is a descriptor pointer, the fourth and fifth are also used as pointers, and the low byte of the fifth is a flag.
- The 1,636-row registry and `body_ranges` have no owner or overlap. No new storage is introduced by this packet.

## What is NOT established

- **No native differential proof.** Attempts 001-053 are preserved. The parent itself transcribes exactly, but composing it with real children requires a fully valid nested object graph; the fixture currently faults inside pointer-derived state that a live caller would provide. The latest attempts show the argument regions being followed as pointer chains, and constructing a faithful bounded graph is still open.
- Because there is no PASS receipt, this packet is **not admitted** to the shared build and must not be counted as accepted.

## Next concrete step

Either prove the parent with every child as a logged endpoint (Run935's accepted approach) and the argument words restricted to values the body can follow safely, or recover the private helper graph that consumes the pointer arguments first.

## Boundaries

No registry, CMake or shared-build change. Run914-family builds are unaffected.
