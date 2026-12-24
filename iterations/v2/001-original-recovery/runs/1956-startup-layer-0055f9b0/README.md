# Run1956: startup layer 0055f9b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 81-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 81-byte body at `0055f9b0..0055fa00` (automatic-index extent `body_bytes=81`, checked against the SHA-checked file-backed PE bytes `56 57 8b 7c 24 0c 33 c0 8b 77 18 85 f6 7c 3f 3b 35 e8 57 6a 00 7d 37 a1 ec 57 6a 00 50 e8 de 28 fd ff 8b 15 e4 57 6a 00 8b 47 14 8d 0c 76 83 c4 04 8d 34 8a 8b 0c 8a 3b c1 74 02 33 f6 8b 0d ec 57 6a 00 51 e8 c7 28 fd ff 83 c4 04 8b c6 5f 5e c3`, 29 instructions, ending at the plain `ret` at `0055fa00`, followed by `0x90` padding to the next body at `0055fa10`; body hash `7dab5f35052ed8f17f625bddce07f76526b40a225a138cabce426c8c0c872405`), the requested `?sink_0055f9b0@porsche@@YAPAXPAX@Z` (`void * __cdecl porsche::sink_0055f9b0(void *)`). The target was unprovided: absent as a registry entry, no real definition in live source or runs, unresolved in `build-1932.log` from Run1910's caller declaration (`thread_wait.cpp` only comments on an equivalent local helper and lists `0055f9b0` among `0055fa10`'s inlined recovered dependencies). No 3DNow!, no external handler jump, no mid-function entry, no overlapping index body. `dumpbin /symbols` confirms the exact requested symbol in the `/Od` body object. [Scope evidence](scope-evidence.json) pins all 29 instructions, the body hash, six relocations (four absolute data operands, two direct calls) and the sole `ret` exit. [Relocation table](relocation_table.inc) lists every data immediate and call opcode offset. `gen-body` was run without `--supplement`.

## Recovered behavior

A cdecl membership lookup taking one stack pointer `record` and returning a `ThreadEntry*` or null in EAX. It loads signed `slot = [record+0x18]`; if `slot < 0` or `slot >= thread_capacity_006a57e8` it returns 0 without locking or calling. Otherwise it enters `thread_table_lock_006a57ec` through cdecl `heap_enter_005322b0(lock)`, reads `table = thread_entries_006a57e4`, computes entry `table + slot*12`, compares `record->serial = [record+0x14]` with `entry->serial = [table+slot*12]`; on mismatch it substitutes null. It reloads the lock cell, leaves through cdecl `heap_leave_005322c0(lock)`, returns the selected entry pointer (or null) in EAX, and exits in a plain `ret` preserving ESI/EDI. It touches no x87 state and writes no memory.

## State ownership

Owner declarations are in [startup_layer_0055f9b0_1956_owner.hpp](startup_layer_0055f9b0_1956_owner.hpp). No canonical `porsche/` declaration exists for this VA itself; all boundaries reuse the canonical `porsche/file_threads.hpp` and `porsche/heap.hpp` declarations exactly once:
- Data cells `thread_entries_006a57e4` (`ThreadEntry*`), `thread_capacity_006a57e8` (`int32`), `thread_table_lock_006a57ec` (`void*`): canonical declarations in `porsche/file_threads.hpp`, definitions in admitted `porsche_original.lib` (`file_threads.cpp`). No competing owner or data-cell conflict.
- Callees `heap_enter_005322b0` and `heap_leave_005322c0` (`void __cdecl(void*)`): canonical `porsche/heap.hpp` declarations, registry entries and recovered bodies in `heap_locks.cpp`. Both call sites clean their single pushed argument with `add esp,4`, proving cdecl.

No unowned callees admission would expose, no new data owner and no data-cell owner conflicts. Ghidra `prototypes.h` infers `__stdcall` for `FUN_0055f9b0`, in conflict with the plain `ret` and the caller's cdecl cleanup; cdecl is used and the conflict is recorded.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0055f9b0-1956/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`slot-offset`, `signed-test`, `capacity-branch`, `lock-enter-arg`, `serial-offset`, `serial-branch`, `entry-stride`, `null-return`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, capacity 0..6, negative/out-of-range/signed-valid slots, matching and mismatching serials for the selected entry, distinct table entries at stride 12, and varied incoming EAX/ECX/EDX. Each case resets the arena, canonical globals and ordered log between original and C++ invocations, patches all four absolute data references and both direct calls to logging stubs, asserts the original log sequence/arguments and expected return, and compares the whole arena, globals, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned callees, no new data owner and no data-cell owner conflicts. Live-tree scan at handoff against `build-1966.log` (concurrent workers active): **157 unresolved automatic-index function VAs remaining, 153 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`**. No registry update, commit or push was performed. No startup or gameplay acceptance.
