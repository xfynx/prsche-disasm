# Run965: tiny leaves 5

Recovers seven small leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `00554e30` (flag RMW), `0055d750` (equality test), `0058df90` (not/inc with branch), `0041dd20` (conditional byte store), `004345d0`, `004367a0`, `004367e0` (two-word copies from distinct receiver fields). [Source](tiny_leaves_5_965.cpp), [declarations](tiny_leaves_5_965.hpp), [native configuration](native-config.json).

## Result

Attempt012 (authoritative) PASS: **224 original/C++ comparisons** (`/Od` and `/O2`, 7 operations x 8 scenarios x 2 x87 control words) and **8 material controls**. Whole 64 KiB arena (including the output words written by the copy leaves), returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data in any body.

Preserved attempts 001-011: function-pointer type mismatches, a runner for the unsigned-return leaf, and controls that were immaterial because the fixture wrote the wrong receiver.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
