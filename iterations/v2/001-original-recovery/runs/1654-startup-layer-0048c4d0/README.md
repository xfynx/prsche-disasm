# Run1654: startup layer 0048c4d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 162-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 162-byte body at `0048c4d0..0048c571`, the requested `?callee_0048c4d0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0048c4d0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 61 instructions, the body hash, thirteen relocations (five absolute data operands and eight calls) and the two exits at `0048c561` and `0048c571`.

## Recovered behavior

Constructs the two network cleanup cells. First it allocates 4 bytes; on success it creates a heap lock, stores the lock in the first word and publishes the block at `00628c64`, otherwise it clears `00628c64`. Then it allocates 4 bytes for the cleanup list node; on success it enters the heap lock at `[005e4fe8]+0x28`, refills the head through `0059eeb0(1, 0)` when the head is empty, unlinks the head node (`head = node->next`, node self-linked in both directions), leaves the lock and publishes the node at `00628c60`; on allocation failure it clears `00628c60` instead. Both paths then call `0055d7a0()` and end in a plain `ret` after restoring the saved registers.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body pushes ECX at entry and pops it on both exits, and reads neither ECX nor EDX as incoming values (they are scratch only), so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_0048c4d0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0048c4d0(void *,void *)`).

## State ownership

- Cleanup cells `00628c60`/`00628c64`: canonical `extern void*` from `porsche/network_cleanup.hpp`; the admitted build defines `?network_cleanup_list_00628c60@porsche@@3PAXA` and `?network_cleanup_lock_cell_00628c64@porsche@@3PAXA` in `porsche_original.lib`. `network_session_probe.cpp` and `network_workers_members_probe.cpp` also spell the same cells.
- Heap manager cell `005e4fe8`: **owner conflict recorded.** `porsche_game_entry_bridges.lib` defines both `?data_005e4fe8@porsche@@3PAXA` (SECT3+0xc) and `?heap_manager_005e4fe8@porsche@@3PAXA` (SECT4+0), and `?application_context_heap_state_005e4fe8@porsche@@YAPAXXZ` (SECT9) as a function returning the pointer. This run reads the 4-byte cell directly and binds it as `extern void* heap_manager_005e4fe8`, matching Run1055 and friends.
- Callee `0059ef90`: **owner conflict recorded.** The admitted build defines `startup_network_allocate_0059ef90` (`void* __cdecl(unsigned int)`, `porsche_original.lib`), `render_allocate_0059ef90` and `render_display_allocate_0059ef90` (both `void* __cdecl(unsigned int)`, `porsche_recovered_links.lib`). This run uses the canonical `porsche/application_alloc.hpp` spelling.
- Callee `005321f0`: **owner conflict recorded.** `heap_lock_create_005321f0` (`heap.hpp`, defined) and `window_lock_create_005321f0` (`window_create.hpp`) name the same VA. This run uses `heap_lock_create_005321f0`.
- Callees `005322b0`/`005322c0`: **owner conflict recorded.** `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`, defined in `porsche_original.lib`) are also spelled `splash_progress_enter_lock_005322b0`/`splash_progress_leave_lock_005322c0` (defined in `porsche_recovered_links.lib`). This run uses the `heap.hpp` pair.
- Callee `0059eeb0`: canonical `void __cdecl application_context_new_head_0059eeb0(std::uint32_t, std::uint32_t)` from `application_context_base.hpp`, defined in `porsche_original.lib`.
- Callee `0055d7a0`: **no owner.** No definition exists in any admitted library or the source tree; Ghidra says `undefined FUN_0055d7a0(void)`. This run declares `unsigned int __cdecl callee_0055d7a0()`. It is an unowned callee that admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0048c4d0-1654/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`lock-alloc-branch`, `lock-cell-store`, `first-alloc-size`, `heap-lock-offset`, `refill-branch`, `unlink-next`, `list-self-link`). Four x87 control words cross 20 scenarios with both allocations present or failed, an empty or chained head, an initial list cell and lock cell set or cleared, and a non-periodic 0x10000-byte arena. Each case compares the whole arena, both published cells, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all seven mutations material.

## Admission

Unowned callee `0055d7a0` would become a new unresolved external on admission. `0059ef90`, `005321f0`, `005322b0`, `005322c0` and `005e4fe8` have recorded multi-way owner conflicts. No startup or gameplay acceptance.
