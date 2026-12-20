# Run1061: list array release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 11 mutations detected.

One 91-byte body at `0043f750..0043f7ab`, an unowned callee exposed by Run1047 in the `004690f0` frontier closure (called from `0043eda0` at `0043edce`). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

The body is `void __cdecl sim_list_array_release_0043f750(void* block, std::uint32_t count)` and returns with a plain `RET`. It releases one array of `count` 20-byte entries at `block`.

1. If `count` is zero, return.
2. `size = count * 20`. If `size > 0x100`, release `block` through `0059ecd0` and return.
3. Otherwise take the heap-manager free-list head `H = *(*005e4fe8 + 0x28)`: enter the lock at `*005e4fe8 + 0x28` via `005322b0`, index bucket `(size - 1) >> 3`, link `block->next = bucket[index]` and `bucket[index] = block`, then leave the lock via `005322c0` with the same head.

## State ownership

Reused canonical `heap_enter_005322b0` and `heap_leave_005322c0` (`heap.hpp`, owned by `heap_locks.cpp`) and `context_table_release_0059ecd0` (`context_effects.hpp`, owned by `context_effects.cpp`). Run-local: `heap_manager_005e4fe8`, matching sibling runs 1055 and 1058; the shared source exposes only the accessor `application_context_heap_state_005e4fe8()`.

Duplicate owner recorded: `005322b0`/`005322c0` are claimed by `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`), `splash_progress_enter_lock_...` (`splash_progress.hpp`), `window_worker_game_pump_...` (`window_worker.hpp`) and `window_message_pump_...` (`window_messages.hpp`). The registry records `heap_locks.cpp` as the owner, so this packet uses the `heap_*` names.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-list-array-release-1061/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected**. Four x87 control words cross 20 scenarios with the manager pointer, lock cell, bucket array and candidate block populated and the three endpoints bound to logging stubs. Each case compares the ordered boundary log with arguments, every global, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the count argument, the size scale, the 0x100 threshold, the small/large path gate, the bucket shift, the bucket head load and store, the block next store, the enter and leave lock arguments and the large-path release argument.

## Open boundaries

Admission would expose no unowned direct callee: all three (`0059ecd0`, `005322b0`, `005322c0`) have canonical owners. It would still need an owner for the raw `005e4fe8` data cell (no shared extern object) or a rewrite against `application_context_heap_state_005e4fe8()`, plus the still-unowned transitive dependencies of the heap endpoints (`0059e9c0` for `context_table_release`, external lock primitives for the heap locks). Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
