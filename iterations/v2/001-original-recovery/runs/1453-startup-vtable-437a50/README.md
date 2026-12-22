# Run1453: startup-vtable body 00437a50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the direct callees and the indirect slot.

One indexed 90-byte body at `00437a50..00437aaa`, the `005b3620` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the three direct-call relocations.

## Recovered behavior

`void* __fastcall vtable_slot_00437a50(void* self, void* unused, int flags)` with
`ret 4`: installs `005b3620` at `[self]` and `005b3600` at `[self+0xc]`, optionally
calls the first virtual method of `[self+0x704]` through the object vtable, loops
49 times over a `0x30`-stride region calling `00516950`, calls `00441800`, and
releases `self` through `0059f050` when `flags & 1`. Returns `self`.

## State ownership

No registry owner and no canonical `porsche/` declaration. `00516950` is owned
by `startup_service_516950.cpp` and `0059f050` by `application_alloc.cpp`.
Unowned callees exposed by admission: `00441800`, plus the dynamic virtual slot
reached through `[self+0x704]`. The vtable cells `005b3620` and `005b3600` are
written as immediates and have no shared header owner.

Two headers declare `00516950` differently. `dumpbin /symbols` on the admitted
build library defines only `?startup_service_noop_00516950@porsche@@YAXXZ`, so
the packet reuses `porsche/startup_service_516950.hpp` rather than the
compile-only `application_context_core_candidate.hpp` name.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 003 receipt](../../../../../local/experiments/v2-startup-vtable-437a50-1453/003/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.
Attempt 001 is a preserved failure: a call-identity check used the relocation
offset instead of the opcode offset. Attempt 002 is a preserved failure: the
fixture stored the slot function directly in the object instead of one
indirection earlier, so the virtual call faulted. Kept mutants change the first
vtable store and the return register.
