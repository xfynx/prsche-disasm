# Run2096: startup layer 0042f590

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 201-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 26 mutations detected.

One 201-byte body at `0042f590..0042f658` (automatic-index `body_bytes=201`, checked against the SHA-checked file-backed PE bytes; 74 instructions, body hash `dc1d17d19b889454f7500127a9766f81c633fba4126ba7c4274fe5b461b435dd`, single `ret 8` exit at `0042f656`), the requested `?sink_0042f590@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::sink_0042f590(void*, void*, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1678 only declares and calls it), and unresolved in `build-2044.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry and no absolute data relocation. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, nine direct call relocations and the `ret 8` exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_0042f590@porsche@@YIXPAX0II@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __fastcall sink_0042f590(self, unused_edx, a1, a2)`: ECX is the receiver `self`, EDX is ignored, `a1` and `a2` are the two stack arguments, and the exit is `ret 8` (void return). The body is straight-line (no branches): it allocates 0x10 bytes of stack locals, saves EBX/EBP/ESI/EDI, and:

1. Calls cdecl `00420900()` for an `EDX:EAX` 64-bit value, then passes that pair and a zero third argument to `004340a0(self, edx, eax, 0)`.
2. Reloads `a2` into EDI and `a1` into EBX, calls cdecl `00420760(a1, a2)`, and cleans 8 bytes.
3. Calls cdecl `00420bd0()` for an `EDX:EAX` pair and passes it to `00421770(self, edx, eax)`.
4. Forms four stack-local pointers (three inside its own frame plus `self+0xa9cc`) and calls `00431400([self+0xa9c8], arg1..arg5)` with five stack arguments.
5. Calls cdecl `00420900()` again, computes `(uint32/sign-adjusted)(eax*0.5)` and adds it to EBX, spills EBX to its frame, calls cdecl `004205a0()`, subtracts its result from EBX, and computes a signed division-by-10-style adjustment from the high dword of the first `00420900` result using magic `0x66666667` with `sar edx,2` sign fixup, adding that quotient to EDI.
6. Calls vtable slot `+0x0c` on the object at `[self+0xa9c8]` with receiver in ECX and two stack arguments `(ebx, edi)`.
7. Calls cdecl `004205c0()`, adds its result to EDI, loads the object at `[self+0xa9c4]`, reloads the spilled EBX value for the second stack argument, and calls vtable slot `+0x0c` on that object with `(spill, edi)`.
8. Restores EDI/ESI/EBP/EBX, releases the 0x10-byte frame and returns with `ret 8`. EAX/ECX/EDX on return are whatever the final virtual stub leaves (the body does not modify them after that call). No x87 activity and no absolute data cells.

## State ownership

Owner declarations are in [startup_layer_0042f590_2096_owner.hpp](startup_layer_0042f590_2096_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Reused provided/owned direct callees (exact symbols exist in admitted `porsche_game_entry_bridges.lib`): `00420900` `sink_00420900` (Run1753, `unsigned __int64 __cdecl()`), `004340a0` `sink_004340a0` (Run1997, `void __fastcall(void*, void*, u32, u32, u32)`, `ret 0xc`), `00420bd0` `sink_00420bd0` (Run1842, `unsigned __int64 __cdecl()`), `00431400` `sink_00431400` (Run1767, `void __fastcall(void*, void*, 5 x u32)`, `ret 0x14`), `004205a0` `sink_004205a0` (Run1863, `unsigned int __cdecl()`), `004205c0` `sink_004205c0` (Run1864, `unsigned int __cdecl()`).

Unowned direct callees admission would expose (no provider exists in `source/recovered`, runs or admitted libraries; fixture defines bounded logging stubs only):

- `00420760` `sink_00420760` — 20-byte body: reads two cdecl stack dwords, stores them into owned cells `0060c858`/`0060c85c`, returns `EAX=a1`, plain `ret`. This call site pushes `a2` then `a1` and cleans 8 bytes with `add esp, 8`, matching the transport `unsigned int __cdecl(unsigned int, unsigned int)`. Run1678 only used its address as an instruction literal; Run1842 owns the two data cells but no run defines the function.
- `00421770` `sink_00421770` — 266-byte body: ECX receiver + two stack dwords, `ret 8`. The call site passes ECX=self and pushes the high then low dwords of the `00420bd0` result, ignoring any return; the transport declaration `void __fastcall(void*, void*, unsigned int, unsigned int)` mirrors that frame. No run defines or declares it.

Indirect calls: vtable slot `+0x0c` on objects at `[self+0xa9c8]` and `[self+0xa9c4]` with two stack arguments (receiver in ECX, callee-cleaned, fixture fake vtables). No absolute data cells and no data-cell owner conflicts. Run1678's declaration of this VA (`startup_layer_0042f3a0_1678_owner.hpp`: `void __fastcall sink_0042f590(void*, void*, std::uint32_t, std::uint32_t)`) already matches the exact symbol/ABI; no caller alignment needed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0042f590-2096/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 26/26 mutations detected** (`receiver-load`, `first-call-arg3`, `first-call-args-swap`, `first-call-receiver`, `arg2-load`, `arg1-load`, `store-args-swap`, `second-u64-call`, `pass-pair-swap`, `call-receiver-object`, `arg1-pointer-offset`, `high-word-keep`, `halve-shift`, `add-ebx`, `mul-by8`, `sub-ecx`, `magic`, `sar-edx`, `add-edi`, `first-virtual-args-swap`, `third-call`, `second-obj-load`, `second-arg-reload`, `second-virtual-args-swap`, `second-store-spill`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena, rotating self and decoy-self layouts, rotating fake object/vtable pairs, deterministic per-call endpoint return values and sequential `word()` logs of every marker/receiver/EDX/argument from all eight direct stubs and both virtual stubs, distinct inputs including signed extremes, and raw identity checks of all nine call relocations before patching. Each case resets arena, logs and call sequence between original and C++ invocations and compares the whole arena, ordered call log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 passed both variants and 25 controls before `stack-frame` failed with a runtime fault (exit 11, fault at `00000000`): shifting the frame by four bytes makes the final `ret 8` pop the first argument as the return address, so it is an unsafe unwind mutation rather than a differential control. `stack-frame` and the analogous `add-esp-cleanup` (`add esp, 8` -> `add esp, 4`) were dropped before attempt 002; both are preserved only in the config history/attempt 001 directory.
- Attempt 002 passed both variants and the first nine controls, then the runner raised WinError 740 spawning the mutation executable named `mutation-setup-receiver.exe` (Windows installer-name elevation heuristic). The two affected mutation names were renamed (`call-receiver-object`, `arg1-pointer-offset`); no test result changed.
- Attempt 003 passed both variants and all 26 material controls. `stack-frame` and `add-esp-cleanup` were the only dropped controls.

## Admission

Unowned direct callees admission would expose: `00420760`, `00421770` (both recorded above with transport declarations). No absolute data cells; no data-cell conflicts. No registry update, commit or push; no startup or gameplay acceptance.
