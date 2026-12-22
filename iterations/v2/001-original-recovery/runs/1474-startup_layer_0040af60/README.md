# Run1474: startup-layer float getter 0040af60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; `005b265c` is proof-only transport in the [fixture](native-fixture.cpp.in). Attempt 002: 1 mutation detected.

One unindexed 7-byte body at `0040af60..0040af67`. [Scope evidence](scope-evidence.json) pins `fld dword ptr [005b265c]` and `ret`, the body hash and the single absolute relocation at offset 2. The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-admission-058-supplement.jsonl).

## Recovered behavior

`float __cdecl session_extension_call_0040af60(int value)`: loads the 32-bit float at `005b265c` into `st(0)` and returns it; the integer argument is ignored. It calls nothing and writes no state.

## State ownership

- `005b265c`: no canonical storage declaration exists in the `porsche/` headers or in the registry, so the packet declares a run-local `extern float data_005b265c`.
- No callee.

No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-40af60-1474/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case resets the arena and `005b265c`, patches the absolute operand in the original page, and compares the whole arena, the untouched global, the x87 return in `st(0)`, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutant kept: `fchs` after the load (x87 return divergence).

Dropped control: attempt 001 observed a `PASS` for the same mutant because the C++ caller popped the float return before the fixture captured the x87 stack. The fixture now performs the call in inline asm and captures `st(0)` directly; attempt 001 is preserved as an immutable non-authoritative attempt.

## Admission

Admitting this packet exposes the unowned data cell `005b265c`; there is no callee.
