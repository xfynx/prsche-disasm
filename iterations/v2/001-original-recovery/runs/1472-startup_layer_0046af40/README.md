# Run1472: startup-layer getter 0046af40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver with a random arena. Attempt 001: 1 mutation detected.

One unindexed 5-byte body at `0046af40..0046af45`. [Scope evidence](scope-evidence.json) pins the single `movsx` and `ret`, the body hash and the absence of relocations. The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-admission-058-supplement.jsonl).

## Recovered behavior

`unsigned int __fastcall startup_object_check_0046af40(void* self, void* unused)`: returns the sign-extended 16-bit word at `[self+0x78]` in `eax`. It reads no global data and calls nothing.

## State ownership

- No global data cell and no callee.
- `self` is caller-owned; the body only reads it.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-46af40-1472/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case fills the arena deterministically, invokes the original page and the C++ body with the same `self`, and compares the whole arena, the full `eax` return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutant kept: field offset `0x78` -> `0x7a` (return-register divergence).

## Admission

No new callee, data owner or ABI binding would be exposed.
