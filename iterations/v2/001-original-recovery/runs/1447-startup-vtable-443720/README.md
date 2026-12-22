# Run1447: startup-vtable leaf 00443720

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains no transport stubs. Attempt 001: 1 mutation detected.

One unindexed 13-byte body at `00443720..0044372c`, the `005b3618` slot of `startup_vtable_005b3600` (also `005b37e8`). [Scope evidence](scope-evidence.json) pins all three instructions, the body hash and the absence of relocations. The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-vtable-1447-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_00443720(void* self, void* unused, int* out, int* unused2)` with `ret 8`: stores `0x40a` through the first stack argument and returns with 8 bytes of argument cleanup. `self` and `unused` are not read.

## State ownership

No shared header owner and no canonical `porsche/` declaration. The vtable cell is data only. No callees, no data references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-443720-1447/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. No body executes an x87 instruction, so live 80-bit registers are preserved rather than interpreted.

Mutant kept: `ret 8` -> `ret 4` (stack-balance divergence). No other control is material for a body with no callee, no data reference and no return value.
