# Run961: tiny leaves

Recovers six 16-byte leaves from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `004408b0` (field clear, returns self), `00443660` and `00443690` (indexed byte/float lookups through `+0x2d4`/`+0x2d8`), `004e2b20` (tree field plus argument), `005240d0` (`__cdecl` pair-indexed array read at `+0x177c`) and `005a4b5d` (stack pop pair). [Source](tiny_leaves_961.cpp), [declarations](tiny_leaves_961.hpp), [native configuration](native-config.json).

## Result

Attempt011 (authoritative) PASS: **192 original/C++ comparisons** (`/Od` and `/O2`, 6 operations x 8 scenarios x 2 x87 control words) and **6/6 material controls**. Whole 64 KiB arena, returned values, x87 raw/status/control, stack balance and preserved registers agree. None of the six has calls or absolute data; the registry has no owner for any range.

The `005240d0` ABI was corrected from `__fastcall` to `__cdecl(unsigned, unsigned)` after the raw body showed it reads both arguments from the stack.

Preserved attempts 001-010: asm line-splitting, capture ordering and one control that was immaterial because EDX happened to equal the stored value.

## Boundaries

Object fields and pointer chains are bounded fixture state. No registry, CMake or shared-build change.
