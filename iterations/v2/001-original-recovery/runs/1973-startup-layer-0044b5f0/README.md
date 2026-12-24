# Run1973: startup layer 0044b5f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 79-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 79-byte body at `0044b5f0..0044b63f` (automatic-index extent `body_bytes=79`, checked against the SHA-checked file-backed PE bytes `55 56 8b74240c 8be9 85f6 743e 53 57 8b460c 8bcd 50 e8e7ffffff 8b0de84f5e00 8b5e08 8b5128 8d7928 52 e8926c0e00 8b4718 894604 897718 8b0f 51 e8916c0e00 83c408 8bf3 85db 75c6 5f 5b 5e 5d c20400`, body hash `c9e019f1eae982bc3f99e472d35eb047ba6f9abf77a69586e5c36b057e6b6de1`), the requested exact build-1966 symbol `?sink_0044b5f0@porsche@@YIXPAX00@Z` (`void __fastcall porsche::sink_0044b5f0(void*, void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1729 only declares/calls it and its fixture has a transport stub), and `NO-PROVIDER` in `providers-1953.txt` (line 101), unresolved in `build-1966.log` (line 3372). No 3DNow!, no external handler jump, no mid-function entry and no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 33 instructions, the body hash, the single `ret 4` exit at `0044b63c`, the data relocation at `+0x01b` and the three call relocations; [relocation table](relocation_table.inc) patches data offset `0x01b` (005e4fe8) and call opcode offsets `0x014` (recursive self), `0x029` (005322b0), `0x03a` (005322c0). `dumpbin /symbols` confirms exact `?sink_0044b5f0@porsche@@YIXPAX00@Z` in both `/Od` and `/O2` body objects.

## Recovered behavior

`void __fastcall sink_0044b5f0(void* self, void* unused_edx, void* node)`: ECX is the receiver `self`, EDX is ignored, one stack node pointer is consumed by `ret 4`. If `node == 0` it restores ESI/EBP and returns immediately. Otherwise it saves EBX/EDI and loops over `node = node->next` at `node+8`:

- Recursively calls itself with the same `self` (ECX=EBP) and the child pointer `node+0xc` as the single stack argument; the return value is ignored.
- Loads `hub = heap_manager_005e4fe8`, saves `next = [node+8]`, takes `lock = [hub+0x28]`, and points `edi = hub+0x28`.
- Calls cdecl `heap_enter_005322b0(lock)` with the lock pushed.
- Reads the old head `[edi+0x18]` (i.e. `hub+0x40`), stores it at `[node+4]`, then stores `node` into `[edi+0x18]` (list head = node).
- Reads `[edi]` (the canonical lock cell) and calls cdecl `heap_leave_005322c0(lock)` with it pushed; both pushed arguments are cleaned with `add esp,8`.
- Sets `node = next`, loops while `next != 0`, then restores EDI/EBX/ESI/EBP and returns `ret 4`. Void return; no x87 use.

## State ownership

Owner declarations are in [startup_layer_0044b5f0_1973_owner.hpp](startup_layer_0044b5f0_1973_owner.hpp); it includes canonical `porsche/heap.hpp`.

- `005322b0` / `005322c0`: canonical `porsche/heap.hpp` declarations `void __cdecl heap_enter_005322b0(void*)` and `void __cdecl heap_leave_005322c0(void*)`, verified recovered bodies in `source/recovered/Porsche.exe/heap_locks.cpp` and defined in the admitted library. Both call sites prove cdecl by the `add esp,8` cleanup after the two pushed arguments. Recorded spelling conflict: `porsche/splash_progress.hpp` names the same VAs `splash_progress_enter_lock_005322b0` / `splash_progress_leave_lock_005322c0`; this packet reuses `porsche/heap.hpp`.
- `005e4fe8`: `extern void* heap_manager_005e4fe8` (admitted owner Run1068 `closure_data_1068.cpp`, reused by Run1729). **Data-cell owner conflicts recorded:** Run1573 `void* data_005e4fe8`, Run1268 `uint32_t startup_global_005e4fe8` / Run1272 `void* startup_global_005e4fe8`, Run1644 `void* startup_heap_state_005e4fe8`, and the canonical function view `application_context_heap_state_005e4fe8()` returning the current stored pointer (`porsche/application_context_base.hpp`, `application_heap_state.cpp`). Run1828 binds `data_005e4fe8` and `startup_heap_state_005e4fe8` to `heap_manager_005e4fe8` via `/alternatename`; this packet prefers the admitted scalar spelling `heap_manager_005e4fe8` (`void*`). No new storage created.
- No other data cells, no unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044b5f0-1973/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`guard-skip`, `child-load-offset`, `enter-lock-offset`, `lock-cell-offset`, `head-offset`, `prev-store-offset`, `head-store-value`, `next-load-offset`, `leave-lock-source`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x8000-byte arena, rotating hub/lock/decoy-lock/decoy-head/nodes, acyclic null/single/list/child/list+child node graphs with distinct node fields, and varied existing head pointers. The original copy's recursive call is patched to a dispatcher that calls the patched original pages, so recursion exercises the original body; the C++ body calls itself directly. The data operand and all three calls are asserted against their raw identities. Cdecl `heap_enter`/`heap_leave` stubs log call identity and lock offset; each case resets the arena, heap global and log between original and C++ invocations and compares the whole arena, heap global, ordered enter/leave log with lock offsets, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all nine material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees and no new data owner. Heap lock spelling and 005e4fe8 data-cell conflicts are recorded above. No registry update, commit or push was performed. No startup or gameplay acceptance.
