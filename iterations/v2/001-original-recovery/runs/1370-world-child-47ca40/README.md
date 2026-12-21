# Run1370: world destroy child at 0047ca40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 10 mutations detected.

One 84-byte body at `0047ca40..0047ca93`, the `heap_block_release_0047ca40` frontier callee exposed by Run1367 (`004878e0`, world destroy) and Run1368 (`0047ba50`). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

The nominal packet signature `void __cdecl heap_block_release_0047ca40()` is adjusted to the ABI the body shows: it reads two stack arguments (`[esp+0x10]` block, `[esp+0x14]` size after three pushes), ends in a plain `ret`, and leaves stack cleanup to the caller: `void __cdecl heap_block_release_0047ca40(void* block, unsigned int size)`.

## Recovered behavior

Returns one sized block to the heap manager:

- a null block returns immediately;
- a size above `0x100` goes to `context_table_release_0059ecd0(block)` and returns;
- otherwise it takes the lock at `[heap_manager_005e4fe8]+0x28`, computes the bucket `(size-1)>>3`, links the block at free-list head `+0xc+bucket*4` (old head saved at `block+4`), and leaves the lock.

## State ownership

Reuses canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`) and `context_table_release_0059ecd0` (`context_effects.hpp`, owner `context_effects.cpp`). The heap cell `005e4fe8` has no canonical data extern: shared source reaches it through `application_context_heap_state_005e4fe8()`, a function, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1075/1076/1366/1369). No owner conflict: the registry and the recovered source tree have no entry for `0047ca40`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-world-child-47ca40-1370/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. Four x87 control words cross 20 scenarios with a null or present block, a null heap cell only on the null-block path, sizes 1, 8, 9, 0x40, 0x100, 0x101 and 0x400, two heap bases, varying lock words and pre-populated free-list heads. Each case compares the ordered boundary log with arguments, the heap-manager cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `size-arg`, `threshold`, `bucket-shift`, `bucket-base`, `head-slot`, `link-target`, `pool-base`, `enter-argument`, `leave-argument`, `release-argument`.

## Unowned boundaries

Admission exposes no new unowned callee: all three call targets have owners. The data reference `005e4fe8` has no registered owner. No startup or gameplay acceptance.
