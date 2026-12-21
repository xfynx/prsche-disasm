# Run1374: world destroy child at 00483ca0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 11 mutations detected.

One 336-byte body at `00483ca0..00483def`, the `child_00483ca0` frontier callee exposed by Run1373 (`004839a0`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer. The body is self-recursive.

## Calling convention

The original body is thiscall-shaped: `mov ebx, ecx` treats ECX as the receiver, every access is an object field (`+4` .. `+0x14`), there are no stack arguments, and the body ends in a plain `ret` after discarding `5` saved registers. The packet's nominal `void __cdecl child_00483ca0()` is therefore declared as `void __fastcall child_00483ca0(void* self, void* unused_edx)`, matching the shape Run1373 assigned to the same callee. `self+0` is not read.

## Recovered behavior

Recursively destroys one world tree node in place:

- for each of the four child pointers at `+4`, `+8`, `+0xc`, `+0x10`: if non-null, recursively destroys the child, then returns that child block to the heap free list under the lock at `[heap_manager_005e4fe8]+0x28`: it enters the lock, stores the old head `[pool+0x14]` at `[child+4]`, stores the child at `[pool+0x14]`, and leaves the lock;
- for the vector owner at `+0x14`: element stride is 8 bytes; if the element count is non-zero, returns the backing storage by size `count*8` to the pool (bucket `(size-1)>>3`, linking at `[begin+4]`) when the size is at most `0x100`, otherwise through `context_table_release_0059ecd0`, and then releases the vector object with `application_release_0059f050`; the early path returns immediately after the release;
- the vector's `+4` field is never read; only `[begin]` and `[end]` are.

## State ownership

Reuses canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`), `context_table_release_0059ecd0` (`context_effects.hpp`, owner `context_effects.cpp`) and `application_release_0059f050` (`application_alloc.hpp`). The recursive callee is this body itself. The heap cell `005e4fe8` has no canonical data extern (only the accessor `application_context_heap_state_005e4fe8`, which the body does not call), so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1075/1076/1366/1369/1370/1371/1373). No owner conflict: the registry and the recovered source tree have no entry for `00483ca0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-world-child-483ca0-1374/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected**. Four x87 control words cross 20 scenarios with 0-40 vector elements on both sides of the `0x100` byte threshold, all 16 combinations of present/null child slots, present or null vector object, two heap bases, varying lock words and pre-populated free-list heads. The recursive call is patched to the compiled implementation, so both sides recurse identically into leaf child nodes. Each case compares the ordered boundary log with arguments, the heap-manager cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `child-slot`, `vector-slot`, `element-shift`, `pool-branch`, `bucket-shift`, `bucket-slot`, `head-store`, `link-target`, `vector-size`, `threshold`, `table-release-argument`.

## Unowned boundaries

Admission of this body would expose no new unowned callee: the recursion is self, and the three direct callees and two heap helpers already have owners. The data reference `005e4fe8` has no registered owner. No startup or gameplay acceptance.
