# Run1071: pool free-list unlink

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 9 mutations detected.

One 79-byte body at `0044c8c0..0044c90e`, an unowned callee of the `004690f0` frontier closure (called from `0044ba00` as `0044c8c0(pool, unused, node)`). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall pool_free_list_unlink_0044c8c0(void* owner, void* unused_edx, void* node)`. The receiver is `owner` in ECX and the node is the single stack argument; `RET 4`. If `node` is null it returns immediately. Otherwise, for each node in the `[node+8]` sibling chain, it first recurses into the child `[node+0xc]` with the same owner, then recycles the node:

1. Load the heap manager from `005e4fe8` and its lock cell at `[heap+0x28]`.
2. `heap_enter_005322b0(lock)`.
3. Link the node at the head of the free list at `[heap+0x40]`: `node[1] = old head; head = node`.
4. `heap_leave_005322c0(lock)` and advance to the saved `[node+8]`.

The 24-byte cell at `heap+0x28` is the same `HeapLockCell` shape used by the pool: CRITICAL_SECTION, free-list head at `+0x18`, free tag at `+0x1c`. The owner is only forwarded to the recursive call and is never dereferenced.

## State ownership

Reuses the canonical `heap_enter_005322b0`/`heap_leave_005322c0` (`porsche/heap.hpp`); the recursion is the body itself. The heap cell `005e4fe8` has no canonical data extern: shared source reaches it through `application_context_heap_state_005e4fe8()`, a function, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1058/1062).

Owner conflict: `005322b0`/`005322c0` are declared under four names across headers - `heap_enter`/`heap_leave` (`heap.hpp`), `splash_progress_enter_lock`/`leave_lock` (`splash_progress.hpp`), `window_message_pump`/`dispatch` (`window_messages.hpp`) and `window_worker_game_pump`/`dispatch` (`window_worker.hpp`). The admitted build defines only `?heap_enter_005322b0@porsche@@YAXPAX@Z` and `?heap_leave_005322c0@porsche@@YAXPAX@Z` (heap_locks.obj), so this packet uses those.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-pool-free-list-unlink-1071/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios spanning the null node, ten finite forest shapes (depth up to six, sibling chains, mixed child/sibling edges), a zero or pre-populated free-list head, two heap bases and varying lock words. Every node edge points to a strictly larger slot index, so the recursion terminates in every scenario. Each case compares the ordered endpoint log with arguments, the heap-manager cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The self-recursive call is patched back to the mapped body, so the original side and the C++ side recurse through the same graph and both reach the same endpoint stubs.

Mutations cover the child field, the next field, the lock word, the free-list slot, the node link, the pool base, both lock arguments and the `RET 4` cleanup.

Dropped control: the leftover EAX is not compared. The signature is `void`, and on the null-node path EAX still holds the call target, which differs by construction between the mapped original and the C++ function. Attempt 001 is preserved; it failed on exactly that comparison (`divergence return register case=1 scenario=0`).

Not admitted: `005e4fe8` has no shared data owner, and this body is still unowned in the registry. No startup or gameplay acceptance.
