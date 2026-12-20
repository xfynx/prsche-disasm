# Run1070: pool block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 97-byte body at `0044c4e0..0044c541`, an unowned callee of the `004690f0` frontier closure (called from `0044ba00`). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl pool_block_release_0044c4e0(void* block, unsigned int count)`. If `count` is zero it returns immediately; the block pointer is not null-checked. Otherwise it computes `size = count*28` with 32-bit wrap and reads the heap manager from `005e4fe8`. If `size > 0x100` it releases the block whole through `0059ecd0(block)`. Otherwise it enters the heap lock at `[heap+0x28]` (`005322b0`), links the block as the head of the free list for the 8-byte bucket `((size-1)>>3)` at `heap+0x34+bucket*4` (`block[1] = old head; head = block`), and leaves the lock (`005322c0`). `RET`.

The same shape was recovered as the 24-byte-scale `0050e1f0` in Run1062; this body scales by 28. Wrap cases matter: `count=0x9249249` yields size `0xfffffffc` and takes the whole-block release, `count=0x924924a` yields size `0x18` and takes the pooled path.

## State ownership

Reuses the canonical `heap_enter_005322b0`/`heap_leave_005322c0` (`porsche/heap.hpp`) and `context_table_release_0059ecd0` (`porsche/context_effects.hpp`). The heap cell `005e4fe8` has no canonical data extern: shared source reaches it through `application_context_heap_state_005e4fe8()`, a function, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1058/1062).

Owner conflict: `005322b0`/`005322c0` are declared under four names across headers - `heap_enter`/`heap_leave` (`heap.hpp`), `splash_progress_enter_lock`/`leave_lock` (`splash_progress.hpp`), `window_message_pump`/`dispatch` (`window_messages.hpp`) and `window_worker_game_pump`/`dispatch` (`window_worker.hpp`). The admitted build defines only `?heap_enter_005322b0@porsche@@YAXPAX@Z` and `?heap_leave_005322c0@porsche@@YAXPAX@Z` (heap_locks.obj), so this packet uses those.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-pool-block-release-1070/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios spanning the zero gate, pool sizes 28..364, sizes above `0x100`, the `count*28` wrap, a null block on the whole-block path, two heap bases and pre-populated free-list heads. Each case compares the ordered endpoint log with arguments, the heap-manager cell, the whole arena, the leftover return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the size scale, the bucket scale, the free-list slot, the block link, the lock argument, the pool base and the pool threshold.

Dropped controls: none - every proposed mutation was material.

Not admitted: `0059ecd0` is owned but its registry row still lists the unrecovered child `0059e9c0`; `005e4fe8` has no shared data owner; `005322b0`/`005322c0` depend on the external lock boundaries `EXTERNAL:00000011`/`EXTERNAL:0000000e`. No startup or gameplay acceptance.
