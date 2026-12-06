# Run967: tiny leaves 7

Recovers six 18-byte leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: four double-indirect indexed loads over distinct receiver fields (`005255c0` `+0xd4`, `00525600` `+0xd8`, `005256d0` `+0xdc`, `00528fe0` `+0x10c`), `0052a000` (triple-stride indexed address) and `0052dee0` (two-word copy from `+0x8`/`+0xc`). [Source](tiny_leaves_7_967.cpp), [declarations](tiny_leaves_7_967.hpp), [native configuration](native-config.json).

## Result

Attempt009 (authoritative) PASS: **192 original/C++ comparisons** (`/Od` and `/O2`, 6 operations x 8 scenarios x 2 x87 control words) and **6 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data.

Preserved attempts 001-008: uninitialized nested pointer fields in the fixture (the original itself faults otherwise), a shared array that made the field controls immaterial, an overwrite of a prepared field, and a mutant that read unmapped memory instead of diverging.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
