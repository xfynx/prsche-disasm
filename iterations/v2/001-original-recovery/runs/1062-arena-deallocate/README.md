# Run1062: arena deallocate

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 91-byte body at `0050e1f0..0050e24a`, the sized-deallocation callee that Runs1048/1059 call as `0050e1f0(pointer, 1)` from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl sim_arena_deallocate_0050e1f0(void* block, unsigned int count)`. If `count` is zero it returns immediately; the block pointer is not null-checked. Otherwise it computes `size = count*24` with 32-bit wrap and reads the heap manager from `005e4fe8`. If `size > 0x100` it releases the block whole through `0059ecd0(block)`. Otherwise it enters the heap lock at `[heap+0x28]` (`005322b0`), links the block as the head of the free list for the 8-byte bucket `((size-1)>>3)` at `heap+0x34+bucket*4` (`block[1] = old head; head = block`), and leaves the lock (`005322c0`). `RET`.

The wrap cases matter: `count=0x15555556` yields size `0x10` and takes the pooled path, `count=0xAAAAAAB` yields size `0xfffffff8` and takes the whole-block release.

## State ownership

Reuses the canonical `heap_enter_005322b0`/`heap_leave_005322c0` (`porsche/heap.hpp`) and `context_table_release_0059ecd0` (`porsche/context_effects.hpp`). The heap cell `005e4fe8` has no canonical data extern: shared source reaches it through `application_context_heap_state_005e4fe8()`, a function, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1058).

Owner conflict: `005322b0`/`005322c0` are declared under four names across headers - `heap_enter`/`heap_leave` (`heap.hpp`), `splash_progress_enter_lock`/`leave_lock` (`splash_progress.hpp`), `window_message_pump`/`dispatch` (`window_messages.hpp`) and `window_worker_game_pump`/`dispatch` (`window_worker.hpp`). The admitted build defines only `?heap_enter_005322b0@porsche@@YAXPAX@Z` and `?heap_leave_005322c0@porsche@@YAXPAX@Z` (heap_locks.obj), so this packet uses those.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-arena-deallocate-1062/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios spanning the zero gate, pool sizes 24..240, sizes above `0x100`, the `count*24` wrap, a null block on the whole-block path, two heap bases and pre-populated free-list heads. Each case compares the ordered endpoint log with arguments, the heap-manager cell, the whole arena, the leftover return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the size scale, the bucket scale, the free-list slot, the block link, the lock argument and the pool base.

Attempt 001 is preserved: it failed to compile because the fixture passed the block as `U` instead of `void*`.

Not admitted: `0059ecd0` is owned but its registry row still lists the unrecovered child `0059e9c0`, and `005e4fe8` has no shared data owner. No startup or gameplay acceptance.
