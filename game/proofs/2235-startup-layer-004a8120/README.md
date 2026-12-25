# Run2235: startup layer 004a8120

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 390-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 15/15 mutations detected. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

One 390-byte body at `004a8120..004a82a5` (104 instructions, 33 relocations, one plain `ret` exit at `004a82a5`), requested by Run1668 as `?sink_004a8120@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_004a8120(void)`). The automatic index entry exists and matches the SHA-checked file-backed PE bytes; no supplement, 3DNow!, external handler jump, mid-function entry or overlapping/interior index entry. The target was absent from `source/recovered/functions.json`, had no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and was unresolved in `build-game-2212.log`.

## Recovered behavior

Cdecl no-argument startup audio/driver selection function. No stack arguments are read, the exit is plain `ret`, and the EAX result is the loaded gate word on early exit or the last observed EAX on the full path (the Run1668 caller pushes no arguments and ignores EAX).

It loads arena word `00657c94` (`application_state_006573e8+0x8ac`); nonzero exits immediately. On the zero path it calls `00516950` twice, then `004b0a20`, then `004a8380`, then invokes `004654a0(0, &00655e50, &00655e44)` (three cdecl stack args). It stores the constants `4`, `2`, `1` into three local dwords, selects one with `local[0xc + 4*word_00657c98]` (index 0/1/2 maps to 4/2/1; index 3 reads the return-address slot in this observed body), and calls `004a7dc0(0, 0, selected)`; the caller later cleans all six pushed dwords with `add esp,0x18`. It then loads arena word `00657404` (`application_state_006573e8+0x1c`): if equal to 1 it takes the shortcut EAX=0x80 to the common tail; otherwise it walks the four-entry 0x38-byte table at `00655d60` (end pointer `00655e40`) and for each non-null entry pointer computes `005323a0(&00655e50, object+0x330)`, multiplies by `65536.0f`, calls `005a0f98` (chop FTOL consuming ST0), and if the signed low dword is `< 0x800000` accumulates `edi += eax - 0x800000` starting from `edi=0xc00000`.

After the loop it computes `clamped = (edi + (edi<0 ? 0xffff : 0)) >> 16` with `cdq`/`and`/`add`/`sar`, stores `0x80` at local+8 and `0` at local+0xc, stores `clamped` at local+4, chooses `clamped` when `clamped >= 0x80`, otherwise inspects local+0 (left untouched; cleared-stack zero in the proof fixture) and picks local+0 if positive else the `0x80` default, stores the result at `00655f34`, and calls `004a7660(result)` (cdecl one arg, caller cleans 4). It then loads `005d1734` (`application_audio_active_005d1734`) and `005d1750`: when both are active/nonzero it calls `004a7080(0, 0)`, then re-reads `00657c98`; if `<2` calls `004a7080(0, 1)`, then if `<1` calls `004a7080(0, 2)` and `004a7080(0, 3)` (each cdecl two args, caller cleans; the final two share one `add esp,0x10`). Finally it copies the three dwords `00655e50..+8` to `00655f44..+8` and restores ESP with `add esp,0x18; ret`.

## State ownership

Owner declarations and compatibility notes are in [startup_layer_004a8120_2235_owner.hpp](startup_layer_004a8120_2235_owner.hpp).

Reused canonical declarations/providers:
- `00516950 startup_service_noop_00516950` (`porsche/startup_service_516950.hpp`, single-`ret` cdecl no-op). Conflict note: `startup_sequence_call_00516950` and `application_core_effect_00516950` are distinct wrappers/symbols.
- `004b0a20 application_sim_boundary_004b0a20` (Run985 cdecl `void()`, 708B).
- `005323a0 vec3_distance_005323a0` (Run671 cdecl `float(const float*,const float*)`, returns ST0).
- `005a0f98 audio_stream_ftol_005a0f98` (Run522 canonical cdecl `std::int64_t()`, consumes live ST0 with RC=chop).
- `005b3e68 sky_blend_scale_005b3e68` (`const float 65536.0f`, Run920 admitted definition); no competing spelling found.
- `005d1734 application_audio_active_005d1734` (`std::uint32_t`, `porsche/application_services.hpp`; canonical `source/recovered/Porsche.exe/application_services.cpp` definition).
- `00657c94` canonical arena word `application_state_006573e8+0x8ac` (`application_state_006573e8` canonical storage; source/recovered uses `arena.word(0x00657c94)`). Conflict: Run1712 separately defines `std::uint32_t data_00657c94` (storage split); Run1659/1661 bind cell spellings; Ghidra `DAT_00657c94`.
- `00657c98` canonical arena word `application_state_006573e8+0x8b0`; source/recovered uses `arena.word(0x00657c98)`; no separate C++ owner found.
- `00657404` canonical arena word `application_state_006573e8+0x1c`; `source/recovered/application_globals.cpp` defines reference alias `global_00657404` backed by this arena word. Conflicts: Run1645/1996/2184 declare `startup_00657404`; Run1712 aliases `startup_00657404` to the reference; Ghidra `DAT_00657404`.
- `005d1750 data_005d1750` (`std::uint32_t`, Run1712 admitted bridge definition, initial `0x7f`; also declared by Run1659/1661). Conflict: canonical `frame_services_words_005d1740[4]` (`porsche/frame_services.hpp`, `std::array` reference storage) is a separate storage-split owner; Ghidra `DAT_005d1750`.

