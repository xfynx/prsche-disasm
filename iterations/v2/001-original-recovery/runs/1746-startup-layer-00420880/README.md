# Run1746: startup layer 00420880

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 23-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 23-byte body at `00420880..00420897` (last instruction `ret` at `00420896`, followed by `0x90` padding; automatic-index extent 23 matches the SHA-checked file-backed PE bytes), the requested `?sink_00420880@porsche@@YGIXZ` (`unsigned int __stdcall porsche::sink_00420880(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. The body takes no stack arguments and ends in plain `ret`; no 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins the seven instructions, body hash and two absolute data relocations; there are no direct calls.

## Recovered behavior

A no-argument getter with plain `ret` (stdcall with no stack arguments). It loads the sibling vector pointer `sim_lists_vec_0060c904` (`0060c904`) into EAX, loads the index `DAT_0060c95c` (`0060c95c`) into EDX, takes the first dword at `[vector]` as the element table in ECX, selects the element pointer `[table + index*4]`, loads `[element+0x14]` into EAX and `[element+0x18]` into EDX, then returns. No memory is written and there are no callees. The requested mangled name declares the low 32-bit result in EAX; the body also computes the high dword in EDX as an EAX:EDX pair (Run1622 consumes both halves) and the proof compares both registers.

## State ownership

Owner declarations are in [startup_layer_00420880_1746_owner.hpp](startup_layer_00420880_1746_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c904`: canonical Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header; no conflicting owner found). The owner header declares this cell using the reused canonical shape.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; the unsigned view is the same cell bound through `/alternatename`, one owner, not a conflict; reused by Run1613/Run1672/Run1740-1743/Run1745).
- `0060c818`: canonical Run813 sibling `sim_lists_vec_0060c818` (`SimVector12_813*`), declared only as a transport mutation target to distinguish the two sibling vector cells.

No conflicting data-cell owner was found.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00420880-1746/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`cell-904-to-818`, `index-zero`, `base-end`, `next-elem`, `low-from-high`, `low-from-neighbor`, `high-from-low`, `high-from-next`). Four x87 control words cross 20 scenarios with rotating arena tables, varying indices 0..3, distinct element pointers and distinct neighbor dwords at `+0x10`, `+0x14`, `+0x18`, `+0x1c`, with non-periodic arena fills. Each case compares the whole 0x2000-byte arena, the three global cells, the ordered call log (empty; no callees), the EAX/EDX return pair, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 did not complete the mutation phase: `base-end` (`mov ecx, dword ptr [eax]` -> `mov ecx, dword ptr [eax + 4]`) loaded the vector-end pointer and then dereferenced uninitialized past-table data as a table entry, crashing with `0xC0000005` in the mutation run. Attempt 002's fixture fills words just past each table end with valid element pointers, so the mutation remains material (returns a different element) without faulting; attempt 002 passed all 8 retained controls.
- No control was dropped. Attempts 001 and 002 are preserved.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). All three data cells already have canonical owners (0060c904/0060c818 Run813, 0060c95c Run242). The EDX:EAX pair return is wider than the requested `unsigned int __stdcall` mangling; the exact requested symbol is preserved and both return registers are proved. No startup or gameplay acceptance.
