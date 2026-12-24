# Run1895: startup layer 0053c3f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 30-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 30-byte body at `0053c3f0..0053c40e` (index extent `body_bytes=30`, checked against the SHA-checked file-backed PE bytes: `83ec208d442400c74424002000000050ff1540215b008b44240c83c420c3`, ending at the plain `ret` at `0053c40d`; body hash `3c80e71b65910e08403b61d561933eddd6b4d01a553efe7394541edc6df95d60`). The requested `?sink_0053c3f0@porsche@@YAXXZ` (`void __cdecl porsche::sink_0053c3f0(void)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1669 declares and calls it as an unowned callee), and unresolved in `build-1846.log`, `build-1855.log` and `build-1875.log`. No 3DNow!, no external handler jump, no branches and no direct call relocations. [Scope evidence](scope-evidence.json) pins all 8 instructions, body hash, the single absolute data/transport relocation at `+0x012` (`005b2140`) and the single plain `ret` exit at `0053c40d`. [Relocation table](relocation_table.inc) binds that operand to the fixture-owned pointer cell.

## Recovered behavior

A no-argument cdecl function with plain `ret` that queries Windows memory status. It reserves a 32-byte stack MEMORYSTATUS image (`sub esp, 0x20`), sets `dwLength = 0x20` at `[esp]`, forms `lea eax, [esp]`, pushes the buffer pointer and performs the indirect call `call dword ptr [0x5b2140]`. The PE import table identifies `0x5b2140` as Kernel32!`GlobalMemoryStatus` (WINAPI/`__stdcall`, one `LPMEMORYSTATUS` argument, void return; callee pops its 4-byte argument). The body then loads the dword at `[esp+0xc]` — offset `+0xc` in MEMORYSTATUS is `dwAvailPhys` — into EAX, balances with `add esp, 0x20` and returns. No game memory is written.

## ABI

The requested mangling `?sink_0053c3f0@porsche@@YAXXZ` is `void __cdecl(void)`: no stack arguments and plain `ret`, so the body keeps the exact requested name/ABI. The body still leaves the computed `dwAvailPhys` value in EAX; that is caller-visible state even though the void declaration discards it. The requested void signature does not disprove the body, and changing it would change the mangled name requested by Run1669. The fixture therefore compares EAX in addition to the void ABI's stack behavior. MSVC inline assembly encodes `lea eax, [esp]` as `8D 04 24` and `mov dword ptr [esp], 0x20` as `C7 04 24 20 00 00 00` (short equivalent `[esp]` forms, 2 bytes shorter total than the original's SIB+disp8 encodings); instruction order and semantics are identical and the original 30-byte body is pinned separately in the fixture/config.

## State ownership

Owner declarations are in [startup_layer_0053c3f0_1895_owner.hpp](startup_layer_0053c3f0_1895_owner.hpp). There are no writable game data cells.

- `005b2140`: occupied Kernel32 IAT slot for `GlobalMemoryStatus` (PE import descriptor parsed directly: DLL `KERNEL32.dll`, symbol `GlobalMemoryStatus`, IAT VA `0x5b2140`). It is a platform import thunk/cell, not a writable game data cell; the fixture declares a proof-only `void (__stdcall*)(void*)` pointer cell `global_memory_status_005b2140` and points the original raw operand at it. Run494 reached the same import through a wrapper named `render_resource_global_memory_status_005b2140`; that is a wrapper function name, not a competing C++ owner of the IAT slot. No data-cell owner conflict applies.

Callees admission would expose: none; the single indirect call is a Kernel32 import, controlled in the fixture by an endpoint stub with logged buffer length and fields.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053c3f0-1895/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`length-24`, `length-offset`, `return-offset-8`, `return-offset-10`, `arg-null`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic 0x2000-byte arena. The fixture validates the raw absolute operand is `005b2140`, patches it to its pointer cell, and supplies a `__stdcall` endpoint that logs the call tag, the buffer's `dwLength`, and the filled `dwAvailPhys` value (handling null safely), then writes a scenario-dependent 32-byte MEMORYSTATUS image (leaving caller-supplied `dwLength` intact). Each case resets the arena, endpoint cell and ordered log between original and C++ invocations, clears the stack below, and compares the whole arena, endpoint cell identity, ordered call log with arguments, return EAX, x87 control/status/top, both live 80-bit x87 registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts, no dropped controls and no generator correction.

## Admission

No unowned direct callees, no new game data owners and no data-cell conflicts; the single indirect target is the occupied Kernel32 `GlobalMemoryStatus` import slot. Batch of four packets (Runs1892-1895): latest local baseline `build-1875.log` has 363 unresolved function names (0 data names); these four packets close four of them. Run1893 also exposes one new unowned callee VA `00539180` (`?sink_00539180@porsche@@YIXPAX0@Z`), so with all other inputs unchanged the net unresolved function-name count is **360** (359 remaining baseline names + 1 newly exposed callee). No startup or gameplay acceptance.
