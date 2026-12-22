# Run1461: startup-vtable body 004423f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for five direct callees, one in-object vtable call and one
absolute data cell.

One indexed 439-byte body at `004423f0..004425a6`, the `005b3628` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, body hash and seven relocations.

## Recovered behavior

`void __fastcall vtable_slot_004423f0(void* self, void* unused)` with plain `ret`.
Destructor-shaped: releases two owned pointers at `self+0x90`/`self+0x94` through
`00531f90`, walks and releases the pointer vector `self+0xb0..0xb4` (virtual
`vtable[0]` with argument 1 per element), compacts it, destroys the `0x34`-stride
container at `self+0x78..0x7c` via `004478f0`, calls `0044af80` and `004378d0`,
compacts `self+0x84..0x88`, then releases `self+0xf0` through `00440180` with
`[0x611614]` in `ecx`.

## State ownership

No registry owner. Four callees are unowned and would be exposed by admission:
`004478f0`, `0044af80`, `004378d0`, `00440180`. `00531f90` is owned by `heap.cpp`.
No canonical declaration was found for the unowned callees. Data cell bound:
`00611614`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-4423f0-1461/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**
(`23f0-slot-stride`, `23f0-release-ecx`, `23f0-second-release`). Attempt 001 kept
one non-material mutation (a stack-slot store that was overwritten before use).
