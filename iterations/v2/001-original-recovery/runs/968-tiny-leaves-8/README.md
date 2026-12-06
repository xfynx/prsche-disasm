# Run968: tiny leaves 8

Recovers six leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `005a737c` (18B, `FRNDINT` wrapper returning the rounded double), `0040a990` (19B, clears two fields), `00423e90` (19B, copies a word and a byte), `0042a410` (19B, kind check 1/2), `00443f10` (19B, triple-stride pointer) and `0044cc30` (19B, two-word copy). [Source](tiny_leaves_8_968.cpp), [declarations](tiny_leaves_8_968.hpp), [native configuration](native-config.json).

## Result

Attempt011 (authoritative) PASS: **192 original/C++ comparisons** (`/Od` and `/O2`, 6 operations x 8 scenarios x 2 x87 control words) and **8 material controls**. Whole 64 KiB arena, returned values (including the rounded double's bit XOR), x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data.

Preserved attempts 001-010: provider pointer casts, a `__cdecl` leaf invoked through the wrong ABI, an over-strict per-side exception check, and a kind field that was never 1 or 2 so its controls were immaterial.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
