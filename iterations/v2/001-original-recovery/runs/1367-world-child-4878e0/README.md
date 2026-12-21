# Run1367: world destroy child at 004878e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 7 mutations detected.

One 228-byte body at `004878e0..004879c3`, the `child_004878e0` frontier callee exposed by Run1366 (`00487590`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

The original body is thiscall-shaped: `mov ebp, ecx` treats ECX as the receiver, every `[ebp+N]` access is an object field (`+0`, `+4`, `+8`, `+0xc`, `+0x10`, `+0x14`, `+0x24`), there are no stack arguments, and the body ends in a plain `ret`. The packet's nominal `void __cdecl child_004878e0()` is therefore declared as the repo's documented fastcall receiver convention `void __fastcall child_004878e0(void* self, void* unused_edx)`.

## Recovered behavior

Destroys one container/owner object in place:

- calls `child_0047ba50(object+0x10)`;
- for the tree at `object+0x14`: starts at `[[object+0x14]+8]` and while the slot differs from the sentinel, if `[slot+0x14]` is non-null it invokes its first virtual method with argument `1`, then advances the slot with `scene_tree_node_advance_00423840`; afterwards rewinds the sentinel links (`+8=sentinel`, `+4=0`, `+0xc=sentinel`) and clears the count;
- walks the sentinel's `+4` list through each node's `+8` next link, calling `child_004890b0(container, node+0xc)` and `application_context_clear_004237d0(node, 0x18, 0)`;
- releases `object+8` (`application_container_release_0059fb50`) and `object+0xc` (`pool_array_release_0044af80`), clears `object+4`;
- runs the global table cleanups `child_004831e0`, `child_0047fdf0`, `child_0047ee70`, `child_00471780`, `child_0046d010`;
- if `object+0x24` is non-null, calls `child_004839a0` on it and returns the block with size 8 through `heap_block_release_0047ca40`;
- releases `[object]` through `application_release_0059f050` and zeroes it.

## State ownership

Reused canonical names: `application_release_0059f050` (`application_alloc.hpp`), `application_context_clear_004237d0` (`application_context_base.hpp`, reached through `context_effects.hpp`), and `scene_tree_node_advance_00423840` (same name and `__fastcall (void*, void*)` signature as the Run814 owner `scene_stage_entry_register_814.hpp`). The sibling packets of this batch supply `child_0047ba50` (Run1368) and `child_004890b0` (Run1369). The remaining callees have no canonical owner and are named run-locally from their observed roles: `application_container_release_0059fb50`, `pool_array_release_0044af80`, `heap_block_release_0047ca40`, `child_004831e0`, `child_004839a0`, `child_0047fdf0`, `child_0047ee70`, `child_00471780`, `child_0046d010`; the virtual call through `[slot+0x14]` is a fixture-owned vtable entry (`virtual_child_0048790c`).

No owner conflict: the registry (`source/recovered/functions.json`) and the recovered source tree have no entry for `004878e0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-world-child-4878e0-1367/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios covering the empty and one-node tree, the virtual slot null or present, second-list chains of 0-2 nodes, and null/non-null `object+8`, `object+0xc` and `object+0x24`. Each case compares the ordered boundary log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `child-receiver`, `loop-entry`, `virtual-slot`, `clear-size`, `block-size`, `clear-value`, `final-clear`.

Attempts 001-002 are preserved: the fixture wrote the tree node's next link at word index 8 instead of field `+8`, so the advance stub followed garbage. Attempt 003 passed the body but the `loop-entry` mutation dereferenced an uninitialized sentinel payload field; the sentinel `+0x10`/`+0x14` are now zeroed for mutation safety.

## Unowned boundaries

Admission of this body would expose the still-unowned callees `child_0047ba50` (45B, recovered by Run1368 in this batch), `child_004890b0` (79B, recovered by Run1369 in this batch), `application_container_release_0059fb50`, `pool_array_release_0044af80`, `child_004831e0`, `child_004839a0`, `heap_block_release_0047ca40`, `child_0047fdf0`, `child_0047ee70`, `child_00471780`, `child_0046d010` and the indirect virtual slot. No startup or gameplay acceptance.
