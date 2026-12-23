# Run1544: startup-layer pool array release 0044af80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the heap-manager cell and the four call boundaries with proof-only transport. Attempt 002: 5 mutations detected.

## Recovered behavior

One 116-byte body at `0044af80..0044aff4`, the requested `?pool_array_release_0044af80@porsche@@YIXPAX0@Z` (`void __fastcall pool_array_release_0044af80(void*, void*)`), receiver in `ECX`. It walks `count = [self+0x18]` entries of the pointer array at `[self]`; for each non-null entry it releases `[entry+0x10]` through `0059f050`, then takes the heap lock `[[005e4fe8]+0x28]`, pushes the entry onto the intrusive list at `[heap+0x28]+0x18` (saving the old head at `[entry+4]`), and leaves the lock. It then releases `[self]`, clears `[self]` and `[self+0x18]`, and calls `0044d660` with `ECX = self+0xc`.

## State ownership

- `005e4fe8`: direct cell read. Dominant cell spelling `heap_manager_005e4fe8` (67 run files); the production header instead exposes `application_context_heap_state_005e4fe8()` in [application_context_base.hpp](../../../source/include/porsche/application_context_base.hpp), backed by `application_heap_contexts.current` in [application_heap_state.cpp](../../../source/recovered/Porsche.exe/application_heap_state.cpp). Other spellings: `data_005e4fe8` (Runs1146/1148/1151), `fixture_heap_state_005e4fe8` (Runs646/652/661), `startup_global_005e4fe8` (Runs1268/1272). Owner conflict recorded, not resolved here.
- `0059f050`: registry `application_release_0059f050` (native-differential-verified, `application_alloc.cpp`). Conflicts: `free_0059f050` (Run1449 header), `startup_network_free_0059f050` (Runs939/940/950/952).
- `005322b0` / `005322c0`: registry `heap_enter_005322b0` / `heap_leave_005322c0` (native-differential-verified, `heap_locks.cpp`). Conflicts: `window_message_pump_005322b0`, `window_message_dispatch_005322c0`, `splash_progress_enter_lock_005322b0`, `splash_progress_leave_lock_005322c0`.
- `0044d660`: run-owned `child_0044d660` (Run1097), declared `void __cdecl child_0044d660()`; Run1097 records `ECX` as the receiver, so the call site's `ECX = self+0xc` is the real transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-44af80-1544/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.

Twenty scenarios vary the entry count (`0..5`), null and non-null entries, list-head state and lock identity. The fixture logs every endpoint call with its argument, resets the arena between original and C++ invocations, and compares the whole arena, the ordered call log and stack balance. Relocations are patched at call offsets `0x01c`, `0x02e`, `0x03f`, `0x054`, `0x06c` and data offset `0x023`.

Mutants kept: loop step `inc ebp` -> `add ebp, 2`; null branch `je` -> `jne`; element link `[esi+4]` -> `[esi+8]`; list head `[edi+0x18]` -> `[edi+0x14]`; final clear `[ebx] = 0` -> `[ebx] = 1`.

Dropped control: return-register comparison (the body is void and the final value is left by the `0044d660` stub); nonvolatile registers are not compared because the fixture's own `/Od` register allocation differs per call site.

## Admission

Admission would expose four callees: `0059f050`, `005322b0`, `005322c0` (registry-owned) and `0044d660` (Run1097-owned, not registry). It would also expose the `005e4fe8` heap-manager cell, whose production source currently models it through an accessor function. No startup or gameplay acceptance.
