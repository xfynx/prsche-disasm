# Run1830: startup layer 0041e750

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 24-byte body at `0041e750..0041e767` (index extent `body_bytes=24`, checked against the SHA-checked file-backed PE bytes, ends at the `ret` at `0041e767`, followed by `0x90` padding and the next body at `0041e770`; body hash `086ce74267d9b52c8fc5bc436c4e85a126abcd6ae49a4e04a13435a4ce045158`), the requested `?sink_0041e750@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e750(void)`). The target is unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Runs 1629 and 1676 are call sites only), and unresolved in `build-1827b.log`. No 3DNow!, no external handler jump, no indirect calls, no internal branches. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins the six instructions, body hash, two data relocations and single plain `ret` exit at `0041e767`. [Relocation table](relocation_table.inc) binds the two absolute dword operands to the canonical data cells.

## Recovered behavior

A no-argument cdecl getter/setter with plain `ret`. It loads `sim_lists_vec_0060c904` into EAX, loads `DAT_0060c95c` into EDX, reads the vector's table pointer `[vector+0]` into ECX, loads the selected element pointer `[table + index*4]` into EAX, writes `0` to `[element+0x5c]`, and returns. At return EAX still holds the selected element pointer, EDX the index and ECX the table pointer; all other registers and flags are untouched and no stack slot is read or written.

## State ownership

Owner declarations are in [startup_layer_0041e750_1830_owner.hpp](startup_layer_0041e750_1830_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c904`: canonical Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header). No conflicting owner found; older Ghidra auto-name `DAT_0060c904` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict).
- `0060c818`: canonical Run813 sibling `sim_lists_vec_0060c818` (`SimVector12_813*`), declared only as a transport mutation target so the proof can distinguish the sibling vector cell.

The write target `[element+0x5c]` is a field in element storage reached through the vector table; no additional static data cell owner is introduced.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e750-1830/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`cell-904-to-818`, `index-zero`, `next-elem`, `write-value`, `write-offset`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating 0..7 indices and distinct tables/elements for the sibling vector. Each case resets the arena and global cells, then compares the whole arena, the three global cells, the empty ordered call log, EAX/EDX/ECX outputs, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). No owner conflicts. Remaining unprovided function VAs in the `providers-current.txt` baseline: 215 before this packet, 211 after this batch of four (before concurrent workers' later packets). No startup or gameplay acceptance.