New data owner (run-local, no canonical or prior run owner; cells touched only by this body and its unprovided endpoints):
- `00655d60..00655f4f startup_audio_state_00655d60[0x1f0]` (`std::uint8_t`) covering the 4-entry 0x38-byte object table at `+0x00..+0xdf`, end sentinel `+0xe0`, pointer cell `+0xe4` passed to `004654a0`, 3-dword vector `+0xf0/+0xf4/+0xf8`, result cell `+0x1d4` written before `004a7660`, and final 3-dword copy `+0x1e4/+0x1e8/+0x1ec`. Conflicts recorded: Ghidra `DAT_00655d60`, `DAT_00655f34`, `DAT_00655f44/48/4c`; no C++ owner exists.

Exposed unowned direct callees (transport declarations only; no provider definitions created):
- `004a8380 callee_004a8380`: 92-byte cdecl no-arg body, plain `ret`, void result.
- `004654a0 callee_004654a0`: 713-byte cdecl three stack-arg body, plain `ret`, void result; its body reads arg1 as an index, writes three dwords through arg2, and uses arg3 as a pointer/cell.
- `004a7dc0 callee_004a7dc0`: 863-byte cdecl three stack-arg body, plain `ret`, void result.
- `004a7660 callee_004a7660`: 1880-byte cdecl one stack-arg body, plain `ret`, void result.
- `004a7080 callee_004a7080`: 1501-byte cdecl two stack-arg body, plain `ret`, void result; arg2 is a 0..3 table index.

No registry, canonical header, production build file, commit or push was changed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-004a8120-2235/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 15/15 mutations detected**. Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, canonical application-state arena and render-mode state block, 4-entry object table with null entries, small/medium/huge squared-distance geometry (14, 86, >128 so both 0x800000 and 0x400000 thresholds are material), the 00657404 shortcut, zero/nonzero `005d1734`, `005d1750`, indices 0..3, and all endpoints logging arguments/state. Each case resets all state and compares whole arena, the 0x1f0 static region, application-state arena, unchanged cells, ordered call log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. `/Od` and `/O2` body objects produce identical symbol tables.

Exact mangled symbols from `dumpbin /symbols` (identical in `/Od` and `/O2`):
- `?sink_004a8120@porsche@@YAIXZ` — `unsigned int __cdecl porsche::sink_004a8120(void)`
- `?callee_004a8380@porsche@@YAXXZ` — `void __cdecl porsche::callee_004a8380(void)`
- `?callee_004654a0@porsche@@YAXPAX00@Z` — `void __cdecl porsche::callee_004654a0(void*, void*, void*)`
- `?callee_004a7dc0@porsche@@YAXPAXII@Z` — `void __cdecl porsche::callee_004a7dc0(void*, unsigned int, unsigned int)`
- `?callee_004a7660@porsche@@YAXI@Z` — `void __cdecl porsche::callee_004a7660(unsigned int)`
- `?callee_004a7080@porsche@@YAXII@Z` — `void __cdecl porsche::callee_004a7080(unsigned int, unsigned int)`
- `?startup_audio_state_00655d60@porsche@@3PAEA` — new data owner
- `?startup_service_noop_00516950@porsche@@YAXXZ`, `?application_sim_boundary_004b0a20@porsche@@YAXXZ`, `?vec3_distance_005323a0@porsche@@YAMPBM0@Z`, `?audio_stream_ftol_005a0f98@porsche@@YA_JXZ`, `?application_audio_active_005d1734@porsche@@3IA`, `?application_state_006573e8@porsche@@3VApplicationStateArena@1@A`, `?sky_blend_scale_005b3e68@porsche@@3MB`, `?data_005d1750@porsche@@3IA`

## Failed attempts and dropped controls

Attempt 001 passed both base variants (`/Od` and `/O2`) but failed at `stub-arg3-offset`: the fixture helpers only recognized `arena[]`, not the static `startup_audio_state_00655d60` region, so the `004654a0` stub neither wrote the vector/pointer cells nor distinguished static offsets in the log. The fixture was corrected with `in_static`/extended `off_or_marker` and the stub now writes the static cells it owns. Attempt 002 passed both base variants but failed at `distance-threshold` (`0x800000` -> `0x400000`) because all scenario distances were either 14 or >=300, so both thresholds classified every entry identically. The scenario geometry was enriched with a medium squared distance 86 (between 64 and 128) so the threshold control is material; attempt 003 passed all 15 controls. No control was dropped from the final config; attempts 001 and 002 remain immutable in the experiments archive.

## Scope notes

No admission/build integration or registry update was performed; the packet leaves the requested production files untouched for the coordinator. No startup or gameplay acceptance is claimed.
