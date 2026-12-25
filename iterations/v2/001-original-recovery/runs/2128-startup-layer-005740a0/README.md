# Run2128: startup layer 005740a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 193-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 12/12 material mutations detected.

One 193-byte body at `005740a0..00574160` (automatic-index `body_bytes=193`, checked against the SHA-checked file-backed PE bytes; body hash `f8950b10f00fd631d23cb8f7ffd78d98a91ddc4fda256f91faedd7e01f528dd9`, 61 instructions, plain `ret` at `00574160`), the build-2112 unresolved symbol `?endpoint_005740a0@porsche@@YAXIIII@Z` (`void __cdecl porsche::endpoint_005740a0(unsigned int, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1478 only declares/calls it), and unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 61 instructions, the body hash, zero direct calls, 12 data relocations and the single exit.

## Recovered behavior

The cdecl body saves ESI/EDI and clamps four unsigned stack arguments as signed 32-bit integers. Arguments 1 and 3 (kept in EDI/ESI) are first clamped up to `0` when negative; arguments 2 and 4 (kept in EDX/ECX) are likewise clamped up to `0`. The upper bound for arguments 1 and 3 is `data_005de624` when nonzero, otherwise `render_display_texture_width_005deac8`; values above it are replaced by that bound. The upper bound for arguments 2 and 4 is `data_005de628` when nonzero, otherwise `render_display_texture_height_005deacc`; values above it are replaced by that bound. Each intermediate clamp is also written back into the argument's stack slot.

It then stores the four clamped integers into the canonical configuration array: `window_shutdown_config_005de620[5]` (VA `005de634`) = arg1, `[6]` (`005de638`) = arg2, `[7]` (`005de63c`) = arg3, `[8]` (`005de640`) = arg4. Interleaved with those stores it converts each clamped integer with `fild dword` and stores the resulting float with `fstp dword` (respecting the current x87 rounding control): `data_006a6410` = float(arg1), `data_006a6414` = float(arg2), `data_005dfa14` = float(arg3), `data_005dfa18` = float(arg4). It restores ESI/EDI and exits with a plain `ret` (cdecl, caller cleans the four arguments). No x87 values remain on the stack.

## State ownership

Owner declarations are in [startup_layer_005740a0_2128_owner.hpp](startup_layer_005740a0_2128_owner.hpp). The requested cdecl ABI matches the body and Run1478's caller declaration exactly; no ABI correction or caller alignment is needed.

Reused canonical `porsche/` declarations and admitted definitions:
- `005de620` `window_shutdown_config_005de620[12]` (`std::uint32_t[12]`, `porsche/window_shutdown.hpp`; admitted `porsche_original.lib` SECT3). The body writes indices 5..8 (`005de634`, `005de638`, `005de63c`, `005de640`), matching Run2039's consumer `sink_00533fc0`.
- `005deac8` `render_display_texture_width_005deac8`, `005deacc` `render_display_texture_height_005deacc` (`std::uint32_t`, `porsche/render_display.hpp`; admitted `porsche_original.lib` SECT3 offsets `0x1c`/`0x20`).

Reused admitted run-local scalar data owners (Run1714 data pass, `porsche_game_entry_bridges.lib` SECT4):
- `005de624` `data_005de624`, `005de628` `data_005de628` (`std::uint32_t`; read as the nonzero upper bounds and matched to caller Run1478's reads).

**Data-cell owner/storage conflict recorded:** the canonical `window_shutdown_config_005de620[12]` array also spans `005de624` and `005de628` as indices 1 and 2, while Run1714 defines separate scalar storage `data_005de624`/`data_005de628` at those VAs in the admitted build. This body reads the scalar owners (to agree with caller Run1478) and writes canonical array indices 5..8 (to agree with consumer Run2039). The admitted build therefore contains a source-level storage split between the scalar copies and the array; full canonicalization (aliasing or removing the scalar copies so array clears/memsets also cover them) remains recorded, not silently resolved. No other owner spelling was found for `005de634`/`38`/`3c`/`40`.

New data owners (no prior source definition or competing spelling; Ghidra only records `DAT_006a6410`, `DAT_006a6414`, `DAT_005dfa14`, `DAT_005dfa18`):
- `006a6410` `data_006a6410`, `006a6414` `data_006a6414` — `float`, loader-zero `.bss` cells (not file-backed).
- `005dfa14` `data_005dfa14`, `005dfa18` `data_005dfa18` — `float`, file-backed writable `.data` cells; raw PE initial bits at `005dfa14` are `00 00 20 44` (`0x44200000` = 40.0f) and at `005dfa18` are `00 00 f0 43` (`0x43f00000` = 480.0f).

No direct callees; admission exposes no unowned callees. Admission of the body would expose four new unresolved data names (`?data_006a6410@porsche@@3MA`, `?data_006a6414@porsche@@3MA`, `?data_005dfa14@porsche@@3MA`, `?data_005dfa18@porsche@@3MA`) until owners are added.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005740a0-2128/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`arg1-lower-test`, `arg3-load-slot`, `width-fallback`, `arg1-upper-compare`, `arg2-load-slot`, `arg4-load-slot`, `height-fallback`, `arg2-upper-clamp`, `arg3-store-offset`, `float-arg1-store`, `float-arg3-store`, `fild-arg4-slot`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, negative/zero/at-bound/above-bound arguments, nonzero and zero scalar bound cells (exercising both fallback to the texture width/height cells), large integers including `16777217` and `1000001` that expose `fstp dword` rounding across the control words, and varied initial array/float values. Each case resets the arena, all 12 array words and all cells between original and C++ invocations and compares the scalar bound cells, texture cells, whole array, all four float cells by raw bits, the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All 12 absolute data relocations are raw-identity patched.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 12 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?endpoint_005740a0@porsche@@YAXIIII@Z`; it reuses canonical `window_shutdown_config_005de620` (indices 5..8) and `render_display_texture_width_005deac8`/`_height_005deacc`, reuses scalar `data_005de624`/`data_005de628` with the recorded storage-split conflict, introduces four new float data owners (`data_006a6410`, `data_006a6414`, `data_005dfa14`, `data_005dfa18`) and exposes no unowned callees. No registry update, commit or push; no startup or gameplay acceptance.
