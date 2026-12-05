# Run962: tiny leaves 2

Recovers seven small leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `004a55d0` (16B, chained pop), `0040ac80` (17B, format branch), `0040cb40` (17B), `004367c0` (17B), `00436840` (17B), `004377f0` (17B, vptr token) and `004380b0` (17B, indexed float load returning ST0). [Source](tiny_leaves_2_962.cpp), [declarations](tiny_leaves_2_962.hpp), [native configuration](native-config.json).

## Result

Attempt011 (authoritative) PASS: **224 original/C++ comparisons** (`/Od` and `/O2`, 7 operations x 8 scenarios x 2 x87 control words) and **8/8 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. No calls, no absolute data, registry has no owner.

Preserved attempts 001-010: chained-pointer fixture fix, and a wrapper-frame restructure (asm captures must stay in the same frame as the call; a reference-parameter helper corrupted the argument slot).

## Boundaries

Object fields and pointer chains are bounded fixture state. No registry, CMake or shared-build change.
