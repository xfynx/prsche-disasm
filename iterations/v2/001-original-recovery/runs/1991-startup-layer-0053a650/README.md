# Run1991: startup layer 0053a650

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 103-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 103-byte body at `0053a650..0053a6b7` (automatic-index extent `body_bytes=103`, checked against the SHA-checked file-backed PE bytes; body hash `837628292f6f7647c2ec0993151879da9b002f5b3b2ebc4147f75ff39d65d872`), the requested `?startup_vtable_callee_0053a650@porsche@@YAXPAX0@Z` (`void __cdecl porsche::startup_vtable_callee_0053a650(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1469 declares/calls it), and unresolved in `build-1966.log` and `free-1953.txt` (`NO-PROVIDER` in `providers-1953.txt`). The body matches the requested ABI: two cdecl stack arguments at `[esp+4]` source and `[esp+8]` destination, plain `ret`, void result. No 3DNow!, no external handler jump, no mid-function entry, no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 35 instructions, the body hash, the plain `ret` exit at `0053a6b6`, no data relocations and no direct-call relocations; [relocation table](relocation_table.inc) is empty. `dumpbin /symbols` on the `/O2` object confirms the exact symbol `?startup_vtable_callee_0053a650@porsche@@YAXPAX0@Z`.

## Recovered behavior

`void __cdecl startup_vtable_callee_0053a650(void* source, void* destination)`: loads `eax = source` and `ecx = destination` from the two stack arguments, then moves 16 dwords with a 4x4 dword transpose: source offsets `0x00/0x10/0x20/0x30` go to destination `0x00/0x04/0x08/0x0c`; source `0x04/0x14/0x24/0x34` to destination `0x10/0x14/0x18/0x1c`; source `0x08/0x18/0x28/0x38` to destination `0x20/0x24/0x28/0x2c`; and source `0x0c/0x1c/0x2c/0x3c` to destination `0x30/0x34/0x38/0x3c` (the last moved through EAX). It ends with plain `ret`; EAX holds the last source dword `[source+0x3c]`. No data cells, no callees, no x87 use.

## State ownership

Owner declarations are in [startup_layer_0053a650_1991_owner.hpp](startup_layer_0053a650_1991_owner.hpp). The accepted Run1469 header `startup_vtable_0043a560_1469.hpp` declares the same `void __cdecl startup_vtable_callee_0053a650(void*, void*)` (called by `vtable_slot_0043a560`) and is reused as the canonical spelling; no shared `porsche/` header declares it. The body touches no absolute data cells, creates no data owner and has no data-cell owner conflict. No unowned direct or indirect callees: the body is a leaf.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053a650-1991/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`source-col1`, `dest-low-word`, `source-col3`, `dest-row1`, `source-row2`, `last-load`, `last-store`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating source and destination 0x40-byte matrix offsets, distinct source/destination fills and untouched surrounding bytes. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all eight material controls; no dropped controls.

## Admission

No unowned callees admission would expose (leaf body) and no new data owner. This packet closes `?startup_vtable_callee_0053a650@porsche@@YAXPAX0@Z`. No startup or gameplay acceptance.
