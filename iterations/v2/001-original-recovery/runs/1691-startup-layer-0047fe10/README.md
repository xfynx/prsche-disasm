# Run1691: startup layer 0047fe10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 560-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: PASS, 34 mutations detected.

One 560-byte body at `0047fe10..0048003f`, requested as `?child_0047fe10@porsche@@YIXPAX0@Z` (`unsigned int __fastcall child_0047fe10(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 194 instructions, body hash `7ffd68d382c1146e7428cc7a22277f2ddfdf1994e5ee1dc7f282de862ebdf53d`, 20 relocations (3 absolute-data occurrences and 17 direct call sites) and the two plain `ret` exits at `00480034` and `0048003f`.

## Recovered behavior

ECX is the receiver and EDX is ignored; no stack argument is consumed and both exits are plain `ret`. The body first releases and clears three receiver slots: `application_release_0059f050([receiver+0x0c])` then stores zero, the same for `+0x10` and `+0x14` (in that order, saving the local EBP as zero).

It then iterates the pointer vector at `[receiver+0x20]` (`[vector]` begin, `[vector+4]` end, count `(end-begin)/4`; the vector pointer is dereferenced unconditionally). For each non-null element pointer it reads an inner `(begin, end)` pair at `[element]` and `[element+8]`, computes count `(end-begin)/8`, and when non-zero either calls `context_table_release_0059ecd0(inner_begin)` when `count*8 > 0x100`, or, when at most `0x100`, locks `heap_manager_005e4fe8+0x28` through `heap_enter_005322b0`, splices `inner_begin` into bucket `(count*8-1)>>3` of the heap manager table (`[inner_begin+4]` previous head, bucket slot in the manager), and unlocks through `heap_leave_005322c0`. Every non-null element is then passed to `application_release_0059f050`. Null elements are skipped.

Next it processes the 40-byte-stride container at `[receiver+0x18]`: when non-null it computes count `(end-begin)/40`; if nonzero it either calls `context_table_release_0059ecd0(begin)` for `count*40 > 0x100` or splices the block through the same heap lock/table/unlock sequence using bucket `(count*40-1)>>3`, then releases the container pointer itself. The field is then cleared to zero.

It processes the 56-byte-stride container at `[receiver+0x1c]`: when non-null it computes count `(end-begin)/56`; if nonzero it calls `application_context_clear_004237d0(begin, count*56, 0)` (three stack arguments, caller cleanup), then releases the container pointer. The field is then cleared to zero.

Finally it processes the backing storage of the vector at `[receiver+0x20]` using `[vector+8]` as the storage end: count `(storage_end-[vector])/4`; if nonzero it passes the vector's begin pointer to `context_table_release_0059ecd0` when `count*4 > 0x100`, otherwise splices it through the heap lock/table/unlock sequence at bucket `(count*4-1)>>3`; then releases the vector pointer itself and clears `[receiver+0x20]` to zero. If `[receiver+0x20]` was already null the second path clears it and returns without the storage pass. The return value in EAX is the last `application_release_0059f050` result; the body uses no x87 instructions.

## ABI

The requested mangling `?child_0047fe10@porsche@@YIXPAX0@Z` is kept exactly: `unsigned int __fastcall child_0047fe10(void*, void*)`. The body reads ECX as the receiver, never reads EDX as an argument, consumes no stack argument, and ends in plain `ret` after restoring EBX/EBP/ESI/EDI and the 0xc-byte frame. `dumpbin /symbols` of the compiled body object shows the exact requested symbol.

## State ownership

- Canonical `porsche/` declarations reused: `application_alloc.hpp` `application_release_0059f050`; `context_effects.hpp` `context_table_release_0059ecd0`; `heap.hpp` `heap_enter_005322b0`/`heap_leave_005322c0` (conflicts: `splash_progress_enter_lock_005322b0`/`splash_progress_leave_lock_005322c0` in `splash_progress.hpp`, `window_message_pump_005322b0`/`window_message_dispatch_005322c0` in `window_messages.hpp`, `window_worker_game_pump_005322b0`/`window_worker_game_dispatch_005322c0` in `window_worker.hpp`); `application_context_base.hpp` `application_context_clear_004237d0` (conflict: `game_setup_movie_delta_004237d0` in `game_setup.hpp`).
- Data cell with competing owners: `005e4fe8` bound as `extern void* heap_manager_005e4fe8` (admitted build defines `data_005e4fe8` in Run1573 and `startup_heap_state_005e4fe8` in Run1644). Conflicts recorded: `heap_manager_005e4fe8`, `data_005e4fe8`, `startup_heap_state_005e4fe8`, `data_005e4fe8` pointer view, and the `application_context_heap_state_005e4fe8` function accessor view in `porsche/application_context_base.hpp` (the original body reads the cell directly with `mov ecx, dword ptr [0x5e4fe8]`).
- No unowned direct callees: all five distinct callees are owned/provided bodies (`0059f050`, `0059ecd0`, `005322b0`, `005322c0`, `004237d0`). No new data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-layer-0047fe10-1691/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 34/34 mutations detected** (`self0-load`, `self0-clear`, `self10-load`, `self14-load`, `self14-clear`, `vec-count-shift`, `elem-null-branch`, `inner-count-shift`, `inner-empty-branch`, `inner-bytes-lea`, `inner-threshold`, `inner-branch`, `inner-table-offset`, `elem-release-load`, `vec-loop-step`, `vec-loop-bound-shift`, `child18-magic`, `child18-shift`, `child18-stride-lea`, `child18-stride-shift`, `child18-table-base`, `child18-container-release`, `child1c-magic`, `child1c-shift`, `child1c-empty-branch`, `child1c-size`, `child1c-value`, `child1c-clear`, `vec-storage-shift`, `vec-storage-lea`, `vec-storage-threshold`, `vec-storage-branch`, `vec-storage-release`, `vec-clear-field`). Four x87 control words cross 20 scenarios varying the three early release slots, null/empty/small/large `+0x18` and `+0x1c` containers, and null/empty/one/two/four-element vector storage including large backing storage; every case compares the whole 0x10000-byte arena, cell snapshot (`heap_manager_005e4fe8`), ordered call log with arguments and indices, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed before any comparison (exit `0xC0000005`): the fixture initially allowed the `+0x20` vector to be null, but the original body dereferences `[receiver+0x20]` unconditionally at `0047fe47`. Corrected the fixture to always supply a valid arena vector (empty vector expressed by equal begin/end).
- Attempt 002 passed the baseline but failed mutation `vec-count-shift` (exit 0): the first `sar ecx,2` gate only controls zero/non-zero entry because the loop recomputes `sar ecx,2`; the original vector sizes had no one-element count. Added one-element and zero-element-with-storage scenarios and changed `kind20` modulo six.
- Attempt 003 failed at `vec-loop-cmp` (exit `0xC0000005`): flipping `jb` to `jae` runs past the vector end. Dropped crashing control.
- Attempt 004 failed at `child18-empty-branch` (exit `0xC0000005`): flipping `je` to `jne` sends a zero-byte container into the heap path with an underflowed bucket index. Dropped crashing control.
- Attempts 005 and 006 failed at `vec-null-field` (exit 0): the second `[receiver+0x20] == 0` epilogue is unreachable because the first dereference requires a non-null vector; the control was non-material and dropped.
- Config generation dropped non-unique anchors `inner-index-shift` (2 occurrences), `inner-prev-store` (2) and `inner-bucket-store` (2).
- Attempt 007 passed all 34 retained controls.

## Admission

Unowned direct callees admission would expose: none (all five distinct callees are owned). New cells: `005e4fe8` bound as `heap_manager_005e4fe8` with recorded owner conflicts; no new data cells. No startup or gameplay acceptance.
