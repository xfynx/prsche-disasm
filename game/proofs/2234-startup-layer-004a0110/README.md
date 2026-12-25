# Run2234: startup layer 004a0110

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 387-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 13/13 mutations detected. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

One 387-byte body at `004a0110..004a0292` (114 instructions, 24 relocations, one plain `ret` exit at `004a0292`), requested by Run2064 as `?sink_004a0110@porsche@@YAXPAX0@Z` (`void __cdecl porsche::sink_004a0110(void*, void*)`). The automatic index entry exists and matches the SHA-checked file-backed PE bytes; no supplement, 3DNow!, external handler jump, mid-function entry or overlapping/interior index entry. The target was absent from `source/recovered/functions.json`, had no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and was unresolved in `build-game-2212.log`.

## Recovered behavior

Cdecl record builder with two caller-cleaned stack pointers: `[ebp+8]` is the output record (`out_record`), `[ebp+0xc]` is the source state (`source`); plain `ret`, void result. Caller Run2064 pushes `source` then `out_record` and cleans both with `add esp`; the body never reads ECX or EDX as receivers.

It loads the global word `00606ac4` into `[out+4]`, copies the three source dwords at `source+0x330..+0x338` to `out+0x18..+0x20`, writes `source+0xd80` -> `out+2`, `source+0xd94` -> `out+0`, `source+0xd8a` -> `out+3`, and compares `source+0x424` with `0.5f` using `fcomp`/`test ah,0x41`: `out+1` is `1` only when the source value is strictly greater than `0.5f`, else `0`.

It then converts nine source floats at `source+0x364 + 4*i` via `fld; fmul 65536.0f; fstp f32; fld; fistp i32` (honoring the live x87 rounding control word) into a local 9-dword array, passes that array and `out+0xa` to `0049fe60` (cdecl two pointers, caller cleans 8), and performs four more conversions from `source+0x38c`, `source+0x33c`, `source+0x340`, `source+0x344`: multiply by `1000.0f`, compare with `0.0f` (C0 chooses `+0.5f` vs `-0.5f`), add the bias with `fxch`/`fadd`, call `005a0f98` (the chop-rounding x87 FTOL helper consuming live ST0), discard the leftover bias with `fstp st(0)`, and store the low word into `out+8`, `out+0x12`, `out+0x14`, `out+0x16` respectively. Returns restoring EDI/ESI/EBP; the 9-dword array and scratch stack slots are frame-local.

## State ownership

Owner declarations and compatibility notes are in [startup_layer_004a0110_2234_owner.hpp](startup_layer_004a0110_2234_owner.hpp).

Reused canonical declarations/providers:
- `005a0f98 audio_stream_ftol_005a0f98` (Run522 canonical cdecl `std::int64_t()`; consumes live ST0 with RC=chop and restores the incoming control word in EDX:EAX).
- `00606ac4 startup_sequence_word_00606ac4` (`porsche/startup_sequence.hpp`, `std::uint32_t` canonical `porsche_original.lib` definition). Conflicts: Run1414 `startup_time_00606ac4`, Run1286 `session_cell_00606ac4` pointer/array, Run1567 array `[0x400]`, Run1680 `global_00606ac4` reference; canonical scalar reused.
- `005b23f0 render_surface_half_005b23f0` (`const float 0.5f`, Run511 admitted definition). Conflicts: Run1570 non-const `audio_voice_selector_scale_005b23f0`, `const_`/`float_`/`data_`/`session_cell_` spellings, Ghidra `DAT_005b23f0`.
- `005b3e68 sky_blend_scale_005b3e68` (`const float 65536.0f`, Run920 admitted definition); no competing spelling found.
- `005b2428 data_005b2428` (`float 1000.0f`, Run1873 admitted definition); no competing spelling found.
- `005b23f8 rectangle_zero_005b23f8` (`const float 0.0f`, Run382 admitted definition). Conflicts/aliases: Run1873 aliases `const_`/`constant_`/`float_`/`startup_frame_zero_`, Run1712 aliases `audio_voice_zero_`/`float_zero_`/`data_`, Ghidra `DAT_005b23f8`.
- `005b2448 sky_map_minus_half_005b2448` (`const float -0.5f`, Run911 admitted definition). Conflicts/aliases: Run1873 `float_005b2448` alias, Run1286/1443 `session_cell`/`float_`/const spellings.
- `005b242c startup_limit_005b242c` (non-const `float 100.0f`, Run1873 admitted definition). Conflicts: Run1873 separately defines `const float const_005b242c` and `float_005b242c` in the same pass while also `/alternatename`-aliasing their `3MB` spellings to `startup_limit_005b242c`'s `3MA`; Run1411/1444 use `const_005b242c`/`float_005b242c`; Ghidra `DAT_005b242c`.

Exposed unowned direct callee (transport declaration only):
- `0049fe60 callee_0049fe60`: 440-byte body `0049fe60..004a0017`; cdecl two stack pointers (`int*` 9-dword input array, `unsigned short*` 4-word output), plain `ret`, void result. Ghidra inferred `__stdcall`, disproved by the Run2234 caller's `add esp,8`; body reads `[ebp+8]`/`[ebp+0xc]` and calls `005624b0` twice. No prior definition or canonical `porsche/` declaration.

No new data owner is created by this packet. No registry, canonical header, production build file, commit or push was changed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-004a0110-2234/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected**. Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, source/destination records, half-integer products for the 9-element `fistp` loop (exposing control-word rounding), varied `>0.5`/`<0.5`/`==0.5`/NaN/±inf inputs for the flag compare, positive/negative/half-threshold inputs for the four bias/FTOL conversions, and the fixture `0049fe60` / `005a0f98` stubs. The FTOL stub implements the canonical Run522 ABI/behavior (consume live ST0, RC=chop, restore CW). Each case resets the arena/globals and compares the ordered log with arguments, globals, whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. `/Od` and `/O2` symbols match.

Exact mangled symbols from `dumpbin /symbols` (identical in `/Od` and `/O2`):
- `?sink_004a0110@porsche@@YAXPAX0@Z` — `void __cdecl porsche::sink_004a0110(void*, void*)`
- `?callee_0049fe60@porsche@@YAXPAHPAG@Z` — `void __cdecl porsche::callee_0049fe60(int*, unsigned short*)`
- `?audio_stream_ftol_005a0f98@porsche@@YA_JXZ` — `__int64 __cdecl porsche::audio_stream_ftol_005a0f98(void)`
- `?startup_sequence_word_00606ac4@porsche@@3IA`, `?render_surface_half_005b23f0@porsche@@3MB`, `?sky_blend_scale_005b3e68@porsche@@3MB`, `?data_005b2428@porsche@@3MA`, `?rectangle_zero_005b23f8@porsche@@3MB`, `?sky_map_minus_half_005b2448@porsche@@3MB`, `?startup_limit_005b242c@porsche@@3MA`

## Failed attempts and dropped controls

Attempt 001 passed both base variants (`/Od` and `/O2`) but the mutation `array-step-store` (`mov dword ptr [ecx], ebx` -> `add dword ptr [ecx], ebx`) was non-material: the cleared local array slot started at zero, so `add` produced the same value as `mov`. That false control was dropped (per instructions, drop non-material mutations) and attempt 002 passed all 13 remaining material controls. Attempt 001 remains preserved in the immutable experiments archive.

## Scope notes

No admission/build integration or registry update was performed; the packet leaves the requested production files untouched for the coordinator. No startup or gameplay acceptance is claimed.
