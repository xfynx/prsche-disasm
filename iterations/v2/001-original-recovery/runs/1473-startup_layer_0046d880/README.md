# Run1473: startup-layer span getter 0046d880

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; `00628174` is proof-only transport in the [fixture](native-fixture.cpp.in). Attempt 001: 1 mutation detected.

One unindexed 6-byte body at `0046d880..0046d886`. [Scope evidence](scope-evidence.json) pins `mov eax, dword ptr [00628174]` and `ret`, the body hash and the single absolute relocation at offset 1. The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-admission-058-supplement.jsonl).

## Recovered behavior

`unsigned int __cdecl startup_span_0046d880(void)`: loads and returns the 32-bit word at `00628174`. It calls nothing and writes no state.

## State ownership

- `00628174`: no canonical storage declaration exists in the `porsche/` headers or in the registry, so the packet declares a run-local `extern std::uint32_t data_00628174`.
- No callee.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-46d880-1473/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case resets the arena and `00628174`, patches the absolute operand in the original page, and compares the whole arena, the untouched global, the `eax` return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutant kept: `inc eax` after the load (return-register divergence).

## Admission

Admitting this packet exposes the unowned data cell `00628174`; there is no callee.
