# Run1892: startup layer 00420a70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 29-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 29-byte body at `00420a70..00420a8d` (index extent `body_bytes=29`, checked against the SHA-checked file-backed PE bytes: `a118c860008b155cc960008b088b0c918b81fc0000008b9100010000c3`, ending at the plain `ret` at `00420a8c`; body hash `1385d4b7ccd2acc03ad3812973fa3f609f4ac827634b201c437b1d97f8d60e56`). The requested `?sink_00420a70@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420a70(void)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1670 only declares and calls it as an unowned callee), and unresolved in `build-1846.log`, `build-1855.log` and `build-1875.log`. No 3DNow!, no external handler jump, no indirect calls, no branches and no callees. [Scope evidence](scope-evidence.json) pins all 7 instructions, body hash, two absolute data relocations at `+0x001` (`0060c818`) and `+0x007` (`0060c95c`), and the single plain `ret` exit at `00420a8c`. [Relocation table](relocation_table.inc) binds them to the two canonical cells.

## Recovered behavior

A no-argument cdecl pair getter with plain `ret`. Through the canonical sim-list globals it loads `vec = *(SimVector12_813**)0x60c818`, `table = *(uint32*)vec` (the vector's `begin` field), `index = *(int32*)0x60c95c`, and `element = *(uint32*)(table + index*4)`. It then loads the dword at `element+0xfc` into EAX and the dword at `element+0x100` into EDX and returns the pair as EDX:EAX, matching the requested `unsigned __int64 __cdecl`. It reads no stack arguments, writes no memory, calls nothing and leaves x87 state unchanged; ECX is scratch. The fixture varies scenario, pointer slots and index so every element field and table slot is distinct.

## State ownership

Owner declarations are in [startup_layer_00420a70_1892_owner.hpp](startup_layer_00420a70_1892_owner.hpp), reusing Run1613's canonical [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp):

- `0060c818`: canonical owner `sim_lists_vec_0060c818` (`SimVector12_813*`; Run813 owner, 12-byte `{begin,end,capacity_end}` header; reused by Run1613/Run1672/Run1740/Run1854).
- `0060c95c`: canonical owner `DAT_0060c95c` (`int`; Run242 owner, unsigned alias view bound through `/alternatename`, one owner).

Recorded data-cell identity conflicts (Ghidra `globals.jsonl`, Run179 marks both `conflict=True`):

- `0060c818`: `int*` for many consumers including `00420a70` vs `undefined4*` for `0041e170` vs `undefined4` for `0041fb40`; all views are the same 4-byte pointer storage at the same address. Canonical C++ owner `SimVector12_813*`; no competing C++ owner.
- `0060c95c`: `int` for many consumers including `00420a70` vs `undefined4` for `0041e170`, `0041e2b0` and `0041fb40`; canonical C++ owner `DAT_0060c95c`; no competing C++ owner.

Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420a70-1892/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`index-zero`, `table-cell`, `next-elem`, `low-offset`, `high-offset`, `low-from-high`, `high-from-low`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a complete non-periodic arena vector/table/table2/element graph. The vector's `begin` field points to a valid 8-slot table, its `end` field points to a distinct valid 8-slot table2, all four 0x200-byte elements have distinct dwords at every offset including `+0xf8/+0xfc/+0x100/+0x104`, and `index` cycles through nonzero 1..3 so `index-zero` and every slot/offset mutation is material. Each case resets the arena and both globals between original and C++ invocations, asserts both raw absolute operands (`0060c818`, `0060c95c`), and compares the whole arena, both globals, the empty ordered log, both return registers EAX and EDX, x87 control/status/top, both live 80-bit x87 registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts, no dropped controls and no generator correction.

## Admission

No unowned direct callees and no new data owners. All referenced data cells already have canonical C++ owners; the two Ghidra identity conflicts are recorded above and need no new storage. Batch of four packets (Runs1892-1895): latest local baseline `build-1875.log` has 363 unresolved function names (0 data names); these four packets close four of them. Run1893 also exposes one new unowned callee VA `00539180` (`?sink_00539180@porsche@@YIXPAX0@Z`), so with all other inputs unchanged the net unresolved function-name count is **360** (359 remaining baseline names + 1 newly exposed callee). No startup or gameplay acceptance.
