# Run2048: startup layer 00490320

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 107-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 15 mutations detected.

One 107-byte body at `00490320..0049038b` (automatic-index extent `body_bytes=107`, checked against the SHA-checked file-backed PE bytes; body hash `a37ee116baa2e9b23c6fa84bf389408464ef6048eec20626be2e0b18cb94d7d7`), requested in `build-2035b.log` as `?callee_00490320@porsche@@YGXPAX00@Z` (`void __stdcall porsche::callee_00490320(void*, void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2013 only calls it), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry. [Scope evidence](scope-evidence.json) pins 40 instructions, the body hash, three direct-call relocations and one data relocation to `005e4fe8`. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_00490320@porsche@@YGXPAX00@Z`.

## Requested ABI

The requested `void __stdcall porsche::callee_00490320(void* out, void* anchor, void* source)` matches the body: ECX/EDX are ignored on entry, the three stack arguments are read directly (`out` at `[esp+8]` after `pop edi`, `anchor` at `[esp+0x10]`, `source` at `[esp+0x14]`), and the exit is `ret 0xc` with void typed return. Run2013's caller declaration already matches; no ABI correction or caller alignment is needed.

## Recovered behavior

The body loads the manager pointer from `heap_manager_005e4fe8`, computes `edi = manager + 0x28`, loads `lock = [manager+0x28]` in ECX and calls cdecl `heap_enter_005322b0(lock)`. It reads the pool head `[manager+0x38]`; when zero it calls cdecl `application_context_new_head_0059eeb0(1, 0)` (which refills `[manager+0x38]`). It then detaches the head node `esi = [edi+0x10]`, advances the head to `[esi+4]` (`[edi+0x10] = [esi+4]`), reloads the lock `[edi]` and calls cdecl `heap_leave_005322c0(lock)`.

With the node detached it computes `payload = esi + 8`; if non-null it reads the byte at `source` into DL and writes it at `payload[0]` (node+8). It then loads `anchor` from stack arg2, pops EDI, writes `anchor` into `node[0]`, copies `[anchor+4]` into `node[4]`, loads `edx = [anchor+4]`, writes `node` through `edx` (`*[anchor+4] = node`), stores `node` into `[anchor+4]`, loads `out` from stack arg1, writes `node` through `out`, pops ESI and exits `ret 0xc`. The body has no x87 use.

## State ownership

Owner declarations are in [startup_layer_00490320_2048_owner.hpp](startup_layer_00490320_2048_owner.hpp).

- `005e4fe8` `heap_manager_005e4fe8` (`void*` cell, exact admitted entry-289 symbol `?heap_manager_005e4fe8@porsche@@3PAXA`; the body loads the manager pointer from this cell). **Conflicts recorded:** `data_005e4fe8` and `startup_heap_state_005e4fe8` are declared by other runs at the same address, and `porsche/application_context_base.hpp` declares accessor `application_context_heap_state_005e4fe8()` (returns the current pointer stored at `005e4fe8`). No new data owner introduced.

Reused canonical porsche/ declarations (all admitted definitions): `porsche/heap.hpp` `heap_enter_005322b0` and `heap_leave_005322c0` (`void __cdecl(void*)`), and `porsche/application_context_base.hpp` `application_context_new_head_0059eeb0` (`void __cdecl(uint32, uint32)`).

**Function-provider spelling conflicts recorded for the same VAs in the admitted build:** `005322b0` is also defined as `splash_progress_enter_lock_005322b0` (`porsche_recovered_links.lib`), `window_message_pump_005322b0` and `window_worker_game_pump_005322b0` (`porsche_window_links.lib`); `005322c0` likewise as `splash_progress_leave_lock_005322c0`, `window_message_dispatch_005322c0` and `window_worker_game_dispatch_005322c0`. This packet reuses the original heap-lock wrapper declarations from `source/recovered/Porsche.exe/heap_locks.cpp`. No unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00490320-2048/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`lock-field`, `refill-branch`, `head-advance-store`, `leave-lock-load`, `node-payload-offset`, `source-slot`, `source-byte`, `payload-store`, `node-anchor-store`, `anchor-next-load`, `node-back-store`, `cell-link-store`, `anchor-next-store`, `out-pointer-load`, `out-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-null pool head, empty head triggering the `0059eeb0(1,0)` refill stub, varied node chain lengths, lock values, source bytes, manager/self/anchor/out placements and non-periodic arena fills. Each case resets the arena, `heap_manager_005e4fe8`, globals, stub chain and log between original and C++ invocations and compares the whole arena, manager/global state, ordered call log with endpoint arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All three direct calls and the data relocation are raw-identity patched.

## Failed attempts and dropped controls

None: attempt 001 passed and all 15 unique-anchor mutations were detected; no controls were dropped.

## Admission

This packet provides `?callee_00490320@porsche@@YGXPAX00@Z` and references only proved existing providers (`heap_enter_005322b0`, `application_context_new_head_0059eeb0`, `heap_leave_005322c0`) and the existing `heap_manager_005e4fe8` cell. No new data owner, no unowned callees, provider spelling conflicts recorded above. No startup or gameplay acceptance.
