# Run971: tiny leaves 11

Recovers ten leaves (20-21B) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `00539d90` (16-dword copy), `0055d730` (3 < field test), `00449370` and `0044a040`..`0044a0e0` (six type-token writers returning distinct table addresses), `0046bec0` (nine-dword copy into `+0x14`) and `00483590` (three-field store). [Source](tiny_leaves_11_971.cpp), [declarations](tiny_leaves_11_971.hpp), [native configuration](native-config.json).

## Result

Attempt012 (authoritative) PASS: **320 original/C++ comparisons** (`/Od` and `/O2`, 10 operations x 8 scenarios x 2 x87 control words) and **9 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data.

Preserved attempts 001-011: provider pointer casts, a cdecl leaf called with a non-pointer, and two ABI corrections read from the raw bodies: the six type-token functions are callee-clean (`RET 4`, declared `__stdcall`) and `0046bec0` takes nine stack words (`RET 0x24`), not one.

## Boundaries

Object fields are bounded fixture state. No registry, CMake or shared-build change.
