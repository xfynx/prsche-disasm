# Run1644: startup layer 0047c180

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 111-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 12 mutations detected.

One 111-byte body at `0047c180..0047c1ef`, the requested `?callee_0047c180@porsche@@YAPAXPAX@Z` (`void* __cdecl callee_0047c180(void*)`). [Scope evidence](scope-evidence.json) pins all 43 instructions, the body hash and three absolute operands plus four direct calls.

## Recovered behavior

`heap = [005e4fe8]`, `n = [esp+8]` (the single stack argument; after `push esi`), `edi = heap+0x28`. If `n > 0x100`, the body reads `ctx = [005e4fec]`, calls `application_context_member_block_0059ecb0(n, [ctx], 005cbdb4)` and returns its result. Otherwise it calls `heap_enter_005322b0([edi])`, computes `idx=(n-1)>>3`, and reads `table[idx]` at `[edi+idx*4+0xc]`. If that slot is null it calls `application_context_new_head_0059eeb0(idx, 0)`, re-reads the slot as `node`, stores `[node+4]` back into the slot, calls `heap_leave_005322c0([edi])` and returns `node` in EAX.

## ABI

The requested mangling `?callee_0047c180@porsche@@YAPAXPAX@Z` is `__cdecl` (YA) with one pointer argument and a `void*` return. That matches the body: it reads its argument from the stack at `[esp+8]` after `push esi` and returns with a plain `ret`. Kept exactly; `dumpbin /symbols` of the compiled body object shows `?callee_0047c180@porsche@@YAPAXPAX@Z` (`void * __cdecl porsche::callee_0047c180(void *)`).

## State ownership

- Cells `005e4fe8`/`005e4fec`: **no data declaration exists.** [application_context_base.hpp](../../../source/include/porsche/application_context_base.hpp) owns them only through accessors `application_context_heap_state_005e4fe8()` / `application_context_heap_selector_005e4fec()`; the fixture binds the exact 4-byte cells `startup_heap_state_005e4fe8` / `startup_heap_selector_005e4fec`.
- Heap arena behind `005e4fe8`: **no canonical owner** for the walked layout (lock at `+0x28`, 0x20 table slots from `+0x34`); [the owner header](startup_layer_0047c180_1644_owner.hpp) models it as a fixture-only `HeapArena_1644` with `HeapNode_1644` slots.
- Tag `005cbdb4`: **no canonical owner** (only Ghidra `DAT_`); bound as `StartupTag_1644`.
- Callee `0059ecb0`: canonical [application_context_base.hpp](../../../source/include/porsche/application_context_base.hpp) `application_context_member_block_0059ecb0`; reused.
- Callee `0059eeb0`: canonical [application_context_base.hpp](../../../source/include/porsche/application_context_base.hpp) `application_context_new_head_0059eeb0`; reused.
- Callees `005322b0`/`005322c0`: canonical [heap.hpp](../../../source/include/porsche/heap.hpp) `heap_enter_005322b0` / `heap_leave_005322c0`; reused. Other headers spell the same VAs `splash_progress_enter_lock`/`leave_lock` and `window_message_pump`/`dispatch` (and window-worker variants); those spellings are recorded, not preferred.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-layer-0047c180-1644/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`bound`, `enter-lock`, `node-read`, `table-store`, `leave-lock`, `return-value`, `new-head-slot`, `selector-source`, `tag-source`, `pop-order`, `index-shift`, `lock-base`). Four x87 control words cross 20 scenarios with a randomized heap arena, node slots and tag. Each case compares the whole arena, all node slots, the tag, the ordered call log (kind, argument), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: the `bound` mutation (`0x100` to `0x101`) crashed with an access violation because an argument of `0x101` then indexed slot 0x20, one past the 0x20-slot table.
- 002: `bound` was not detected; `0x100 <= 0x101` still takes the same branch.
- 003: `new-head-slot` was not detected because null slots were only seeded for even scenarios, which take the other branch.
- 004: `index-step` (`dec esi` to `sub esi, 2`) was not detected; the chosen arguments never crossed an 8-boundary.
- 005: PASS, but the header was generated as `__fastcall` (`?callee_0047c180@porsche@@YIPAXPAX@Z`), which is not the requested `__cdecl` mangling. It was discarded and the body regenerated as `__cdecl` for 006.

## Admission

All four callees have canonical owners (two with competing header spellings recorded above), so admission exposes no new unowned callee. The `005e4fe8`/`005e4fec` cells, the walked heap arena and the `005cbdb4` tag remain unresolved owners. No startup or gameplay acceptance.
