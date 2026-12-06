# Run969: tiny leaves 9

Recovers six 19-byte leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `00450960` (flag-dependent mask/or), `00489810` (stride-8 indexed copy), `004bbb40` (triple-stride nested load), `004d55c0` (bounded `strlen` with `REPNE SCASB`), `004d6240` (indirect store through `+0xfc`), `004d8830` (RGB/alpha packing). [Source](tiny_leaves_9_969.cpp), [declarations](tiny_leaves_9_969.hpp), [native configuration](native-config.json).

## Result

Attempt014 (authoritative) PASS: **192 original/C++ comparisons** (`/Od` and `/O2`, 6 operations x 8 scenarios x 2 x87 control words) and **8 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data.

Preserved attempts 001-013: uninitialized pointer fields that made the original fault, two controls that were provably immaterial for the chosen inputs (replaced by material ones with a documented reason), and a mutant that read unmapped memory instead of diverging.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
