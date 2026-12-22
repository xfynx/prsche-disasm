# Run1445: 005b358c owner pair `00437810`/`00437840`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins both byte counts and hashes; the
[fixture](native-fixture.cpp.in) carries proof-only transport for the
`005b358c` cell and both call targets. Attempt 002: PASS, 5 mutations detected.
Attempt 001 is a preserved failure: the fixture clobbered callee-saved `ebp`
before the call, so the /Od image faulted; the fixture now only records the
before/after values.

## Scope

Two bodies from `local/game/Porsche.exe`:

- `00437810..00437836` (39 bytes), the scalar deleting destructor stored in the
  one-word `005b358c` cell.
- `00437840..0043784d` (14 bytes), the constructor that installs the same cell.

Neither address has a registry owner in `source/recovered/functions.json` and
no recovered source defines them. The original global index names `005b358c`
`PTR_FUN_005b358c` with consumers `004377f0`, `00437810` and `00437840`.
`004377f0` is Run1263's recovered leaf.

## Recovered behavior

`void* __fastcall scalar_deleting_dtor_00437810(void* self, void* unused, int flags)`
(`ret 4`): stores `005b358c` at `self[0]`, runs the member destructor at
`self+4` through `00523aa0`, and when `flags & 1` frees `self` through
`0059f050`; returns `self`.

`void __fastcall child_00437840(void* self, void* unused)`: stores `005b358c`
at `self[0]`, advances to `self+4` and tail-jumps to `00523aa0`.

The raw words at `005b358c` are `00437810` followed by float constants
(`0x41b80000` at `005b3590`); it is a one-slot table, not a long vtable.

## State ownership

`startup_vtable_005b358c` has no shared header owner. Run1263 declared it as a
proof-only array; this packet keeps that form (`const void* [1]`). The two call
targets `00523aa0` and `0059f050` are unowned boundaries, so admission would
expose them.

## Native proof

[Native config](native-config.json), [fixture](native-fixture.cpp.in),
authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-437810-1445/002/receipt.json):
**48 cases at /Od and 48 at /O2**, both variants PASS; **5/5 mutations
detected**. The `005b358c` cell and both call targets are patched and
identity-checked in the original page; every stub logs its argument. Each case
compares the whole arena, the ordered stub log, the used return register,
stack balance and callee-saved registers across 24 scenarios varying the
delete flag, the flag high byte and the receiver offset.

Mutants cover `ret 4` -> `ret`, the flag mask, the member offset, the
constructor stride and the vtable store offset.
