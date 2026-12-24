# Run1836: startup layer 0041e820

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 24-byte body at `0041e820..0041e837` (index extent `body_bytes=24` checked against the SHA-checked file-backed PE bytes, ends at `ret` at `0041e837`, followed by `0x90` padding), the requested `?sink_0041e820@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e820(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the six instructions, body hash `32ffc85c834c9aa1c1d3a8d4b2b220e10f0fd8bda1dd00ba0dda4aca5d693efd` and the two absolute-data relocations `0060c904` at `+0x001` and `0060c95c` at `+0x007`; there are no direct calls. The body is not 3DNow!, is not a mid-function label and has no external handler jump.

## Recovered behavior

A no-argument cdecl setter with plain `ret`. It loads the vector cell `sim_lists_vec_0060c904` into EAX, loads the index `DAT_0060c95c` into EDX, reads `[vector+0]` (the element table) into ECX, loads the selected element pointer `[table + index*4]` into EAX, stores `2` into the element's dword field at `+0x40`, and returns the element pointer in EAX. EDX ends as the index and ECX as the table pointer. No stack argument is read and x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_0041e820_1836_owner.hpp](startup_layer_0041e820_1836_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c904`: canonical Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header). No conflicting owner found; older Ghidra auto-name `DAT_0060c904` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict).
- `0060c818`: canonical Run813 sibling `sim_lists_vec_0060c818` (`SimVector12_813*`), declared only as a transport mutation target to distinguish the two sibling vector cells.
- The element field at `+0x40` is arena memory, not a standalone data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e820-1836/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`cell-904-to-818`, `index-zero`, `next-elem`, `field-offset`, `value-wrong`, `no-write`, `return-zero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating vector tables, indices `0..7`, element strides of `0x100` so adjacent element pointers differ in their upper 24 bits, and initial field values at `+0x40` covering both `2` and non-`2` while `+0x3c` and `+0x44` stay distinct. The fixture asserts the raw absolute operands are `0060c904` and `0060c95c` and redirects them to the fixture cells. Each case resets the arena, cells and empty log, then compares the whole arena, the three global cells, the ordered log, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts, no dropped controls.

## Admission

Unowned direct callees admission would expose: none (the body contains no call instructions). All three data cells already have canonical owners (0060c904/0060c818 Run813, 0060c95c Run242); no owner conflict recorded. No startup or gameplay acceptance.
