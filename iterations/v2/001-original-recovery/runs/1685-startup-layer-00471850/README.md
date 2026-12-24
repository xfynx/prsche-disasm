# Run1685: startup layer 00471850

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 507-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 35 mutations detected.

One 507-byte body at `00471850..00471a4a`, the requested `?callee_00471850@porsche@@YIXPAX00@Z` (`void __fastcall callee_00471850(void*, void*, void*)`). [Scope evidence](scope-evidence.json) pins all 176 instructions, body hash `d3e969261940891472ac628f74b36155a65efa1bb1a748d9cd5419e430970da5`, 14 relocations (4 data operands and 10 direct calls) and the two `ret 4` exits at `004718a8` and `00471a48`.

## Recovered behavior

The body reads the receiver object from ECX, ignores EDX, consumes one stack pointer argument through `ret 4`, and leaves EAX at 0 for the early equal path or 1 after a loop/zero count (declared `void` by the requested decorator).

1. It queries three table helpers with the stack pointer argument in ECX: `0059f690(arg, 0x436d416e)` returns a count in EDI; `0059f700(arg, 0x436d416e, -1, -1)` (ECX=arg, three stack words) returns an array pointer in EBX; `0059f870(arg)` returns a base pointer in EAX. It then computes `limit = base + ((arg[4] >> 5) << 4) + (arg[8] << 4)`. If array pointer equals limit it returns 0 immediately.
2. If the count is zero it returns 1. Otherwise it walks the count 0x10-byte entries at the array pointer. For each entry, low byte `[entry+4] & 2` selects whether `[entry+0xc]` is an offset added to the entry pointer or an absolute pointer; this produces a record pointer. It allocates a 0x20-byte node through `startup_network_allocate_0059ef90(0x20)` and, on success, initializes `[node]=1`, `[node+4]=[record+0x24]`, `[node+8]=[record+0x28]`, `[node+0xc]=record+0x2c` and `[node+0x14/+0x18/+0x1c]` from `context_entry_defaults_005bb2b0/b4/b8`; allocation failure uses a null node.
3. It accesses the receiver vector at `[self+0xc]` (`{begin, end, cap}`). If `end != cap`, it stores the node at `[end]` and advances `end` by 4. Otherwise it grows: `count = (end - begin) / 4`; `newcap = 1` if zero else `2 * count`; allocates `newcap*4` bytes through `application_context_member_storage_004211d0(bytes, 0)`, copies through `copy_dword_range_0046db70(begin, end, new)` (the body also passes a fourth stack word, which the recovered 0046db70 ignores and the caller pops), writes the node at the returned end and advances the end. If the old capacity span is nonzero, the old buffer is released through `context_table_release_0059ecd0(begin)` when the span exceeds 0x100 bytes, otherwise through `heap_enter_005322b0`/`heap_leave_005322c0` on the lock at `heap_manager_005e4fe8+0x28` and a slot `(bytes-1)>>3` in the heap state. The loop advances the entry pointer by 0x10 and the function returns 1 after the last entry.
4. The body retains the `assign_dword_if_nonnull_0042bcb0` copy loop between grow and release, but in this body the compared pointers (`edi` old end and `ebx = [esi+4]` old end) are equal, so that loop is not entered on the normal path.

## ABI

The requested mangling `?callee_00471850@porsche@@YIXPAX00@Z` is kept exactly: `void __fastcall callee_00471850(void*, void*, void*)`. The body reads ECX as receiver, ignores EDX, reads the third pointer from `[esp+4]`, ends in `ret 4` and restores EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows the exact requested symbol.

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (conflicts: `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, another `startup_network_allocate_0059ef90`; admitted original library defines this spelling).
- Reused canonical `porsche/application_context_base.hpp` `application_context_member_storage_004211d0`, `porsche/context_effects.hpp` `context_table_release_0059ecd0`, and `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0`. **Owner conflicts recorded:** `splash_progress_enter_lock_005322b0`/`splash_progress_leave_lock_005322c0` (`porsche/splash_progress.hpp`), and window lock/pump spellings in `porsche/window_messages.hpp` / `porsche/window_worker.hpp`.
- Reused owned Run835/Run849/Run1011 callees `copy_dword_range_0046db70` (cdecl, first/last/dst pointers) and `assign_dword_if_nonnull_0042bcb0` (cdecl, dst/src pointers).
- Reused admitted `context_entry_defaults_005bb2b0`, `...b4`, `...b8` (uint32 scalars; admitted build defines these spellings). **Owner conflicts recorded:** Run1015 declares `005bb2b0` as `const float[3] session_player_fallback_vector_005bb2b0`; Run1459 declares `float[3] data_005bb2b0`.
- Reused `heap_manager_005e4fe8` (`void*`; admitted bridge defines both this and `data_005e4fe8`). **Owner conflicts recorded:** `data_005e4fe8`, `startup_heap_state_005e4fe8`, and the canonical function view `application_context_heap_state_005e4fe8()` (returns the pointer, defines no storage cell).
- No new data cells; the only immediate `0x436d416e` is a literal four-character tag, not a relocatable address.
- Unowned direct callees with transport-only declarations in [owner header](startup_layer_00471850_1685_owner.hpp): `0059f690` (ECX receiver + one stack dword, RET 4, returns element count), `0059f700` (ECX receiver + three stack dwords, RET 0xC, returns array pointer), `0059f870` (ECX receiver, plain RET, returns pointer).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00471850-1685/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 35/35 mutations detected** (`tag-first`, `tag-second`, `neg-a`, `early-return`, `node-marker`, `record-a`, `record-b`, `node-field4`, `node-field8`, `def-load0`, `def-load4`, `def-load8`, `def-store0`, `def-store4`, `def-store8`, `tail-ptr`, `node-ptr-store`, `alloc-size`, `fail-ebp`, `push-store`, `push-end`, `grow-cap-one`, `grow-double`, `grow-bytes`, `grow-mode`, `release-limit`, `release-branch`, `lock-enter`, `lock-leave`, `heap-index`, `heap-link`, `heap-slot`, `vec-begin`, `vec-cap-scale`, `vec-cap-store`). Four x87 control words cross 20 scenarios covering early equal return, zero count, push path, allocation failure, small and large buffer growth, heap enter/leave freelist path and table-release path, with record flags selecting relative/absolute record pointers. Each case compares the whole 0x10000-byte arena, all cell values, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 (base run) and attempt 002 (same body with debug progress prints) exited `0xC0000005` in scenario 0: the fixture stored the computed arena offset in `g_array` for the early-equal path instead of converting it to an absolute pointer, so the body compared/missed and then dereferenced the unmapped offset. The fixture now converts `expected` to `A(arena + expected)`. Attempt 002's fixture with debug prints is preserved as a failed attempt; the debug prints were removed before attempt 003.
- Config generation dropped non-unique anchor `grow-count` (`sar eax, 2`, 2 occurrences). Attempt 003 passed all 35 retained controls.

## Admission

Unowned direct callees admission would expose: `0059f690`, `0059f700`, `0059f870` (3 distinct). Owner conflicts at `005bb2b0/005bb2b4/005bb2b8`, `005e4fe8`, `005322b0/005322c0` remain recorded; no new cells. No startup or gameplay acceptance.
