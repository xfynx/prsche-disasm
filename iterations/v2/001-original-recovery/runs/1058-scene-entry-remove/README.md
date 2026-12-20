# Run1058: scene entry remove

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 46-byte body at `004562c0..004562ed`, an unowned callee exposed by Run1048 in the `004690f0` frontier closure (called from `00455ff0` at `0045603d`).

## Recovered behavior

Loads the heap-manager pointer `005e4fe8`, enters the lock at `manager+0x28` via `005322b0`, links the stack argument into the list head at `manager+0x28+0x14` (`node->next = head; head = node`), leaves the lock via `005322c0`, and returns with `RET 4`. The receiver arrives in ECX but is not read; the body only consumes the one stack argument, so it is declared as a three-argument `__fastcall` `(self, unused_edx, node)`.

## State ownership

Reused canonical `heap_enter_005322b0` and `heap_leave_005322c0` (`heap.hpp`, defined by `heap_locks.cpp`). Run-local: `heap_manager_005e4fe8`, matching the sibling Run1055; the shared source exposes only the accessor `application_context_heap_state_005e4fe8()`.

Duplicate owner recorded: `005322b0`/`005322c0` are claimed by `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`), `splash_progress_enter_lock_...` (`splash_progress.hpp`), `window_worker_game_pump_...` (`window_worker.hpp`) and `window_message_pump_...` (`window_messages.hpp`). The a1051 libraries define all four spellings. The registry records `heap_locks.cpp` as the owner, so this packet uses the `heap_*` names.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-scene-entry-remove-1058/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with the manager pointer, lock cell and list head populated and both heap endpoints bound to logging stubs. Each case compares the ordered boundary log with arguments, every global, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-002 are preserved. Attempt 001 failed on a lowercase `@BODY_...@` token. Attempt 002 exposed a crashing control: the `node-argument` mutation loaded `[esp+8]`, which is the return address, and faulted instead of diverging; it was retargeted to `[esp+4]` (the lock argument) and is detected by the whole-arena comparison.

Not admitted: the grouped build would expose the raw `005e4fe8` data cell (no shared extern object) and the still-unowned transitive callees of the heap endpoints. No startup or gameplay acceptance.
