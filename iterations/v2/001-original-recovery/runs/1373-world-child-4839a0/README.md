# Run1373: world destroy child at 004839a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 12 mutations detected.

One 233-byte body at `004839a0..00483a88`, the `child_004839a0` frontier callee exposed by Run1367 (`004878e0`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

The original body is thiscall-shaped: `mov edx, ecx` treats ECX as the receiver, every access is an object field (`+0`, `+4`), there are no stack arguments, and the body ends in a plain `ret` after discarding `8` of locals. The packet's nominal `void __cdecl child_004839a0()` is therefore declared as `void __fastcall child_004839a0(void* self, void* unused_edx)`.

## Recovered behavior

Destroys one pool-array owner in place:

- for each element of the vector at `self+4`, if non-null, invokes its first virtual slot with argument `1`;
- returns the backing array to the pool by size `capacity_count*4`, or through `context_table_release_0059ecd0` when that size exceeds `0x100`, then releases the vector object with `application_release_0059f050`;
- if `self+0` is non-null, calls `child_00483ca0` on it and links the block at free-list head `+0x14` under the heap lock at `[heap_manager_005e4fe8]+0x28`.

## State ownership

Reuses canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`), `context_table_release_0059ecd0` (`context_effects.hpp`, owner `context_effects.cpp`) and `application_release_0059f050` (`application_alloc.hpp`). `child_00483ca0` has no canonical owner and is named run-locally from its observed call shape (`__fastcall (void*, void*)`, `ECX` receiver); the virtual slot through `[object]` is fixture-owned. The heap cell `005e4fe8` has no canonical data extern, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1075/1076/1366/1369/1370/1371). No owner conflict: the registry and the recovered source tree have no entry for `004839a0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-world-child-4839a0-1373/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected**. Four x87 control words cross 20 scenarios with 0-3 vector elements (null and virtual objects), capacity above count on both sides of the `0x100` byte threshold, null or present `self+0`, two heap bases, varying lock words and pre-populated free-list heads. Each case compares the ordered boundary log with arguments, the heap-manager cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `loop-count`, `virtual-argument`, `pool-branch`, `bucket-shift`, `bucket-slot`, `head-store`, `link-target`, `self-block-field`, `child-argument`, `fixed-head-slot`, `release-argument`, `table-release-argument`.

Attempts 001-003 are preserved fixture defects, not body failures: 001 crashed without a report; 002 (after adding the fault report) showed the `self+4` dereference at `004839b2` is unconditional, so the vector object must always be present; 003 crashed because the object stored the virtual stub address directly instead of a vtable pointer to it. Attempt 004 passed with the two-level vtable.

## Unowned boundaries

Admission of this body would expose the still-unowned callee `child_00483ca0` and the indirect virtual slot. The data reference `005e4fe8` has no registered owner. No startup or gameplay acceptance.
