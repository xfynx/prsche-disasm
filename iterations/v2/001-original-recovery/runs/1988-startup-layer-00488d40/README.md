# Run1988: startup layer 00488d40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 98-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 11 mutations detected.

One 98-byte body at `00488d40..00488da1` (automatic-index extent `body_bytes=98`, checked against the SHA-checked file-backed PE bytes, body hash `9054cacdc6b908e4f92f18853536dc5ec8991d019c9a5ef5f9ea61f352b8b283`), requested in `build-1966.log` as `?sink_00488d40@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00488d40(void *, void *)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1701 only declares/calls it), and unresolved in `build-1966.log` and `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no x87 use and no internal branch to an outside handler. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 40 instructions, the body hash, the two plain `ret` exits at `00488d78` and `00488da1`, the single data relocation at `+0x01c` (`005e4fe8`) and the three direct-call relocations at `+0x02d` (`0059ecd0`), `+0x03d` (`005322b0`) and `+0x056` (`005322c0`); [relocation table](relocation_table.inc) patches the data word at `+0x01c` and call opcodes at `+0x02c`, `+0x03c`, `+0x055`.

`dumpbin /symbols` confirms the exact requested symbol `?sink_00488d40@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` body objects, so no ABI correction was needed; Run1701's caller declaration matches it exactly.

## Recovered behavior

`void __fastcall sink_00488d40(void* self, void* unused_edx)`: ECX is the receiver `self`, EDX is ignored, and there are no stack arguments. The body saves `self`, EBX/ESI/EDI, loads `begin=[self]` into EDI and `end=[self+8]`, computes `diff=end-begin`, stores `begin` back into the saved-ECX slot (`[esp+0xc]`, so ECX at every return equals `begin`), and computes `count = diff >> 3` (arithmetic). If `count == 0`, it pops EDI/ESI/EBX/ECX and returns without calling anything. Otherwise it computes the signed-rounded byte span `span = count * 8`, reads `manager = heap_manager_005e4fe8`, computes `state = manager + 0x28`, and compares the unsigned `span` with `0x100`:

- When `span > 0x100` (unsigned), it calls cdecl `context_table_release_0059ecd0(begin)` with `begin` pushed, cleans 4 bytes, restores the registers and returns.
- When `span <= 0x100`, it loads `lock=[state]`, calls cdecl `heap_enter_005322b0(lock)`, computes `slot=(span-1)>>3`, loads `old=[state+0xc+slot*4]`, stores `old` at `[begin+4]`, stores `begin` into `[state+0xc+slot*4]`, reloads `lock=[state]`, calls cdecl `heap_leave_005322c0(lock)`, cleans both pushed words with `add esp,8`, restores registers and returns.

The body reads `heap_manager_005e4fe8` before the release/pool branch; no other absolute data cells are referenced, and it performs no x87 operations of its own.

## State ownership

Owner declarations are in [startup_layer_00488d40_1988_owner.hpp](startup_layer_00488d40_1988_owner.hpp).

- `005e4fe8`: reused admitted scalar spelling `void* heap_manager_005e4fe8`, owner Run1068 `closure_data_1068.cpp` (`void* heap_manager_005e4fe8 = &application_heap_contexts`). **Recorded data-cell owner conflicts:** `data_005e4fe8` (Run1573 `void*`, bound by Run1828), `startup_global_005e4fe8` (Run1268 uint32 / Run1272 `void*`, bound aliases), `startup_heap_state_005e4fe8` (Run1644 `void*`, bound by Run1828), the canonical function view `application_context_heap_state_005e4fe8()` in `porsche/application_context_base.hpp` / `source/recovered/Porsche.exe/application_heap_state.cpp` returning `application_heap_contexts.current` (not a separate storage cell), and Ghidra `PTR_PTR_005e4fe8`. Run1068 records that original `.data` cell `005e4fe8` holds the pointer to the canonical `ApplicationHeapContexts` object (`current` at `+0x11d0`); this packet reuses Run1068/Run1729/Run1972's admitted spelling.
- Direct callees: `0059ecd0` `context_table_release_0059ecd0(void*)` canonical `porsche/context_effects.hpp` (real definition `context_effects.cpp`); `005322b0` `heap_enter_005322b0(void*)` and `005322c0` `heap_leave_005322c0(void*)` canonical `porsche/heap.hpp` (real definitions `heap_locks.cpp`). **Owner-name conflicts recorded for the heap lock VAs:** `porsche/splash_progress.hpp` uses `splash_progress_enter_lock_005322b0` / `splash_progress_leave_lock_005322c0`, and `porsche/window_messages.hpp` / `porsche/window_worker.hpp` use uint32-returning `window_message_pump/dispatch_005322b0/c0` and `window_worker_game_pump/dispatch_005322b0/c0`; the admitted definitions use `heap_enter_005322b0` / `heap_leave_005322c0`, which this packet reuses.
- No new data owner and no other data-cell conflicts. `00488d40` has no canonical `porsche/` declaration; Run1701's same-symbol declaration requires no alignment.

Unowned direct callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00488d40-1988/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 11/11 mutations detected** (`count-shift`, `release-threshold`, `release-arg`, `heap-state-offset`, `lock-enter-arg`, `index-calc`, `old-slot-read`, `block-next-store`, `slot-store`, `lock-leave-arg`, `saved-ecx-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic `0x8000`-byte arena with seven driver modes: zero diff, positive sub-8 diffs, pooled spans `1..31*8`, the `0x100` boundary, release spans `33..39*8`, negative diffs, and non-multiple positive diffs; deterministic logging stubs for `context_table_release_0059ecd0`, `heap_enter_005322b0` and `heap_leave_005322c0`; and a heap-manager pointer pointing into the arena with initialized lock/slot/neighbor words. Each case resets the whole arena, heap manager cell, receiver and log between original and C++ invocations, asserts every raw data operand and call opcode/target, and compares the entire arena, ordered call log with pointer offsets, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 11 material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees; the only data cell is the existing admitted `heap_manager_005e4fe8` owner with all competing spellings recorded. This packet provides the requested exact symbol `?sink_00488d40@porsche@@YIXPAX0@Z`. No startup or gameplay acceptance.
