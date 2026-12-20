# Run1278: startup callee 0050e2c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 3 mutations detected.

A 14-byte body at `0050e2c0..0050e2cd`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry has no owner for `0050e2c0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_0050e2c0(void* self, void* unused_edx, void* out)` - the requested `void __cdecl child_0050e2c0()` signature is adjusted to the thiscall-shaped ABI the body shows: `ecx` is the container, `edx` is never read, one stack argument follows and `ret 4` pops it. The return register is the `out` pointer left in `eax`.

Reads `(*self)->[8]` and stores it to `*out`.

## State ownership

- `0050e2c0` is the packet itself. No calls, no data cells.
- The container cell, inner object and output cell are fixture-owned transport inside the arena; no production layout is claimed.

No owner conflict for `0050e2c0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-callee-50e2c0-1278/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**.

Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Mutants cover the field offset, the store target and the self dereference.

## Admission

No unowned callees would be exposed - the body makes no calls. No startup or gameplay acceptance.
