# Run1806: startup layer 0042e020

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 8-byte body at `0042e020..0042e027` (body hash `03821e88344895c6ccf19dd8bd848baf30cd448287d44e1b238120ca6250279f`), the requested `?sink_0042e020@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_0042e020(void *,void *)`). The automatic-index extent (8 bytes) matches the SHA-checked file-backed PE bytes: two instructions `mov byte ptr [ecx + 0x199], 1` and plain `ret` at `0042e027`, followed by `0x90` padding and the next body `0042e030`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions and body hash; there are no data relocations and no direct calls.

## Recovered behavior

Writes byte `1` at `[ECX + 0x199]` (the `__fastcall` convention carries the receiver in ECX) and returns with plain `ret`. EDX is never read, EAX is not loaded, no x87 and no nonvolatile registers are touched.

## State ownership

Owner declarations are in [startup_layer_0042e020_1806_owner.hpp](startup_layer_0042e020_1806_owner.hpp).

- No external data cells or callees: the offset `0x199` is receiver-relative and names no cell. No canonical `porsche/` declaration or prior shared owner name was found for this boundary; the declaration stays in the generated run header. Prior run-local transport declarations Run1688 and Run1726 used the same `void __fastcall sink_0042e020(void *,void *)` signature.
- No owner conflicts (receiver-relative field only).

No unowned callees and no new cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042e020-1806/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`store-offset-plus1`, `store-offset-zero`, `store-value-zero`, `store-value-two`, `store-width-dword`, `store-receiver-edx`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver pointers in ECX and valid distinct second pointers in EDX (so the receiver-edx mutation writes inside the compared arena), and nonzero guard bytes after the written byte (so the dword-store mutation is observable). Each case resets the arena and ordered log, then compares the whole arena, ordered log (empty), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callee would be exposed by admission. No data-cell owner conflicts. No startup or gameplay acceptance.
