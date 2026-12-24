# Run1674: startup layer 00434d90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 364-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 16 mutations detected.

One 364-byte body at `00434d90..00434efb`, the requested `?callee_00434d90@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00434d90(void*, void*)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 25 relocations (10 data operands and 15 direct calls) and the single `ret` exit at `00434efb`.

## Recovered behavior

The body ignores both incoming fastcall arguments (ECX/EDX). It lazily creates the pool lock: if `sim_pool_lock_00610a88` is null it calls `heap_lock_create_005321f0()` and stores the result. It enters the lock with `heap_enter_005322b0(lock)`, allocates a 12-byte vector object with `startup_network_allocate_0059ef90(0xc)`, zeroes its three dwords (`begin`, `end`, `capacity_end`), stores it in `sim_pool_vec_00610a80`, and then:

1. Computes `capacity_dwords = (capacity_end - begin) >> 2`. If it is `>= 0x40` it skips the grow/relink block (jumps to unlock). Otherwise it saves `count = (end - begin) >> 2`, requests a 0x100-byte buffer via `application_context_member_storage_004211d0(0x100, 0)`, calls `context_move_005a1a40(new_buffer, begin, count * 4)` and, if the existing capacity is non-zero, either releases the old block through `context_table_release_0059ecd0` when the byte capacity exceeds 0x100 or relinks it into the pool free structure reached through `heap_manager_005e4fe8 + 0x28` (using `heap_enter_005322b0`/`heap_leave_005322c0`). It finally writes the vector header: `begin = new_buffer`, `end = new_buffer + count * 4`, `capacity_end = new_buffer + 0x100`.
2. Leaves the lock (`heap_leave_005322c0(sim_pool_lock_00610a88)`), loads `data_00610a84` into AL and tests it. When zero it registers three handlers: `window_handler_find_0053a780(0x102)` stores `data_00610a78`, then `window_handler_register_0053a800(0x102, 0x435280)`; the same pair for message `0x201` / handler `0x435180` stores `data_00610a7c`; the same pair for message `0x202` / handler `0x435200` stores `data_00610a68`. On both paths it sets `data_00610a84 = 1` and returns with EAX left as the last callee result (with AL overwritten by the tested flag byte on the already-set path; on the registration path the final `window_handler_register_0053a800` result remains in EAX).

**Reachability note:** because the freshly allocated 12-byte vector object is always zeroed by this body, the capacity-skip branch (`capacity_dwords >= 0x40`) and the non-zero-capacity release/free-list block after the move are structurally unreachable for any fixture input; the null-allocation path at the first 12-byte allocation would dereference null in the original and is likewise not safely enterable. The translation preserves all these instructions, but the 16 retained mutations target only the reachable lock, allocation, storage, move, header, leave, registration and flag paths.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and `unsigned int` return; the body reads neither register, takes no stack arguments and ends in plain `ret`, so the name is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00434d90@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00434d90(void *,void *)`).

## State ownership

- `005321f0`, `005322b0`, `005322c0`: reused canonical `porsche/heap.hpp` `heap_lock_create_005321f0`, `heap_enter_005322b0`, `heap_leave_005322c0` (all owned `porsche_original.lib` definitions).
- `0059ef90`: reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90`. **Owner conflicts recorded:** `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, `application_core_effect_0059ef90`.
- `004211d0`: reused canonical `porsche/application_context_base.hpp` `application_context_member_storage_004211d0`. **Owner conflict recorded:** Run706 spells the same VA `scene_slot_object_004211d0`.
- `005a1a40`: reused canonical `porsche/context_services.hpp` `context_move_005a1a40` (owned `source/recovered/Porsche.exe/context_move.cpp`).
- `0059ecd0`: reused canonical `porsche/context_effects.hpp` `context_table_release_0059ecd0`.
- `0053a800`: reused canonical `porsche/window_handlers.hpp` `window_handler_register_0053a800` (stdcall two arguments, RET 8).
- `0053a780`: reused owned Run632 declaration `window_handler_find_0053a780` (stdcall one uint32 argument, RET 4).
- `00610a88` / `00610a80`: reused Run813 cells `sim_pool_lock_00610a88` (`void*`) and `sim_pool_vec_00610a80` (`SimVector12_813*`; the 12-byte `{begin,len,capacity}` shape is repeated here).
- `005e4fe8`: bound as `heap_manager_005e4fe8` (`void*`; Run1068 and many pool runs). **Owner conflicts recorded:** `data_005e4fe8` (`void*`, Run1146/1148/1151 and admitted bridge array spelling), `startup_global_005e4fe8` (`std::uint32_t`/`void*`, Run1268/Run1272), and the `application_context_heap_state_005e4fe8()` accessor view.
- New cells with no canonical owner: `data_00610a84` (`std::uint8_t`), `data_00610a78`, `data_00610a7c`, `data_00610a68` (`std::uint32_t`).
- Unowned callees: none (all nine distinct call targets are owned).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00434d90-1674/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 16/16 mutations detected** (`lock-branch`, `lock-store`, `alloc-size`, `zero-first`, `storage-bytes`, `storage-mode`, `copy-bytes`, `copy-source`, `vector-begin`, `capacity-add`, `leave-arg`, `flag-branch`, `handler-msg`, `handler-callback`, `handler-store`, `flag-store`). Four x87 control words cross 20 scenarios varying null/non-null pool lock and registration flag, all handler returns, data-cell initial values, receiver state, arena fills and the allocated buffer; each case compares the whole 0x10000-byte arena, all seven cells, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all sixteen controls.

## Admission

No unowned callee is exposed. Data/spelling conflicts at `0059ef90`, `004211d0` and `005e4fe8` remain recorded; new cells `00610a84`, `00610a78`, `00610a7c` and `00610a68` have no prior owner. The structurally unreachable capacity-skip/release/free-list block in the original body is preserved verbatim but not exercised by the fixture. No startup or gameplay acceptance.
