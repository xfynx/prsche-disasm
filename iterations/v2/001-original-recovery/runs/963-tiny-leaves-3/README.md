# Run963: tiny leaves 3

Recovers six 17-byte leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `00438190` (indexed float load returning ST0), `004381f0` (indexed byte load), `00438210` (computed pointer), `004c7b70`/`004c7c90`/`004c7d50` (flag-bit tests returning 0/1). [Source](tiny_leaves_3_963.cpp), [declarations](tiny_leaves_3_963.hpp), [native configuration](native-config.json).

## Result

Attempt001 PASS (authoritative, first attempt): **192 original/C++ comparisons** (`/Od` and `/O2`, 6 operations x 8 scenarios x 2 x87 control words) and **8/8 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree.

## Boundaries

Object fields are bounded fixture state. No registry, CMake or shared-build change.
