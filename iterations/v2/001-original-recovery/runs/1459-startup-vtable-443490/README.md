# Run1459: startup-vtable body 00443490

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for eight direct callees, two in-object vtable calls and four
absolute data cells.

One unindexed 370-byte body at `00443490..00443602`, the `005b362c` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, body hash and 22 relocations. The size comes from a CFG-aware decode
of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1459-supplement.jsonl):
the last RET reaches `00443602`, followed by 14 NOP bytes up to `00443610`.

## Recovered behavior

`void __fastcall vtable_slot_00443490(void* self, void* unused, int a, int b, int c, int d)`
with `ret 0x10`. Straight-line body (no branches): initializes a global service
object pair through `00628130`, records `self` in `006115e4`, builds a transform
from `[self+0xf4]+0x330` and a nested object at `[00628130+0x10]+0xc+0x5c`, copies
0x65 dwords from `self+0x2dc` to a stack scratch buffer (published as `006115cc`),
then dispatches two virtual calls through `self->vtable` and tears the transform
down.

## State ownership

No registry owner. Five callees are unowned and would be exposed by admission:
`00467f90`, `00539ec0`, `00539ad0`, `00539cd0`, `00539f00`. Three callees have
owners in `render_transform_484.cpp`: `00539b30`, `00539f40`, `00539b80`.
`porsche/render_display.hpp` declares those three as `__cdecl`, and dumpbin on the
admitted build (`porsche_original.lib`, `render_display_496.obj`) confirms the
`__cdecl` decorations, but the original call sites set `ecx` and do not clean the
stack, so the original ABI is thiscall-shaped (callee cleanup). The local stubs use
the call-site ABI and do not reuse the conflicting canonical declarations.
Data cells bound by the fixture: `00628130`, `006115e4`, `006115cc`, `005bb2b0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 010 receipt](../../../../../local/experiments/v2-startup-vtable-434490-1459/010/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**
(`4490-first-slot`, `4490-inner-offset`, `4490-transform-base`). Attempts 008-010
aligned the callee ABIs with their proved bodies: `00539ad0` is
`int __fastcall(void*, void*, void*)` with `ret 4` (Run1963), `00539f40` is
`int __fastcall(void*, void*)` with plain `ret` (15-byte original body; its call
site leaves the push for `00539ad0`), and `00539cd0` is
`void __fastcall(void*, void*, void*, void*)` with `ret 8` (Run1989). Attempt 008
is a preserved failure from the half-aligned pair (stub stack cleanup mismatch).
Earlier attempts are preserved: 001/003 crashed before call binding and helper definitions were
complete, 002 failed to compile, 004 failed to compile, 005 had a faulting first
mutation, 006 kept a non-material mutation, 007 passed before ABI alignment.
