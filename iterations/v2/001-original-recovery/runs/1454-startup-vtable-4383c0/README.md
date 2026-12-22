# Run1454: startup-vtable method 004383c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the four callees and the two globals.

One indexed 93-byte body at `004383c0..0043841d`, the `005b363c` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the seven relocations.

## Recovered behavior

`void __fastcall vtable_slot_004383c0(void* self, void* unused)`: calls
`00516950`, `00438230(0)` and `00438030` on `self`; when `0065b928` is zero and a
callee-return/field comparison matches, checks the word `00627f3c` and otherwise
calls `0043ef80(1)` on `[self+0x704]`.

## State ownership

No registry owner and no canonical `porsche/` declaration. `00516950` is owned
by `startup_service_516950.cpp` (the admitted build defines
`startup_service_noop_00516950`, reused here). Unowned callees exposed by
admission: `00438230`, `00438030`, `00465d80`, `0043ef80`. `0065b928` has only
an address view in `application_context_core_candidate.hpp` and no storage
owner; `00627f3c` has no recovered declaration. Both are declared run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-4383c0-1454/001/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.
Scenarios alternate `0065b928` between zero and nonzero, vary the compared field
so both branch sides execute, and cycle `00627f3c` through 0, 1 and 2. Kept
mutants change the forwarded call argument and the word comparison.
