# Run951: noise-source update

Recovers `0045e7e0..0045e8b5` (214B), slot 1 of the noise-source vtable `005b3f08`, from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. The entry is **missing from the automatic index** and is supplemented from raw bytes in [original-index-supplement.json](original-index-supplement.json) (vtable cell `005b3f0c`). [Source](sky_noise_update_951.cpp), [declarations](sky_noise_update_951.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Result

Gated by `+0x0c` against the original double `0.1` at `005b3f10`; refreshes the 13-float ring from rand unit, loops over the `[+0x04]^2` grid calling the real noise kernel `0044f2f0` through the Run949 binding name, converts with canonical `005a0f98`, scales with the original `0.8`/`1.0`/`127.5` chain, and writes the pixel map at `+0x08` with a wrapping row-major index.

Literal transcription: all 65 instructions and 4 branch targets are the original ones; only the two call targets and the data operands are relocated to canonical owners (`_DAT_005b24a8`, `sky_noise_coordinates_005b25f0`, `sky_noise_amplitude_005b3f00`, `sky_noise_bias_005b3efc`, `sky_noise_limit_005b3f10`).

## Native proof

Attempt022 (authoritative) PASS: **32 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios, two x87 control words) and **4 material controls**. Whole 32 KiB arena and ordered endpoint calls (noise argument XOR, ftol) agree.

Preserved attempts: 001-002 (stale included declarations), 003 (inline asm operands), 004-010 (fixture state: map buffer aliasing `self`, unwritten map pointer), 011-021 (stack-balance and control investigations; two immaterial controls were removed). The body extent was corrected from 212 to 214 bytes after the audit found the `ret 4` truncated; attempt022 re-proves the correct extent.

## Boundaries

The noise kernel and conversion are controlled endpoints here (their own proofs are Runs928 and Run522); object fields and the map buffer are arbitrary bounded fixture state. No registry, CMake or shared-build change.
