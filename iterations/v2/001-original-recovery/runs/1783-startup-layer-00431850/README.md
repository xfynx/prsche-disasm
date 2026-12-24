# Run1783: startup layer 00431850

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 11-byte body at `00431850..0043185a` (body hash `3799d7fd8332b7c7214401de69fcd3bee5c87cbd40d9b5c1bf57eab148ab8246`), the requested `?sink_00431850@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00431850(void *,void *)`). The automatic-index extent (11 bytes) matches the SHA-checked file-backed PE bytes: two instructions `mov dword ptr [ecx + 0xe4], 0` and plain `ret` at `0043185a`, followed by `0x90` padding and the next body at `00431860`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions and body hash; there are no data relocations and no direct calls.

## Recovered behavior

Writes a zero 32-bit word at `[ECX + 0xe4]` (the `__fastcall` convention carries the receiver in ECX) and returns with plain `ret`. EDX is never read, EAX is not loaded, no x87 and no nonvolatile registers are touched.

## State ownership

Owner declarations are in [startup_layer_00431850_1783_owner.hpp](startup_layer_00431850_1783_owner.hpp).

- No external data cells or callees: the offset `0xe4` is receiver-relative and names no cell. No canonical `porsche/` declaration or prior shared owner name was found for this boundary; the declaration stays in the generated run header.
- No owner conflicts (receiver-relative field only).

No unowned callees and no new cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00431850-1783/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`store-offset-plus4`, `store-offset-zero`, `store-value-nonzero`, `store-byte-only`, `store-receiver-edx`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver pointers in ECX and valid distinct second pointers in EDX (so the receiver-edx mutation writes inside the compared arena). Each case resets the arena and ordered log, then compares the whole arena, ordered log (empty), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callee would be exposed by admission. No owner conflicts remain to record. No startup or gameplay acceptance.
