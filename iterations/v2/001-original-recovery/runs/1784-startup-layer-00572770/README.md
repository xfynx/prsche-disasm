# Run1784: startup layer 00572770

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 49-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 49-byte body at `00572770..005727a1` (body hash `67be57d4611b98fab81af395f9ab4b97a42883d5830e5a51674e00b19af0618c`), the requested `?sink_00572770@porsche@@YAXPAX00@Z` (`void __cdecl porsche::sink_00572770(void *,void *,void *)`). The automatic-index extent (49 bytes) matches the SHA-checked file-backed PE bytes: three repeated null-gated copies over stack pointer arguments `[esp+4]`, `[esp+8]`, `[esp+0xc]` and plain `ret` at `005727a0`, followed by `0x90` padding and the next body at `005727c0`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash and the three data relocations `006a6440` (`0xa`), `006a6448` (`0x1a`) and `006a6444` (`0x2a`); there are no direct calls.

## Recovered behavior

For each non-null pointer argument in order: if `a` is non-null, copies `render_driver_limit_c_006a6440` into `*a`; if `b` is non-null, copies `render_driver_limit_a_006a6448` into `*b`; if `c` is non-null, copies `render_driver_limit_b_006a6444` into `*c`. Plain `ret`; EAX ends holding the last loaded argument pointer (null when `c` is null). No x87 use and no nonvolatile registers touched.

## State ownership

Owner declarations are in [startup_layer_00572770_1784_owner.hpp](startup_layer_00572770_1784_owner.hpp).

- Canonical `porsche/` declarations reused from `porsche/render_driver_calls.hpp` (all three cells are admitted build providers): `006a6440` `render_driver_limit_c_006a6440`, `006a6448` `render_driver_limit_a_006a6448`, `006a6444` `render_driver_limit_b_006a6444` (all `std::uint32_t`).
- **Owner conflicts recorded:** Ghidra `Global::DAT_006a6444` has competing `int` (consumers `005727c0`, `005728b0`) and `undefined4` (consumers `005726f0`, `00572770`) variants; Ghidra `Global::DAT_006a6448` likewise has competing `int` (consumers `005727c0`, `005728b0`) and `undefined4` (consumers `005726f0`, `00572770`) variants. Ghidra `Global::DAT_006a6440` is `undefined4` with no competing Ghidra type (consumers `005726f0`, `00572770`, `005728b0`).

No unowned callees and no new cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00572770-1784/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`arg1-copy-source`, `arg2-copy-source`, `arg3-copy-source`, `arg1-null-gate`, `arg2-null-gate`, `arg3-null-gate`, `arg1-store-zero`, `arg1-store-plus4`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, distinct cell values and all null/non-null argument combinations, including aliased pointers (`a==b`, `a==c`, `b==c`, `a==b==c`). Scenario 0 has all three pointers non-null so gate mutations diverge safely before any null-pointer write. Each case resets the arena, the three cells and ordered log, then compares the whole arena, every cell, ordered log (empty), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 8 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callee would be exposed by admission. Owner conflicts at `006a6448` and `006a6444` remain recorded. No startup or gameplay acceptance.
