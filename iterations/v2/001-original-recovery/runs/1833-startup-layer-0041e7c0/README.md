# Run1833: startup layer 0041e7c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 24-byte body at `0041e7c0..0041e7d7` (index extent `body_bytes=24` checked against the SHA-checked file-backed PE bytes, ends at `ret` at `0041e7d7`, followed by `0x90` padding), the requested `?sink_0041e7c0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e7c0(void)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the seven instructions, body hash `310cb8e23a98c9e9decb82606e331e26e19ebcb6e9c178b649433e31da9b604d` and the two absolute-data relocations `0060c904` at `+0x001` and `0060c95c` at `+0x007`; there are no direct calls. The body is not 3DNow!, is not a mid-function label and has no external handler jump.

## Recovered behavior

A no-argument cdecl predicate with plain `ret`. It loads the vector cell `sim_lists_vec_0060c904` into EAX, loads the index `DAT_0060c95c` into EDX, reads `[vector+0]` (the element table) into ECX, loads the selected element pointer `[table + index*4]` into EAX, compares the element's dword field at `+0x40` with `3`, and executes `sete al`. Only AL is written by `sete`, so the requested `unsigned int` return value is `(element_pointer & 0xffffff00) | (field == 3 ? 1 : 0)`; the upper 24 bits of EAX are the element pointer's upper 24 bits, not zero-extended. EDX ends as the index and ECX as the table pointer. Nothing is written to memory, no stack argument is read, and x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_0041e7c0_1833_owner.hpp](startup_layer_0041e7c0_1833_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c904`: canonical Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header). No conflicting owner found; older Ghidra auto-name `DAT_0060c904` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict).
- `0060c818`: canonical Run813 sibling `sim_lists_vec_0060c818` (`SimVector12_813*`), declared only as a transport mutation target to distinguish the two sibling vector cells.
- The element field at `+0x40` is arena memory, not a standalone data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e7c0-1833/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`cell-904-to-818`, `index-zero`, `next-elem`, `field-offset`, `cmp-two`, `setne`, `clear-upper`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating vector tables, indices `0..7`, element strides of `0x100` so adjacent element pointers differ in their upper 24 bits, and distinct field values at `+0x40`, `+0x3c` and `+0x44` covering both `field == 3` and `field != 3`. The fixture asserts the raw absolute operands are `0060c904` and `0060c95c` and redirects them to the fixture cells. Each case resets the arena, cells and empty log, then compares the whole arena, the three global cells, the ordered log, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls. No failed attempts, no dropped controls.

## Admission

Unowned direct callees admission would expose: none (the body contains no call instructions). All three data cells already have canonical owners (0060c904/0060c818 Run813, 0060c95c Run242); no owner conflict recorded. No startup or gameplay acceptance.
