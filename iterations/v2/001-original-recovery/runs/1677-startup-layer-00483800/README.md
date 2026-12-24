# Run1677: startup layer 00483800

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 408-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 18 mutations detected.

One 408-byte body at `00483800..00483997`, the requested `?callee_00483800@porsche@@YIPAXPAX0II@Z` (`void* __fastcall callee_00483800(void*, void*, unsigned int, unsigned int)`). [Scope evidence](scope-evidence.json) pins all 146 instructions, body hash `7c915fd83e8eafbc184ff5aaf19fb74097afd1365d84b6cdc8570dadb4004495`, 15 relocations (6 data operands and 9 direct calls) and the two `ret 8` exits at `0048398b` and `00483995`.

## Recovered behavior

The body reads the receiver from ECX, ignores EDX, consumes two unsigned stack arguments (RET 8) and returns the receiver in EAX.

1. It loads the heap manager pointer from `heap_manager_005e4fe8`, addresses state at `manager+0x28`, locks `state[0]` through `heap_enter_005322b0`, and tests the free-node head `state[5]` (`+0x14`). When the head is null it calls `application_context_new_head_0059eeb0(2, 0)`. It then pops the head into ESI, stores `node[1]` into `state[5]`, unlocks through `heap_leave_005322c0`, and, if ESI is non-zero, clears its six dwords (`[esi]..[esi+0x14]`). The popped pointer is stored into `receiver[0]`.
2. If ESI was non-zero it evaluates the two stack arguments: `quadtree_origin_offset_00628c30` receives the raw bits of argument 1, `quadtree_cell_sizes_00628be8[0]` receives `2.0f * arg1`, and for `i=1..arg2-1` the next cell is the previous cell multiplied by `audio_voice_selector_scale_005b23f0`.
3. It allocates a 12-byte vector descriptor through `startup_network_allocate_0059ef90(0xc)`, zeroes its three dwords and stores it in `receiver[4]`. It reads the descriptor capacity `(capacity_end-begin)>>2`; if at least `0x4e20` it returns the receiver immediately. Otherwise it calls `application_context_member_storage_004211d0(0x13880, 0)`, optionally copies old elements through `assign_dword_if_nonnull_0042bcb0`, optionally releases the old buffer through `context_table_release_0059ecd0` (>0x100 bytes) or the small heap freelist path, and installs the new begin/end/capacity-end triple (`begin = new`, `end = new + count*4`, `capacity_end = new + 0x13880`).

Because the body itself zeroes the freshly allocated descriptor, the copy and old-release loops are not reachable through the public entry; the fixture covers the reachable head/clear, x87 quadtree update loop, descriptor setup, capacity early-exit check, allocator success/failure-parameter paths and epilogues.

## ABI

The requested mangling is `__fastcall` with `void*` return, two pointer arguments and two unsigned stack arguments; the body keeps ECX as receiver, reads both stack words and ends in `ret 8` after restoring EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows `?callee_00483800@porsche@@YIPAXPAX0II@Z` (`void * __fastcall porsche::callee_00483800(void *,void *,unsigned int,unsigned int)`).

## State ownership

- Reused canonical `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0`, `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (same VA also declared as `render_allocate_0059ef90`, `render_display_allocate_0059ef90` and another `startup_network_allocate_0059ef90` view; admitted build defines this one), `porsche/context_effects.hpp` `context_table_release_0059ecd0`, and `porsche/application_context_base.hpp` `application_context_member_storage_004211d0` / `application_context_new_head_0059eeb0`.
- Reused owned Run835/Run849/Run1011 `assign_dword_if_nonnull_0042bcb0` (cdecl, dst/src pointers).
- `005e4fe8`: reused `heap_manager_005e4fe8` (`void*`). **Owner conflicts recorded:** `data_005e4fe8`, `startup_global_005e4fe8`, and the canonical function view `application_context_heap_state_005e4fe8()` (returns the current pointer; defines no storage cell).
- `005b23f0`: reused `audio_voice_selector_scale_005b23f0` (`float`; admitted Run1570 defines this spelling). **Owner conflicts recorded:** `render_surface_half_005b23f0`, `data_005b23f0`, `const_005b23f0`, `float_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`.
- `00628be8`: reused `quadtree_cell_sizes_00628be8[16]` (`float`; Run835/Run849/Run1011 use the same spelling/shape). `00628bec` is its interior element `[1]`, patched through the same storage (base + 4 bytes), with no independent owner.
- `00628c30`: reused `quadtree_origin_offset_00628c30` (`float`; Run835/Run849/Run1011 same spelling; no competing owner found).
- Generator corrections: `fadd st,st(0), st(0)` was corrected to `fadd st(0), st(0)`; the absolute literal load of `00628bec` was emitted as `mov eax, offset quadtree_cell_sizes_00628be8` and corrected to `lea eax, [quadtree_cell_sizes_00628be8 + 4]`, with the relocation table entry patched to `quadtree_cell_sizes_00628be8 + 1` (float pointer arithmetic = +4 bytes).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00483800-1677/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 18/18 mutations detected** (`head-compare`, `newhead-kind`, `newhead-slot`, `head-pop-offset`, `fadd-to-fsub`, `origin-store`, `loop-scale`, `loop-threshold`, `node-clear-offset`, `self-store`, `self-desc-store`, `desc-zero-first`, `desc-zero-capacity`, `storage-bytes`, `capacity-threshold`, `end-store`, `capacity-add`, `return-self`). Four x87 control words cross 20 scenarios varying head presence, new-head publication, argument 1 float bits, argument 2 loop counts 0..6, heap/lock/head state, allocator success and 004211d0 null/non-null returns. Each case compares the whole 0x10000-byte arena, all cell values, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 is preserved: `od-native` exited with access violation `0xC0000005` because the initial fixture's `application_context_new_head_0059eeb0` stub left the head null in some scenarios, and the body dereferences `[head+4]` immediately after the optional call. The stub was fixed to always publish a deterministic head node; attempt 002 passed all eighteen controls.

Dropped controls: `head-null-value` (the zero-head branch after the dereference is unreachable without crashing), `head-null-branch` invert (would crash on null-head scenarios; replaced by `head-compare`, `cmp eax, eax`), and `loop-count` pre-decrement `sub ecx, 2` (would loop forever for `arg2 == 2`; replaced by `loop-threshold`, `cmp ecx, 2`).

## Admission

Unowned direct callees admission would expose: none. Data/spelling conflicts at `005e4fe8` and `005b23f0` remain recorded; `00628be8`/`00628c30` reuse the existing Run835/849/1011 spellings. No startup or gameplay acceptance.
