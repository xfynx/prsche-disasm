# Run2040: startup layer 005342a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 99-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 10 mutations detected.

One 99-byte body at `005342a0..00534302` (automatic-index `body_bytes=99`, checked against the file-backed PE bytes; 42 instructions, body hash `9457ec43a7b2d61b2fbdad06c6a4b544b3da0d4ceb284023539a3a9dce63388e`, plain `ret` exits at `005342f9` and `00534302`), the requested `?sink_005342a0@porsche@@YAIPAX@Z` (`unsigned int __cdecl porsche::sink_005342a0(void*)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1627 declares and calls it), and unresolved in `build-2022.log` (`startup_layer_00534310_1627.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 42 instructions, the body hash, eight direct-call relocations, zero absolute data operands and both `ret` exits. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?sink_005342a0@porsche@@YAIPAX@Z`. ABI correction: none; Run1627's declaration `unsigned int __cdecl sink_005342a0(void*);` already matches.

## Recovered behavior

`unsigned int __cdecl sink_005342a0(void* arg)` reserves a 0x60-byte stack buffer and saves EBX/ESI/EDI. It calls `00533fc0()` for a size, `0056dac0(size)` (stdcall) for a block pointer, and returns 0 immediately when that pointer is null. Otherwise it calls `00534010(block)`, captures a 96-byte snapshot of shutdown configuration into the stack buffer via `00570ed0(&buffer)`, calls `00534550()`, then calls `005695a0(arg, block, size)` and keeps its return in EDI. It restores the stack snapshot via `00570f00(&buffer)`, frees the block through `0056dae0(block)` (stdcall), returns the `005695a0` result in EAX, and restores EBX/ESI/EDI and the 0x60-byte frame with plain `ret` (caller cleans the one stack argument). The snapshot buffer is at `esp+0x10` before the intervening pushes and at `esp+0x20` before the restore call; `[esp+0x78]` after the intervening pushes is the caller's first stack argument.

## State ownership

Owner declarations are in [startup_layer_005342a0_2040_owner.hpp](startup_layer_005342a0_2040_owner.hpp). Canonical `porsche/window_shutdown.hpp` declaration reused: `00534550` `window_shutdown_prepare_00534550` (`std::uint32_t __cdecl(void)`, admitted definition in `source/recovered/Porsche.exe/window_shutdown.cpp`). **Callee name/signature conflict recorded:** `porsche/splash_progress.hpp` declares `void __cdecl splash_progress_driver_frame_end_00534550(void)` at the same VA; this body pushes no arguments and ignores EAX, and the canonical `window_shutdown_prepare_00534550` is reused.

Provided/owned callees reused: `00533fc0` `sink_00533fc0` (Run2039, unsigned int cdecl no args, plain `ret`), `0056dac0` `child_0056dac0` (Run1159, `void* __stdcall(int32)`, `ret 4`), `00570ed0` `startup_cursor_state_save_00570ed0` (Run371, `void __cdecl(void*)`), `00570f00` `startup_cursor_state_restore_00570f00` (Run371, `void __cdecl(const void*)`), `0056dae0` `child_0056dae0` (Run1193, `int __stdcall(void*)`, `ret 4`). No direct data cells are referenced.

**Unprovided/unowned callees exposed on admission:**

- `00534010` `sink_00534010`, 406-byte original body `00534010..005341a5`, cdecl one stack argument, caller-clean; already unresolved in `build-2022.log` from `startup_layer_00534310_1627.obj` and not closed by this packet.
- `005695a0` `sink_005695a0`, new boundary with no prior owner declaration and no `build-2022` symbol; original 24-byte body `005695a0..005695b7` reads three stack arguments and tail-calls `00562340` with caller cleanup, declared `unsigned int __cdecl(void*, void*, std::uint32_t)`. Its own callee `00562340` is not directly exposed until `005695a0` is recovered.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005342a0-2040/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`size-stash`, `alloc-arg-size`, `null-branch`, `init-buffer-arg`, `arg-select`, `worker-size-arg`, `restore-pointer`, `restore-call-arg`, `free-pointer`, `early-return`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering both null and non-null allocation branches, varying sizes, arena argument/block pointers, snapshot contents, stub return values, a controlled sentinel word above the stack argument, and a non-periodic arena. Every direct call is patched with a raw call-target identity check; endpoint stubs log ordered arguments, pointer offsets, snapshot first/last words and restored buffer content, and write deterministic arena markers. Each case resets the arena, all stub globals and logs, the saved snapshot pointer and input registers between original and C++ invocations and compares the whole arena, ordered call log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts and no dropped controls; attempt 001 passed both variants and all 10 material controls.

## Admission

Admission exposes two unowned callees (`00534010` already in `build-2022.log`, and new `005695a0`) and records the `00534550` canonical-name conflict. No data cells are owned or conflicted by this body. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2022.log` (concurrent workers active): **133 unresolved automatic-index function VAs remaining**; this packet closes `005342a0`.
