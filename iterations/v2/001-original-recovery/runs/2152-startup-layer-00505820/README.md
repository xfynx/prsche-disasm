# Run2152: startup layer 00505820

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 288-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 28/28 material mutations detected.

One 288-byte body at `00505820..00505940` (automatic-index `body_bytes=288`, checked against the SHA-checked file-backed PE bytes; body hash pinned in `native-config.json`), the build-2135 unresolved symbol `?startup_vtable_callee_00505820@porsche@@YIXPAX00@Z` (`void __fastcall porsche::startup_vtable_callee_00505820(void*, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1470 only declares and calls it), and UNDEF in the admitted a2135 libraries. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body: ECX is the receiver, EDX is ignored, one stack dword is read at `[esp+0x14]` as the inserted element pointer, and both exits use `ret 4` (void return). Run1470's caller declaration uses the exact same symbol and ABI; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall startup_vtable_callee_00505820(self, unused, a)`: the receiver is a 12-byte vector `{begin=[self], end=[self+4], capacity_end=[self+8]}`; `a` points at the element dword to append. It reserves 8 bytes and saves ESI/EDI (`ESI=self`, `EDI=end`).

- **Fast path (`end != capacity_end`):** if `end != 0`, it copies the dword at `*a` into `*end`; if `end == 0` that store is skipped. It then stores `end += 4` into `[self+4]` and returns (`ret 4`).
- **Grow path (`end == capacity_end`):** it computes `count = (end - begin) / 4` with signed `sar`. If `count == 0` it uses `newcap = 1`; otherwise `newcap = count * 2` (when the doubled value is zero it skips allocation and keeps a null new buffer). Otherwise it calls `application_context_member_storage_004211d0(newcap * 4, 0)` (cdecl, two stack args) to obtain `newbuf`.
- It calls `sim_teardown_copy_dwords_00436710(old_begin, old_end, newbuf)` (cdecl; the original call site pushes two additional words cleared by the caller's `add esp, 0x14`, and the admitted 3-parameter ABI ignores them) which copies the old elements and returns `newbuf + count*4`. If that return is nonzero, it stores `*a` at that returned slot (the appended element). It then calls `sim_teardown_copy_dwords_00436710(old_end, old_end, returned + 4)` (empty-range copy) whose return is the new end pointer.
- **Old-buffer release:** if the old capacity span `([self+8] - old_begin) / 4` is zero it skips release. Otherwise `bytes = span_count * 4`: when `bytes > 0x100` it calls `context_table_release_0059ecd0(old_begin)`; otherwise it loads `heap_manager_005e4fe8`, uses its `+0x28` subobject, calls `heap_enter_005322b0(lock)` where `lock = *(heap_manager+0x28)`, computes bucket `(bytes - 1) >> 3`, links the old buffer into the free list (`[old_begin+4] = bucket_head; bucket[bucket_index] = old_begin` at `heap_manager+0x34+index*4`), and calls `heap_leave_005322c0(lock)`.
- Finally it updates the receiver: `[self]=newbuf`, `[self+4]=new end`, `[self+8]=newbuf + newcap*4`, restores EDI/ESI, releases the frame and executes `ret 4`.

Writes are to the receiver vector, the inserted element/old and new buffers, the heap-manager free-list bucket, and `[old_begin+4]`; the only global read is `heap_manager_005e4fe8`.

## State ownership

Owner declarations are in [startup_layer_00505820_2152_owner.hpp](startup_layer_00505820_2152_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees (all defined in admitted a2135 libraries):
- `004211d0` `application_context_member_storage_004211d0` (canonical `porsche/application_context_base.hpp`; `void* __cdecl(uint32 bytes, uint32 mode)`; SECT6 in `porsche_original.lib`).
- `00436710` `sim_teardown_copy_dwords_00436710` (Run813; `uint32_t* __cdecl(const uint32_t*, const uint32_t*, uint32_t*)`; SECT12 in `porsche_game_entry_bridges.lib`). The original call sites push five words and clean 0x14; the admitted 3-parameter symbol ignores the two extra words, matching the original 44-byte body.
- `0059ecd0` `context_table_release_0059ecd0` (canonical `porsche/context_effects.hpp`; `void __cdecl(void*)`; SECT9 in `porsche_original.lib`).
- `005322b0` `heap_enter_005322b0` and `005322c0` `heap_leave_005322c0` (canonical `porsche/heap.hpp`; `void __cdecl(void*)`; SECT5/SECT6 in `porsche_original.lib`). **Owner-spelling conflicts recorded:** `splash_progress.hpp` declares `splash_progress_enter_lock_005322b0` / `splash_progress_leave_lock_005322c0` for the same VAs (admitted definitions also exist in `porsche_recovered_links.lib`), and `window_messages.hpp` / `window_worker.hpp` declare `window_message_pump_005322b0` / `window_worker_game_pump_005322b0` and corresponding dispatch spellings; all resolve to these two VAs.

Unowned direct callees admission would expose: none.

Data-cell owners/conflicts:
- `005e4fe8` reused admitted `heap_manager_005e4fe8` (`void*`; SECT4 `?heap_manager_005e4fe8@porsche@@3PAXA` in `porsche_game_entry_bridges.lib`; Run1055/Run1068 and peers). **Owner-spelling conflicts recorded:** `data_005e4fe8` (Run1146/Run1148/Run1151/Run1573), `startup_global_005e4fe8` (Run1268 uint32 view, Run1272 void*), `startup_heap_state_005e4fe8` (Run1644), and the canonical `application_context_heap_state_005e4fe8()` accessor spelling (admitted SECT9 function in the same bridge library). All alias the one pointer cell; the fixture definition is proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00505820-2152/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 28/28 mutations detected** (`grow-branch`, `fast-arg-load`, `fast-value-load`, `fast-end-step`, `grow-count-shift`, `grow-count-empty-branch`, `grow-double-capacity`, `grow-empty-capacity`, `alloc-size-scale`, `alloc-mode`, `copy1-dst-arg`, `copy1-null-branch`, `copy1-store-offset`, `copy2-src-load`, `copy2-dst-step`, `free-begin-load`, `free-threshold`, `free-threshold-branch`, `heap-struct-offset`, `heap-enter-lock`, `heap-bucket-shift`, `heap-oldbuf-link-offset`, `heap-bucket-write-offset`, `heap-leave-lock`, `vector-begin-store`, `vector-cap-leaf`, `vector-end-store`, `vector-cap-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills: fast-path cases with non-null and null end pointers, grow cases with counts 0,1,2,3,5,7,12,16,24,33,48,60,64,65,79,80 covering the `<=0x100` pool path, the `>0x100` release path, and the null-vector count-0 case. One absolute data operand and all six direct calls are raw-identity patched; each case resets the arena, heap-manager cell and log between original and C++ invocations and compares the whole arena, global pointer, ordered call log with arguments and return pointers, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: failed because the mutation `end-null-test` (`test edi,edi` -> `test eax,eax`) redirected the null-end scenario into a null dereference (`fault at 0099101b code=c0000005 case=10 scenario=9`, exit 11) instead of a divergence. The mutation was dropped as a non-material fault control.
- Dropped non-material/fault controls: `end-null-test`; `end-null-branch` (flips the null-end branch and would also dereference a null `end` in scenario 9); `free-spill-slot` (changing the spill offset from `[esp+0x30]` to `[esp+0x2c]` overwrites the return-address stack slot, a fault control rather than a divergence); `free-cap-load` (anchor `mov eax, dword ptr [esi + 8]` occurs twice, so the unique-anchor rule dropped it).
- Attempt 002 passed all 28 remaining material controls.

## Admission

This packet provides `?startup_vtable_callee_00505820@porsche@@YIXPAX00@Z` and reuses `application_context_member_storage_004211d0`, `sim_teardown_copy_dwords_00436710`, `context_table_release_0059ecd0`, `heap_enter_005322b0`, `heap_leave_005322c0` and `heap_manager_005e4fe8`. It introduces no new data-cell declaration, reports no unowned callees, and records the `005322b0`/`005322c0` and `005e4fe8` spelling conflicts. No registry update, commit or push; no startup or gameplay acceptance.
