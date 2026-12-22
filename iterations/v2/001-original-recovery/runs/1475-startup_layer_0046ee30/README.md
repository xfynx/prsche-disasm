# Run1475: startup-layer item-kind getter 0046ee30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver with a random arena. Attempt 001: 1 mutation detected.

One unindexed 8-byte body at `0046ee30..0046ee38`. [Scope evidence](scope-evidence.json) pins `mov ax, word ptr [ecx+0xdc]` and `ret`, the body hash and the absence of relocations. The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-admission-058-supplement.jsonl).

## Recovered behavior

`unsigned int __fastcall startup_item_kind_0046ee30(void* self, void* unused)`: writes the 16-bit word at `[self+0xdc]` into `ax` and returns. Only `ax` is defined; the upper 16 bits of `eax` are whatever the caller left there, so the fixture compares the return masked to `0xffff`. It reads no global data and calls nothing.

## State ownership

- No global data cell and no callee.
- `self` is caller-owned; the body only reads it.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-46ee30-1475/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case fills the arena deterministically, invokes the original page and the C++ body with the same `self`, and compares the whole arena, the used `ax` return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutant kept: field offset `0xdc` -> `0xd8` (return-register divergence).

## Admission

No new callee, data owner or ABI binding would be exposed.
