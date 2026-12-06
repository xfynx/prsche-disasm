# Run966: tiny leaves 6

Recovers six 18-byte leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `004423d0` (flag-dependent masked value), `0044c3a0` (two-word store), `00474ac0` (vptr token + field), `004d19e0` (index check), `004e7060` (two-word copy from `+0x58`/`+0x5c`) and `00523270` (double-indirect indexed load). [Source](tiny_leaves_6_966.cpp), [declarations](tiny_leaves_6_966.hpp), [native configuration](native-config.json).

## Result

Attempt007 (authoritative) PASS: **192 original/C++ comparisons** (`/Od` and `/O2`, 6 operations x 8 scenarios x 2 x87 control words) and **8 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data in any body.

Preserved attempts 001-006: runner type mismatches for the unsigned and void-returning leaves (`run_self`, `run_flag2`, `run_flag2_void`, then the correct `run_vptr`).

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
