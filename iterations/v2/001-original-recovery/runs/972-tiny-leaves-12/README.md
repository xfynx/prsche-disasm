# Run972: tiny leaves 12

Recovers eight leaves (21-22B) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `004bc460` (push through a slot), `004d1a00` (indexed float store), `00595560`/`00595930` (16-bit byte swap), `00424060` (word+byte copy), `00488ff0` (two-word copy) and `004d1760`/`004d1780` (indirect stores at `+0x218`/`+0x224`). [Source](tiny_leaves_12_972.cpp), [declarations](tiny_leaves_12_972.hpp), [native configuration](native-config.json).

## Result

Attempt024 (authoritative) PASS: **256 original/C++ comparisons** (`/Od` and `/O2`, 8 operations x 8 scenarios x 2 x87 control words) and **8 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data.

Attempts 001-023 are preserved; they fixed fixture pointer chains the original dereferences (and would fault without), two-argument runners for `RET 8` leaves, and inputs that made byte-swap controls immaterial.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
