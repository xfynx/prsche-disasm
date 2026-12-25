# Run2176: startup layer 00466db0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 109-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 21/21 material mutations detected.

One 109-byte body at `00466db0..00466e1c` (automatic-index `body_bytes=109`, checked against the SHA-checked file-backed PE bytes; body hash `758894ce7050420d7db1990fd30a962c72953d8e8ebec18d14173e70a1177252`, 40 instructions, `ret 4` exit at `00466e1a`), the build-2167 unresolved symbol `?sink_00466db0@porsche@@YIPAXPAX0PBX@Z` (`void* __fastcall porsche::sink_00466db0(void*, void*, void const*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2122 only declares and calls it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the raw PE bytes. [Scope evidence](scope-evidence.json) pins all 40 instructions, body hash, one absolute data relocation (`005e4fe8` at operand offset `0x01`), three direct-call relocations (`005322b0` at `0x0f`, `0059eeb0` at `0x22`, `005322c0` at `0x36`; call opcode offsets `0x0e`, `0x21`, `0x35`) and the single exit.

## Recovered behavior

`void* __fastcall sink_00466db0(void* self, void* unused_edx, const void* entry)`: ECX/EDX are unused, the one stack entry pointer is consumed by `ret 4`, and EAX returns the popped node pointer.

- It loads the manager pointer from global cell `005e4fe8`, saves ESI/EDI, derives the pool at `manager+0x28`, locks the pointer at `[manager+0x28]` through `heap_enter_005322b0(lock)`.
- It reads the free-list head `[manager+0x40]` (`[esi+0x18]`); when null it calls `application_context_new_head_0059eeb0(3, 0)` (two cdecl stack args, cleaned by `add esp,8`).
- It pops the head node: `edi = head`, `edx = [edi+4]`, `[manager+0x40] = edx`, reloads the lock pointer from `[manager+0x28]` and calls `heap_leave_005322c0(lock)`.
- If `node+0x10` is nonzero (always true for arena pointers), it copies a 16-byte entry from the stack argument: dword0 to `+0x10`, dword4 to `+0x14`, byte8 to `+0x18`, word at `+0xa` to `+0x1a`, dword at `+0xc` to `+0x1c`; byte `+0x19` is intentionally not written.
- It returns `edi` in EAX after restoring EDI/ESI and `ret 4`.

## State ownership

Owner declarations are in [startup_layer_00466db0_2176_owner.hpp](startup_layer_00466db0_2176_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2167 symbol is generated in the packet header. Run2122's `startup_vtable_00466a90_2122_owner.hpp` already declares the exact symbol and `const void* entry` third parameter and pushes one stack pointer; no caller declaration needs alignment.

Reused canonical/provided declarations (all defined in the admitted a2167 library):
- `005322b0` `heap_enter_005322b0(void*)` void `__cdecl` (`porsche/heap.hpp`; exact symbol in `porsche_original.lib` SECT5). **Recorded owner conflicts:** `splash_progress_enter_lock_005322b0` (`porsche/splash_progress.hpp`), `window_message_pump_005322b0` (`porsche/window_messages.hpp`), `window_worker_game_pump_005322b0` (`porsche/window_worker.hpp`). Reused `heap_enter`.
- `005322c0` `heap_leave_005322c0(void*)` void `__cdecl` (`porsche/heap.hpp`; exact symbol in `porsche_original.lib` SECT6). **Recorded owner conflicts:** `splash_progress_leave_lock_005322c0`, `window_message_dispatch_005322c0`, `window_worker_game_dispatch_005322c0`. Reused `heap_leave`.
- `0059eeb0` `application_context_new_head_0059eeb0(std::uint32_t kind, std::uint32_t slot)` void `__cdecl` (`porsche/application_context_base.hpp`; exact symbol in `porsche_original.lib` SECT4, owner source `source/recovered/Porsche.exe/context_ranges.cpp`, registry `native-differential-verified`). **Recorded conflicts:** Ghidra names it `FUN_0059eeb0`; `porsche/context_effects.hpp` still comments it as an unresolved pool-refill seam. Reused canonical declaration.
- Data cell `005e4fe8` reused as admitted void* scalar `heap_manager_005e4fe8` (`?heap_manager_005e4fe8@porsche@@3PAXA`, admitted bridge SECT4, Run1068 owner `closure_data_1068.cpp` initializing it to `&application_heap_contexts`). **Recorded data-cell owner conflicts:** `data_005e4fe8` (Run1573), `startup_heap_state_005e4fe8` (Run1644), `startup_global_005e4fe8` (void* and unsigned int spellings), the canonical function view `application_context_heap_state_005e4fe8()` in `porsche/application_context_base.hpp` / `application_heap_state.cpp` returning the stored pointer, the canonical `ApplicationHeapContexts` object view in `porsche/application_heap_state.hpp` (`005e4fe8` is its `+0x11d0` current-field address in the original image), and Ghidra `PTR_PTR_005e4fe8`. No competing storage is defined here.

**Unowned direct callees admission would expose:** none (all three direct callees are provided by admitted definitions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00466db0-2176/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 21/21 mutations detected** (`lock-offset-load`, `pool-base-offset`, `head-test-zero`, `refill-slot-arg`, `refill-kind-arg`, `pop-head-store-offset`, `next-field-offset`, `leave-lock-load`, `copy-dest-offset`, `copy-skip`, `copy-field0-src`, `copy-field0-dst`, `copy-byte8-src`, `copy-word10-src`, `copy-dword12-src`, `copy-dst-byte8`, `copy-dst-word`, `copy-dst-dword`, `return-node`, `enter-skip`, `leave-skip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 64 KiB arena, rotating manager/pool/entry/node/refill/lock placements, both null initial heads (triggering `(3,0)` refill) and non-null heads, alternating next links, deterministic 16-byte entry patterns, and manager fields seeded with valid arena pointers so wrong-field mutations stay in bounds. The `heap_enter` stub logs the lock, writes a marker at the lock and mutates the manager lock slot to an alternate pointer so the body's reload before `heap_leave` is observable in the leave argument/arena; the refill stub logs `(kind, slot)` and installs a deterministic node; `heap_leave` logs the reloaded lock and writes its marker. The absolute data operand and all three call sites are raw-identity checked and patched. Each case resets arena, global cell and log between original and C++ invocations and compares the whole arena, global cell, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 21 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_00466db0@porsche@@YIPAXPAX0PBX@Z`, reuses the admitted `heap_enter_005322b0`, `heap_leave_005322c0`, `application_context_new_head_0059eeb0` and `heap_manager_005e4fe8` owners, exposes no unowned callees, and records the owner-alias conflicts above for admission. No registry update, commit or push; no startup or gameplay acceptance.
