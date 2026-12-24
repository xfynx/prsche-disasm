# Run1986: startup layer 0055d7a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 96-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 12 mutations detected.

One 96-byte body at `0055d7a0..0055d7ff` (automatic-index extent `body_bytes=96`, checked against the SHA-checked file-backed PE bytes, body hash `90c39693244e05fae0a9ac080f16aa341fb6e271d60edc2a3cb27a4b910e2e34`), requested in `build-1966.log` as `?callee_0055d7a0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::callee_0055d7a0(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1654 only declares/calls it), and unresolved in `build-1966.log` and `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no internal branch to an outside handler. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 29 instructions, the body hash and the single plain `ret` at `0055d7ff` (all branches target that epilogue). [Relocation table](relocation_table.inc) patches 7 data words (three `006a4660`, two `006a3d30`, one literal `0055d9b0` callback address and the final `006a4660`) and 4 direct-call rel32 fields (`0055f420`, `0055f980`, `0055f740`, `00557380`). The code pointer `0055d800` is left as the original immediate literal.

`dumpbin /symbols` confirms the exact requested symbol `?callee_0055d7a0@porsche@@YAIXZ` in both `/Od` and `/O2` body objects, so no ABI correction was needed; Run1654 `startup_layer_0048c4d0_1654_owner.hpp` already declares the matching `unsigned int __cdecl callee_0055d7a0();`.

## Recovered behavior

`unsigned int __cdecl callee_0055d7a0()`: read `active = network_worker_active_006a4660`. If `active != 0`, return it immediately (EAX = nonzero). Otherwise push `&network_worker_thread_006a3d30`, `-1`, `-1`, `active` (`0`) and the callback literal `0x55d800`, then call `window_thread_start_0055f420(callback, stack_and_priority, priority, unused4, output)` and clean the five stack words with `add esp,0x14`. Reload `active`: when it is now nonzero, go to the cleanup label. Otherwise loop: call `sink_0055f980(&network_worker_thread_006a3d30)`; when it returns nonzero, go to cleanup; otherwise call `file_sleep_0055f740(1)`, clean the pushed argument, reload `active`, and repeat the lookup while `active == 0`. Cleanup registers `network_cleanup_stop_worker_0055d9b0` through `thread_exit_register_00557380`, reloads `active` and returns it in EAX. The body reads no absolute cells beyond `006a4660`, uses no x87 state and preserves nonvolatile registers.

## State ownership

Owner declarations are in [startup_layer_0055d7a0_1986_owner.hpp](startup_layer_0055d7a0_1986_owner.hpp).

- `006a4660`: canonical `std::uint32_t network_worker_active_006a4660` (`porsche/network_workers_members.hpp`, real definition in `source/recovered/Porsche.exe/network_workers_members.cpp`, registry `native-differential-verified`). **Owner/view conflict recorded:** Ghidra `Global::DAT_006a4660` int view and Ghidra `extern int DAT_006a4660`; one admitted C++ owner (`std::uint32_t`).
- `006a3d30`: canonical `ThreadRecord network_worker_thread_006a3d30` (`porsche/network_workers_members.hpp`, real definition in `source/recovered/Porsche.exe/network_workers_members.cpp`). **Owner/view conflict recorded:** Ghidra `Global::DAT_006a3d30` `undefined` 1-byte view; one admitted C++ owner (28-byte `ThreadRecord`).
- `0055d800`: **literal-only code operand without a data owner** (Ghidra `LAB_0055d800`, the unindexed code start immediately after this body; automatic-index gap `0055d800..0055d9af` before `0055d9b0`). The body only pushes this callback pointer to `window_thread_start_0055f420` and never calls or dereferences it itself; kept as the original immediate, following the Run1907 literal-only convention. No new symbol is exposed to admission.
- No new data owner and no other data-cell owner conflicts.

Direct callees all reuse existing owned/provided boundaries:

- `0055f420` `window_thread_start_0055f420` — canonical `porsche/window_threads.hpp` (also declared with the same signature in `porsche/window_create.hpp`); real definition in `source/recovered/Porsche.exe/window_threads.cpp` (Run1700/registry `native-differential-verified`).
- `0055f980` `sink_0055f980(void*)` — provider Run1910 (`startup_layer_0055f980_1910.hpp/.cpp`), exact symbol `?sink_0055f980@porsche@@YAIPAX@Z`; no canonical `porsche/` header declaration exists for this VA.
- `0055f740` `file_sleep_0055f740(std::uint32_t)` — canonical `porsche/file_wait.hpp` (same declaration in `porsche/file_disk.hpp`); real definition in `source/recovered/Porsche.exe/file_events.cpp` (registry `native-differential-verified`). **Owner-name conflict recorded:** `porsche/window_create.hpp` declares `void __cdecl window_idle_0055f740(std::uint32_t)` and `porsche/window_position.hpp` declares `std::uint32_t __cdecl window_position_idle_0055f740(std::uint32_t)` for the same VA; the admitted C++ definition uses `file_sleep_0055f740`, which this packet reuses.
- `00557380` `thread_exit_register_00557380(void (__cdecl*)())` — canonical `porsche/file_threads.hpp` (same declaration in `porsche/startup_input.hpp`); real definition in `source/recovered/Porsche.exe/application_pool.cpp` (registry `native-differential-verified`).
- `0055d9b0` `network_cleanup_stop_worker_0055d9b0()` — canonical `porsche/network_cleanup.hpp`; real definition in `source/recovered/Porsche.exe/network_workers_members.cpp` (`native-differential-verified`); it is only passed as the exit callback address and is not called here.

Unowned direct callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0055d7a0-1986/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`entry-load`, `entry-branch`, `start-priority`, `start-stack`, `callback-literal`, `thread-pointer-arg`, `post-start-branch`, `sink-pointer-arg`, `sleep-arg`, `loop-target`, `exit-callback`, `exit-reload`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena and thread record, deterministic `window_thread_start_0055f420`/`sink_0055f980`/`file_sleep_0055f740`/`thread_exit_register_00557380` logging stubs, and six driver modes covering early return, active set after start, sink hit, active set after sleep, loop re-entry on a zero sink, and second-sleep exit. Each case resets the arena, thread record, active word, stub counters and log between original and C++ invocations, asserts every raw absolute operand and call opcode/target, and compares the whole arena, thread record and active word, ordered call log with arguments, return EAX/EDX (with deterministic ECX/EDX inputs before the call), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: `/Od` failed with `divergence return registers case=1 scenario=0`. The first fixture did not initialize the caller EDX/ECX inputs before `invoke`'s indirect call; the early-return path leaves EDX untouched, so the compiler's differing caller EDX values for the original and C++ invocations diverged even though the body preserved EDX. Attempt 002 added a temporary diagnostic that confirmed `EAX=0x100` and both active words equal while the EDX inputs differed. Attempt 003 sets deterministic scenario-derived ECX/EDX inputs before every call and passes all 12 controls; no dropped controls.

## Admission

No unowned direct callees and no data-owner conflict unresolved; this packet provides the requested exact symbol `?callee_0055d7a0@porsche@@YAIXZ`. The literal callback operand `0055d800` remains the original immediate and exposes no linker symbol. No startup or gameplay acceptance.
