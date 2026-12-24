# Run1745: startup layer 00420840

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 22-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 7 mutations detected.

One 22-byte body at `00420840..00420855` (index extent `body_bytes=22`, checked against the SHA-checked file-backed PE bytes, ends at `ret` at `00420855`, followed by `0x90` padding), the requested `?sink_00420840@porsche@@YGIXZ` (`unsigned int __stdcall porsche::sink_00420840(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the seven instructions, body hash and two data relocations; there are no direct calls.

## Recovered behavior

A no-argument getter with plain `ret` (stdcall with no stack arguments). It loads the sibling vector pointer `sim_lists_vec_0060c904` into EAX, loads the index `DAT_0060c95c` into EDX, reads `[vector+0]` (the element table) into ECX, loads the selected element pointer `[table + index*4]` into ECX, loads `[element+0]` into EAX and `[element+4]` into EDX, then returns. The requested mangled name declares the low 32-bit result in EAX; the body also computes the high dword in EDX as an EAX:EDX pair (Run1616 consumes both halves) and the proof compares both registers. ECX is scratch, no stack slot is read and no memory is written.

## State ownership

Owner declarations are in [startup_layer_00420840_1745_owner.hpp](startup_layer_00420840_1745_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c904`: canonical Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header). No conflicting owner found; older Ghidra auto-name `DAT_0060c904` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict; older Ghidra auto-name `DAT_0060c95c`).
- `0060c818`: canonical Run813 sibling `sim_lists_vec_0060c818` (`SimVector12_813*`), declared only as a transport mutation target so the mutation can distinguish the two sibling vector cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00420840-1745/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`cell-904-to-818`, `index-zero`, `next-elem`, `low-from-high`, `low-from-third`, `high-from-low`, `high-from-third`). Four x87 control words cross 20 scenarios with rotating arena tables, varying indices 0..3 and distinct low/high/third element dwords. Each case compares the whole arena, the three global cells, the ordered call log (empty; no callees), the EAX/EDX return pair, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls but was superseded by attempt 002 after correcting a comment-only offset typo in the fixture (`0x080` to `0x800`); the code and controls are unchanged. Attempts 001 and 002 are preserved.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). All three data cells already have canonical owners (0060c904/0060c818 Run813, 0060c95c Run242). The EDX:EAX pair return is wider than the requested `unsigned int __stdcall` mangling; the exact requested symbol is preserved and both return registers are proved. No startup or gameplay acceptance.
