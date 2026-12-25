# Run2028: startup layer 0058f5d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 114-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 14 mutations detected.

One 114-byte body at `0058f5d0..0058f641` (automatic-index `body_bytes=114`, checked against the SHA-checked file-backed PE bytes; 42 instructions, body hash `45c371fd3f8c868493a8c97d659fdbb6141de82a9b8912e2136b8a39e9d613a3`, plain `ret` exits at `0058f5dd`, `0058f5f7` and `0058f641`, followed by `0x90` padding), the requested `?sink_0058f5d0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0058f5d0(void)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1930 only declares and calls it), and unresolved in `build-1969.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no direct call and no absolute indirect call; the single indirect call is through vtable slot `+0x10` of the object behind `006ad768`. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, seven absolute data relocations and all three plain `ret` exits; [relocation table](relocation_table.inc) patches the seven data operands. `dumpbin /symbols` confirms the exact requested symbol `?sink_0058f5d0@porsche@@YAIXZ` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`unsigned int __cdecl sink_0058f5d0(void)`:

1. Saves ECX on the stack. Reads `device = dword[audio_ds_device_006ad760]`; when zero, returns EAX=0 with ECX restored by `pop ecx`.
2. Otherwise loads `object = dword[audio_ds_buffers_006ad768]` (element 0), sets EDX to the address of the saved ECX slot (`lea edx,[esp]`) and pushes `0`, EDX, `object`. ECX is loaded from `dword[object]` (vtable pointer) and the body calls stdcall slot `+0x10` (`ret 12`) with those three stack arguments. The method returns a status in EAX and may write the out-cursor through EDX. A non-zero status returns EAX=0 via `pop ecx; ret` (ECX becomes the saved slot's current value).
3. On status 0, reads the out-cursor from `[esp]` into EAX, loads CL from `byte[data_006b48e4]`, shifts EAX right logically by 1, and when CL is zero divides EAX unsigned by `(dword[audio_backend_channel_count_006b48dc] & 0xff)` (`div ecx`; EDX is zeroed first). When CL is non-zero the division is skipped.
4. Computes `ecx = dword[data_006ad78c] - eax`; if the signed result is negative (`jns` not taken) it adds `dword[data_006ad7b4]`. It then computes `eax = ecx*5`, loads `ecx = zero-extended word[audio_voice_limit_006b48da]`, scales EAX twice more by 5 (total 125x) and shifts left by 3 (total 1000x), sign-extends with `cdq`, divides signed `EDX:EAX` by ECX (`idiv ecx`), and returns with quotient EAX and remainder EDX after `pop ecx`. The final `pop ecx` loads the saved-slot value (cursor when the slot was written) into ECX.

The body makes no direct calls, writes no game memory and reads only the seven listed data cells; the stack slot is the method's out-cursor parameter.

## State ownership

Owner declarations are in [startup_layer_0058f5d0_2028_owner.hpp](startup_layer_0058f5d0_2028_owner.hpp). No canonical `porsche/` declaration exists for this VA. Caller Run1930's owner header already declares `unsigned int __cdecl sink_0058f5d0();` with the exact symbol and ABI; no caller alignment is needed.

Existing admitted data owners reused (a1969 / Run1873):
- `006ad760` `audio_ds_device_006ad760` (uint32; Run443/458/462/722; alias `audio_voice_global_006ad760` per Run1537/1570/1873; conflicts: Ghidra `DAT_006ad760` int/pointer/undefined4 variants).
- `006ad768` `audio_ds_buffers_006ad768` (uint32[4] from Run462; element 0 is the active buffer pointer; conflicts: Ghidra `DAT_006ad768`).
- `006b48dc` `audio_backend_channel_count_006b48dc` (uint32; Run1342/1570/1574/1855/1873; conflicts: Ghidra `DAT_006b48dc` byte/undefined variants; the body masks the low byte with `and ecx,0xff`).
- `006b48da` chose `audio_voice_limit_006b48da` (uint16; Run1291/Run1343; the body uses it as a divisor limit). Owner conflict recorded: `audio_backend_voice_selector_006b48da` (uint16; Run1306/Run1537/Run1570/Run1873) is separately defined storage in the admitted a1969 `startup_data_corrected` TU with the same VA suffix; Run1537 aliases selector -> limit while Run1570 aliases limit -> selector. Both admitted definitions remain and the split is recorded rather than silently resolved.

New data cells with no prior source owner found:
- `006ad78c` `data_006ad78c` (int32; conflicts: Ghidra `DAT_006ad78c` int/uint/undefined4).
- `006ad7b4` `data_006ad7b4` (int32; conflicts: Ghidra `DAT_006ad7b4` int/undefined4).
- `006b48e4` `data_006b48e4` (byte; conflicts: Ghidra `DAT_006b48e4` char/undefined1; adjacent `audio_voice_device_flag_006b48e5` is already owned at `+1` and is a distinct byte).

Unowned direct callees admission would expose: none (no direct call relocations). The indirect call through object vtable slot `+0x10` is not a link-time symbol; the fixture supplies the slot and logs its arguments.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0058f5d0-2028/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 14/14 mutations detected** (`device-null-branch`, `buffer-array-element`, `vtable-slot-offset`, `hresult-branch`, `cursor-shift`, `flag-branch`, `channel-mask`, `index-cell`, `index-subtract`, `wrap-branch`, `wrap-add`, `five-times`, `limit-constant`, `scale-shift`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill, arena object/vtable pairs (two objects and an alternate vtable slot `+0x14`), device null/non-null, method HRESULT failure/success, zero/non-zero flag byte, varied channel low bytes and upper bits, signed index and wrap values exercising both `jns` paths, and varied nonzero 16-bit limits. The method endpoint logs ordered arguments (including object, stack cursor pointer and zero), scenario and call count. Every scenario resets the whole arena, all seven data cells, decoy EAX/ECX/EDX and log between original and C++ invocations, and compares the whole arena, all seven data cells (including the four buffer words), ordered call log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 stopped at the `channel-mask` mutation because the fixture's only scenario with a high-bit-set `006b48dc` had a zero cursor, so `0 / 0xff` and `0 / 0xffff` both yielded zero and the control was not material. The fixture was updated so scenario 0 uses cursor 65536 with channel `0x12345601` (and scenario 15 covers cursor 0). The control was retained.
- Attempt 002 passed all 160 comparisons and all 14 material controls. No controls were dropped.

## Admission

No unowned direct callees and no data-cell owner conflicts remain unrecorded; `006b48da`'s two admitted definitions and the three new data cells are documented above. This packet provides the exact requested `?sink_0058f5d0@porsche@@YAIXZ`, closing Run1930's exposed callee. No registry update, commit or push; no startup or gameplay acceptance.
