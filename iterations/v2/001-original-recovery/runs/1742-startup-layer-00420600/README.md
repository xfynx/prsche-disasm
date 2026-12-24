# Run1742: startup layer 00420600

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 20-byte body at `00420600..00420613` (index extent `body_bytes=20`, checked against the SHA-checked file-backed PE bytes, ends at `ret` at `00420613`, followed by `0x90` padding), the requested `?sink_00420600@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00420600(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the six instructions, body hash and two data relocations; there are no direct calls.

## Recovered behavior

A cdecl no-argument getter. It loads the vector pointer `sim_lists_vec_0060c818` into EAX, loads the signed index `DAT_0060c95c` into EDX, reads the first dword of the vector (`[vector+0]`, the element table) into ECX, loads the selected element pointer `[table + index*4]` into EAX, adds `0x64`, and returns via a plain `ret`. ECX and EDX are scratch, no stack slot is read, no memory is written and no callee is called.

## State ownership

Owner declarations are in [startup_layer_00420600_1742_owner.hpp](startup_layer_00420600_1742_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c818`: canonical Run813 owner `sim_lists_vec_0060c818` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header; also reused by Run1613/Run1630/Run1672). No conflicting owner found; older Ghidra auto-name `DAT_0060c818` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict; older Ghidra auto-name `DAT_0060c95c`).
- `0060c904`: canonical Run813 sibling `sim_lists_vec_0060c904` (`SimVector12_813*`), declared only as a transport mutation target so the mutation can distinguish the two sibling vector cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420600-1742/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`cell-818-to-904`, `index-zero`, `base-end`, `next-elem`, `add-offset`). Four x87 control words cross 20 scenarios with rotating arena tables, varying indices 0..3 and distinct element addresses. Each case compares the whole arena, the three global cells, the ordered call log (empty; no callees), EAX/EDX output registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). All three data cells already have canonical owners (0060c818/0060c904 Run813, 0060c95c Run242). No startup or gameplay acceptance.
