# Run2143: startup layer 00440560

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 96-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 16/16 material mutations detected.

One 96-byte body at `00440560..004405bf` (automatic-index `body_bytes=96`, checked against the SHA-checked file-backed PE bytes; body hash `0432c52085d02690277bf33a0b57ff847ddccaf57e514b0b66b54589ca568804`, 37 instructions, `ret 4` exit at `004405bf`), the build-2135 unresolved symbol `?callee_00440560@porsche@@YIXPAX00@Z` (`void __fastcall porsche::callee_00440560(void*, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2101 only declares and calls it), unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 37 instructions, body hash, four direct-call relocations (`0043fae0` at `0x19`, `0059f8a0` at `0x29`, `005322b0` at `0x3b`, `005322c0` at `0x4c`), one absolute data relocation (`005e4fe8` at `0x2f`) and the single exit.

## Recovered behavior

`void __fastcall callee_00440560(void* self, void* unused_edx, void* node)`: ECX is the receiver `self`, incoming EDX is ignored, and the one stack dword is `node` (cleaned by `ret 4`). After saving EBX/ESI/EDI, it reads the tree container pointer `tree = [self]`, passes `sim_stage_tree_grow_0043fae0(node, &tree->root(+4), &tree->leftmost(+8), &tree->rightmost(+0xc))` (four cdecl stack arguments in node/root/leftmost/rightmost order) and keeps the returned node pointer in EBX. It calls `scene_mapped_file_close_0059f8a0(ECX = result+0x90)` (fastcall, EDX unused), reloads `heap_manager_005e4fe8`, loads the lock at `manager+0x28` and passes it to `heap_enter_005322b0`, saves the old list head `[manager+0x84]` into `[result+4]`, stores the result as the new head at `[manager+0x84]`, reloads the lock from `[manager+0x28]` for `heap_leave_005322c0`, then loads `[self+4]`, decrements it, stores it back and returns void with `ret 4`. The requested fastcall ABI matches the body and Run2101's caller declaration in `startup_layer_00440200_2101_owner.hpp` exactly; no ABI correction and no caller declaration needs alignment.

## State ownership

Owner declarations are in [startup_layer_00440560_2143_owner.hpp](startup_layer_00440560_2143_owner.hpp).

Reused canonical/provided declarations (all defined by the admitted build):
- `0043fae0` `sim_stage_tree_grow_0043fae0(void*, void**, void**, void**)` void* `__cdecl` (Run1067 canonical name/ABI; exact symbol `?sim_stage_tree_grow_0043fae0@porsche@@YAPAXPAXPAPAX11@Z` in `porsche_game_entry_bridges.lib`).
- `0059f8a0` `scene_mapped_file_close_0059f8a0(void*, void*)` void `__fastcall` (Run810 canonical name/ABI; exact symbol `?scene_mapped_file_close_0059f8a0@porsche@@YIXPAX0@Z` in `porsche_game_entry_bridges.lib`).
- `005322b0` `heap_enter_005322b0(void*)` (`porsche/heap.hpp`, void `__cdecl`; exact symbol in `porsche_original.lib`). **Recorded owner conflicts:** the same VA is spelled `splash_progress_enter_lock_005322b0` (`porsche/splash_progress.hpp`), `window_message_pump_005322b0` (`porsche/window_messages.hpp`) and `window_worker_game_pump_005322b0` (`porsche/window_worker.hpp`). This packet reuses `heap_enter`.
- `005322c0` `heap_leave_005322c0(void*)` (`porsche/heap.hpp`, void `__cdecl`; exact symbol in `porsche_original.lib`). **Recorded owner conflicts:** `splash_progress_leave_lock_005322c0`, `window_message_dispatch_005322c0` and `window_worker_game_dispatch_005322c0` at the same VA.
- `005e4fe8` `heap_manager_005e4fe8` (`void*` cell; admitted bridge symbol `?heap_manager_005e4fe8@porsche@@3PAXA`, Run1068 owner). **Recorded owner conflicts:** `porsche/application_context_base.hpp` exposes the function view `application_context_heap_state_005e4fe8()` returning the stored pointer; the admitted bridge additionally defines `data_005e4fe8`, `startup_heap_state_005e4fe8`, and `startup_global_005e4fe8` (both `void*` and `unsigned int` spellings); Ghidra labels it `PTR_PTR_005e4fe8`. This packet reuses the admitted `void*` scalar.

No unowned callees: admission would expose no new function symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00440560-2143/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected** (`node-slot`, `rightmost-slot-offset`, `leftmost-slot-offset`, `root-slot-offset`, `manager-lock-load`, `manager-base-offset`, `list-head-offset`, `result-link-offset`, `manager-link-offset`, `leave-lock-source`, `mapped-self-offset`, `grow-result-source`, `count-load-offset`, `count-step`, `count-store-offset`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena, receiver/tree/node/result/manager blocks at rotating offsets, count values including 0/1/`0xffffffff`/`0x80000000`, and lock/head values that the logging stubs mutate so the reloaded lock source and head link are material. All four call relocations and the `005e4fe8` absolute operand are raw-identity checked and patched; the stubs log every argument, guard all pointer writes, link the returned result, and mutate the mapped-close field. Each case resets the arena, manager cell and log between original and C++ invocations and compares the whole arena, manager cell, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 16 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_00440560@porsche@@YIXPAX00@Z`, reuses the admitted tree-grow, mapped-close, heap-enter/leave and `heap_manager_005e4fe8` owners, exposes no unowned callees, and records the `005322b0`/`005322c0` alias spellings and `005e4fe8` multi-owner conflicts above for admission. No registry update, commit or push; no startup or gameplay acceptance.
