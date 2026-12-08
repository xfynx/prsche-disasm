# Run997: sim audio tail closure

Recovers and natively verifies the 5 remaining `005907b0` callee functions from `Run992` (`Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`), closing all remaining `005907b0` callees up to the shared `00589fe0` backend leaf boundary. [Declarations](sim_audio_tail_closure_997.hpp), [implementation](sim_audio_tail_closure_997.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact COFF symbols

1. `005903d0..0059041f` (80B, `c01adfb947b101db19a9619b48684c9fda30e8e0c1c79b5f52ff0e8939292ce4`):
   - `?audio_backend_next_group_id_005903d0@porsche@@YAIXZ` (`std::uint32_t __cdecl porsche::audio_backend_next_group_id_005903d0()`) — matches `sim_audio_queue_closure_992.hpp` (`Run992`).
   - Reuses `audio_backend_channel_count_006b49a4` and `audio_backend_channels_006b4a00` (`audio_backend_434.cpp`).
   - Owns loader-zero `.bss` `audio_backend_group_cursor_006aeff8` (`?audio_backend_group_cursor_006aeff8@porsche@@3IA`, 4B at `006aeff8..006aeffb`, adjacent to `audio_ds_mix_guard_006aeff4` and `disk_mutexes_006aeffc`).
2. `005990c0..005990f0` (49B, `a01175c4b1205af69ef7feb904900234f27f52935e44f0d59d6af0df4200ea6b`):
   - `?audio_group_jitter_005990c0@porsche@@YAHH@Z` (`std::int32_t __cdecl porsche::audio_group_jitter_005990c0(std::int32_t)`) — matches `sim_audio_queue_closure_992.hpp` (`Run992`).
   - Clamps `range` to `[0, 0x10000]`, calls `00598ff0`, and returns `((static_cast<std::int32_t>(r & 0x7fffu) - 0x4000) * range) >> 14`.
3. `00598ff0..005990b0` (193B, `290ae0e545e6f1ab352d09f8d20c75904087804269e49af852ce00040443ed91`):
   - `?audio_prng_next_00598ff0@porsche@@YAIXZ` (`std::uint32_t __cdecl porsche::audio_prng_next_00598ff0()`).
   - Owns `.data` `audio_prng_state_005e347c[6]` (`?audio_prng_state_005e347c@porsche@@3PAIA`, 24B at `005e347c..005e3493`, SHA-256 `13eb516294955f2da4796105e1ecbea3780d3effefe20f5d2ae69aabcad79bde`, pinned to raw `.data`: `{0xf22d0e56u, 0x883126e9u, 0xc624dd2fu, 0x0702c49cu, 0x9e353f7du, 0x6fdf3b64u}`).
   - Preserves the exact carry-propagation checks and `next_s5 == 0` cascade across words `4..0`.
4. `00598f20..00598fe8` (201B, `ced8ff06bf3e8a93f6448e16a40704ba2bfbf0fd2e480a94c61ebe2bf83a8e2e`):
   - `?audio_group_record_start_00598f20@porsche@@YAHPBXI0IIII@Z` (`std::int32_t __cdecl porsche::audio_group_record_start_00598f20(const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t)`).
   - Reuses `audio_backend_channels_006b4a00` (`audio_backend_434.cpp`) and `audio_backend_voice_table_006b489c` (`audio_stop_435.cpp`).
   - Calls `audio_backend_voice_setup_00589fe0` (`?audio_backend_voice_setup_00589fe0@porsche@@YAHIIIHHIIPBIPAIPBXI@Z`, matching `Run986`'s `audio_voice_backend_986.hpp`).
5. `00590420..005907ad` (910B, `569f60cc633fa914181651dff32458f75b6185771b9a5de4109c14c9294d67ab`):
   - `?audio_group_voice_start_00590420@porsche@@YAHPBX0PAXHHH@Z` (`std::int32_t __cdecl porsche::audio_group_voice_start_00590420(const void*, const void*, void*, std::int32_t, std::int32_t, std::int32_t)`) — matches `sim_audio_queue_closure_992.hpp` (`Run992`).
   - Reuses `audio_group_step_0058a970` (`Run719`), `audio_backend_candidate_range_0058a4b0` (`Run761`), `audio_backend_allocate_voice_005898f0` (`Run773`), `audio_voice_recompute_pitch_00589f40` (`Run777`), `audio_voice_recompute_send_00589d70` (`Run610`), `audio_voice_recompute_gain_00589df0` (`Run608`), `audio_backend_voice_finalize_00589c00` (`Run439`), and `audio_backend_channels_006b4a00` (`Run434`).
   - Preserves original `0059068f` modulo semantics (`rec[0x1d] != 0` gates unsigned division by `rec[0x1c]`; bounded domain `rec[0x1d] == 0 || rec[0x1c] != 0`), in-place `desc_7` updates across retry candidates, and bounded partial domain where `0058a970` immediately returning `0` on the first call leaves `[esp+0x18]` uninitialized in the original binary (C++ returns `-9`).

## Verification

- Attempt `001` (`local/experiments/v2-sim-audio-tail-closure-997/001/receipt.json`): PASS at `/Od` and `/O2` with `PASS cases=52` (stdout SHA-256 `16d94e532b98eb04bdaddceaa96ae8b7531e9eb87b65d02b95a6b42bdffb8e98`; 26 scenarios across x87 control words `0x027f` and `0x037f`: 4 for `005903d0`, 5 for `00598ff0`, 5 for `005990c0`, 4 for `00598f20`, 8 for `00590420`) and `15/15` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate `porsche::*` COFF symbols against `local/builds/v2/a993` (`dumpbin /symbols` on `od-0.obj`/`o2-0.obj`). All 10 existing reused externals resolve to `a993`; only `audio_backend_voice_setup_00589fe0` remains unresolved in `a993`.

## Shared external `00589fe0` and Run998 admission readiness

- **Sole remaining unrecovered callee: `00589fe0..0058a4ac` (`1,229B`)**:
  - Shared external of BOTH `Run997`'s `00598f20` (`00598fda`) and `Run986`'s `005897c0` (`0058989c`).
  - Both callers use the identical COFF boundary `?audio_backend_voice_setup_00589fe0@porsche@@YAHIIIHHIIPBIPAIPBXI@Z` (declared in `runs/986-compact-frontier-trio/audio_voice_backend_986.hpp`).
  - Callees of `00589fe0` (14 sites): `0058f820`, `00596cd0`, `00597010` are already in `functions.json`, while 11 `00596*` backend/stream/vtable targets remain unrecovered (`00596340`, `00596370`, `005963e0`, `00596400`, `00596440`, `00596640`, `005967c0`, `00596a50`, `00596b60`, `00596c70`, `00596f20`).
- **Run998 admission readiness**:
  - `Run997` resolves all 3 remaining external calls from `Run992`'s `005907b0` (`005903d0`, `005990c0`, `00590420`) plus `00598ff0` and `00598f20`.
  - Together with `Run981 + Run985 + Run991 + Run992`, admitting `Run997` closes 3 Run993 frontier symbols (`004af5c0`, `004a8660`, `004b0a20`) while leaving ONLY `00589fe0` (`?audio_backend_voice_setup_00589fe0@porsche@@YAHIIIHHIIPBIPAIPBXI@Z`) unresolved across the entire `Run981 + Run985 + Run991 + Run992 + Run997` subtree (net `-2` unresolved frontier names if admitted before `00589fe0`, or 100% zero-exposure once `00589fe0`'s subtree is recovered; `005897c0` from `Run986` is also unblocked by the same `00589fe0` recovery).
  - Run997 CMake snippet for `porsche_game_entry_bridges`:

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../997-sim-audio-tail-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../997-sim-audio-tail-closure/sim_audio_tail_closure_997.cpp")
```
