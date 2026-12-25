# Run2057: startup layer 00423eb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins 119 bytes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: 11 mutations detected.

One 119-byte body at `00423eb0..00423f26`, the build-2036 unresolved symbol `?sink_00423eb0@porsche@@YIXPAX000@Z`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall sink_00423eb0(void* self, void* unused_edx, void* a1, void* a2)` reads `heap_manager_005e4fe8` (`005e4fe8`), uses `state = manager + 0x28`, loads the lock at `[state]` and pool head at `[state+0x20]`, calls `heap_enter_005322b0(lock)`, and when the head is null calls `application_context_new_head_0059eeb0(5, 0)` to refill. It pops the head block, advances the pool head to `[block+4]`, calls `heap_leave_005322c0(lock)`, reads one byte from the first stack arg (`a1`; `a2` is never read), writes receiver `[0]=block`, `[4]=0`, `[8]=byte`, writes block `[0]=0`, `[4]=0`, `[8]=block`, `[0xc]=block`, and returns `self` in EAX with `RET 8`. The requested ABI matches the body; Run1709 declares the same spelling and ABI, so no caller declaration needs alignment.

## State ownership

Reused canonical `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0` and `porsche/application_context_base.hpp` `application_context_new_head_0059eeb0`. Reused admitted data owner `heap_manager_005e4fe8` (entry bridge SECT4).

Owner conflicts recorded: `005e4fe8` is also spelled `data_005e4fe8` (Run1573 and others), `startup_global_005e4fe8`, and Ghidra `PTR_PTR_005e4fe8`, alongside the `application_context_heap_state_005e4fe8()` function view in `application_context_base.hpp`. `005322b0` also has `window_message_pump_005322b0` defined in `porsche_window_links.lib` and `window_worker_game_pump_005322b0` / `splash_progress_enter_lock_005322b0` declarations; `005322c0` similarly conflicts with `window_message_dispatch_005322c0`, `window_worker_game_dispatch_005322c0` and `splash_progress_leave_lock_005322c0`. No unowned callees: admission would expose no new function symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-layer-00423eb0-2057/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected**. Four x87 control words cross 20 scenarios with the manager, state, lock, pool block, receiver and byte source in a non-periodic arena; the fixture stubs the three endpoints with an ordered word log, resets arena and globals between original and C++ invocations, and compares the log with arguments, whole arena, `heap_manager_005e4fe8`, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Scenarios cover non-empty and empty pools, null/non-null next links, and varied source bytes.

Kept mutations: `lock-offset`, `refill-branch`, `refill-kind`, `next-field`, `input-byte`, `receiver-byte`, `block-zero`, `block-next`, `block-prev`, `block-nextlink`, `return-self`.

Attempts 001-006 are preserved. 001 fixed a fixture pointer type for `g_new_block`; 002-003 fixed the fixture's missing `heap_manager_005e4fe8` assignment. 004 exposed `zero-self` as non-material (the initial receiver store is overwritten by the block store); it was dropped. 005 exposed `state-offset` as a crash control (changing the state base read a random arena pointer and faulted instead of diverging); it was dropped. `pool-head-read` was also dropped before re-running because changing the pool-head offset dereferenced an unowned random pointer. 006 exposed `refill-branch` crashing on scenario 0 (empty pool) instead of producing a clean divergence; 007 moved the empty-pool scenario off scenario 0 so the inverted branch diverges cleanly on the non-empty path before the empty-pool case. No startup or gameplay acceptance.
