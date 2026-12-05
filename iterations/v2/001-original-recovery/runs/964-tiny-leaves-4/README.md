# Run964: tiny leaves 4

Recovers eight 17-byte leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: two flag-bit tests (`004c7dd0` mask 0x40, `004c7ed0` mask 0x20), `004e2b50` (tree field + argument), and five vector-count helpers (`00523230`, `005255a0`, `005255e0`, `005256b0`, `00529000`) computing `([ptr+4] - [ptr]) >> 2` over distinct receiver fields. [Source](tiny_leaves_4_964.cpp), [declarations](tiny_leaves_4_964.hpp), [native configuration](native-config.json).

## Result

Attempt020 (authoritative) PASS: **256 original/C++ comparisons** (`/Od` and `/O2`, 8 operations x 8 scenarios x 2 x87 control words) and **8 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data in any body.

Preserved attempts 001-019: include path, renumbered switch cases, an out-of-range operation index, receiver-field values that made flag and count controls immaterial, and a non-unique mutation anchor.

## Boundaries

Object fields and pointed-to structures are bounded fixture state. No registry, CMake or shared-build change.
