# Run1831: startup layer 0041e770

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 35-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 35-byte body at `0041e770..0041e792` (index extent `body_bytes=35`, checked against the SHA-checked file-backed PE bytes, ends at the `ret` at `0041e792`, followed by `0x90` padding and the next body at `0041e7a0`; body hash `2a2a1f510b688328226390cd86ea6c51ebf9b4c65aa3fc4cc82e13cf717cf6c7`), the requested `?sink_0041e770@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0041e770(void)`). The target is unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (the existing occurrence in Run 1631 is a call site only), and unresolved in `build-1827b.log`. No 3DNow!, no external handler jump and no indirect calls. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins the thirteen instructions, body hash, two data relocations and two plain `ret` exits at `0041e78f` and `0041e792`. [Relocation table](relocation_table.inc) binds the two absolute dword operands to the canonical data cells.

## Recovered behavior

A no-argument cdecl predicate with plain `ret`. It walks `sim_lists_vec_0060c904` -> table begin -> `[table + index*4]` to select an element, loads `[element+0x40]` into EAX, and compares it against `1` and `3`. If the field equals 1 or 3 it sets AL to `1`; otherwise it clears AL with `xor al, al`. In both paths the upper 24 bits of EAX retain the loaded field's upper bits, so the exact EAX result is `1` for field 1, `3` for field 3, and `field & 0xFFFFFF00` for all other values; EDX holds the index and ECX the table pointer. No memory is written, no stack slot is read and no other register is modified.

## State ownership

Owner declarations are in [startup_layer_0041e770_1831_owner.hpp](startup_layer_0041e770_1831_owner.hpp). No canonical `porsche/` header declares these cells; the canonical Run813/Run242 shapes from Run1613's [sim_lists_0060c818.hpp](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp) are reused.

- `0060c904`: canonical Run813 owner `sim_lists_vec_0060c904` (`SimVector12_813*`, 12-byte `{begin,end,capacity_end}` header). No conflicting owner found; older Ghidra auto-name `DAT_0060c904` is not an owner.
- `0060c95c`: canonical Run242 owner `DAT_0060c95c` (`int` storage; Run242's `unsigned int` view is bound to the same cell through `/alternatename`, one owner, not a conflict).
- `0060c818`: canonical Run813 sibling `sim_lists_vec_0060c818` (`SimVector12_813*`), declared only as a transport mutation target so the proof can distinguish the sibling vector cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e770-1831/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`cell-904-to-818`, `index-zero`, `next-elem`, `field-offset`, `cmp-first`, `cmp-second`, `true-value`, `false-value`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating 0..7 indices and selected `+0x40` field values cycling through `{0,1,2,3,4,0x100,0x101,0xFFFFFF03}` plus distinct `+0x44` and sibling-vector values. Each case resets the arena and global cells, then compares the whole arena, the three global cells, the empty ordered call log, EAX/EDX/ECX outputs, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 9 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). No owner conflicts. Remaining unprovided function VAs in the `providers-current.txt` baseline: 215 before this packet, 211 after this batch of four (before concurrent workers' later packets). No startup or gameplay acceptance.
