# Run2142: startup layer 00562340

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 71-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 10/10 material mutations detected.

One 71-byte body at `00562340..00562386` (automatic-index `body_bytes=71`, checked against the SHA-checked file-backed PE bytes; body hash `725b6f3abb80ace8814220902dff0229cfe3d0c48e245642651bd3cc298bb4fa`, 20 instructions, plain `ret` exit at `00562386`), the build-2135 unresolved symbol `?sink_00562340@porsche@@YAIPAX0I@Z` (`unsigned int __cdecl porsche::sink_00562340(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2106 only declares and calls it), unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 20 instructions, body hash, two direct-call relocations (`00568e90` at offset `0x31`, `00568d50` at offset `0x3f`), two absolute data/function-pointer operands (`005df770` at `0x19`, `00562390` at `0x3a`), and the single exit.

## Recovered behavior

`unsigned int __cdecl sink_00562340(void* arg, void* buffer, unsigned int size)`: reserves a 16-byte context local, stores `{arg, buffer, size, 1}` in order (the +0xc diagnostic flag is initialized to one), and reads `resource_leaf_group_005df770` into EDX. It leaves the context pointer ECX and group word EDX on the stack while pushing `arg` for `file_device_name_00568e90(const char*)`; that one-argument cdecl callee consumes only the top word (`arg`) and leaves the lower two prepared dispatch arguments in place. After `add esp,4` discards the path argument, it pushes the returned device (EAX) and the immediate callback pointer `file_save_callback_00562390` and calls `resource_leaf_atomic_dispatch_00568d50(callback, device, group, &context)`. It cleans `0x20` stack bytes and returns the dispatcher's EAX with plain `ret` (caller-cleaned three-argument cdecl). The requested cdecl ABI matches the body and Run2106's caller declaration exactly; no ABI correction and no caller declaration needs alignment.

## State ownership

Owner declarations are in [startup_layer_00562340_2142_owner.hpp](startup_layer_00562340_2142_owner.hpp).

Reused canonical declarations (all defined by the admitted build):
- `00568e90` `file_device_name_00568e90(const char*)` (`porsche/files.hpp`, uint32 cdecl; exact symbol in `porsche_game_entry_bridges.lib`).
- `00568d50` `resource_leaf_atomic_dispatch_00568d50(ResourceLeafAtomicCallback, uint32, uint32, void*)` (`porsche/resource_leaf.hpp`, int cdecl; exact symbol in `porsche_original.lib`).
- `005df770` `resource_leaf_group_005df770` (`porsche/resource_leaf.hpp`, uint32 cell; exact symbol in `porsche_original.lib`; source/recovered `resource_dispatch_globals.cpp` initializes it to `0x64`). **Recorded owner conflict:** Ghidra labels the cell `DAT_005df770`; no competing C++ storage or alternate spelling was found.
- `00562390` `file_save_callback_00562390(uint32, void*)`: no canonical `porsche/` header exists; the run-local declaration matches the exact provided symbol `?file_save_callback_00562390@porsche@@YAHIPAX@Z` defined by Run842 and `porsche_game_entry_bridges.lib`. No caller declaration needs alignment.

No unowned callees: all direct callees and the callback are provided, so admission would expose no new function symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00562340-2142/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`arg3-slot`, `arg2-slot`, `arg1-slot`, `group-cell-load`, `flag-value`, `callback-operand`, `device-return-pass`, `context-first-word`, `buffer-slot`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x8000-byte arena, rotating path/buffer offsets, non-arena path and buffer markers, sizes through `0xffffffff`/`0x80000000`, and varying `resource_leaf_group_005df770` (including 0, `0xffffffff`, `0x80000000` and the original `0x64`). Both call relocations and both absolute operands are raw-identity checked and patched to logging stubs that record path, device result, callback identity, group and all four context words, mutate an in-arena buffer, and return deterministic EAX. Each case resets the arena, global cell and log between original and C++ invocations and compares the whole arena, data cell, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: the OD fixture crashed (`fault at 0092eda0 code=c0000005 case=1 scenario=0`) because the fixture's `patch_call` helper wrote rel32 relative to the original VA base instead of the runtime VirtualAlloc copy address. The helper now computes `replacement - (A(p) + off + 5)`.
- Attempt 002 preserved: both variants passed and all mutation objects compiled, but the runner failed to launch `mutation-dispatch-callback.exe` with **WinError 740** because the executable name contained `dispatch` (see Run581). The control was renamed to `callback-operand` without changing its anchor or replacement; no control was dropped.
- Attempt 003 passed both variants and all 10 material controls. No dropped controls.

## Admission

This packet provides `?sink_00562340@porsche@@YAIPAX0I@Z`, reuses canonical `file_device_name_00568e90`, `resource_leaf_atomic_dispatch_00568d50`, `resource_leaf_group_005df770` and provided `file_save_callback_00562390`, exposes no unowned callees, and records only the `DAT_005df770` view label for `resource_leaf_group_005df770`. No registry update, commit or push; no startup or gameplay acceptance.
