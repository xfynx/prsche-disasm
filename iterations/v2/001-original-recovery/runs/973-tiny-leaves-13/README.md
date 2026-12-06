# Run973: tiny leaves 13

Recovers ten leaves (21-23B) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `005a4ee0` (x87 `2^x` helper, byte-identical to the original), `004d17a0`/`004d17c0` (indirect stores at `+0x21c`/`+0x220`), `004d67b0` (slot comparison), `004e2b30` (tree sum), `00536d80` (conditional word store), `005a4f68` (NaN exponent check), `004282a0` (conditional two-word copy), `004376b0` (two-field store) and `0046bea0` (nine-dword copy out). [Source](tiny_leaves_13_973.cpp), [declarations](tiny_leaves_13_973.hpp), [native configuration](native-config.json).

## Result

Attempt017 (authoritative) PASS: **320 original/C++ comparisons** (`/Od` and `/O2`, 10 operations x 8 scenarios x 2 x87 control words) and **11 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree.

The x87 helper's assembled bytes were additionally compared with the original raw bytes and are identical.

Attempts 001-016 are preserved; controls that were provably immaterial for the chosen inputs (a sign operation on an always-negative value, an exponent mask fed with a zero exponent) were replaced by material ones, and runners now capture the returned value for the value-returning leaves.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
