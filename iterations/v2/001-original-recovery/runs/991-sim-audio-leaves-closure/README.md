# Run991: sim-audio leaves closure

Recovers and natively verifies the first half of `Run985`'s unrecovered callees (plus their leaf helpers) from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39` toward zero-exposure admission of `Run981` + `Run985` + `Run991` + `Run992`. [Declarations](sim_audio_leaves_closure_991.hpp), [implementation](sim_audio_leaves_closure_991.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact COFF symbols

1. `004ae9d0..004aea7a` (171B, `ce35f9290808b4434a203fa30bbc8a111a983877cfe2ca389f8a7306bb2a9e89`):
   - `?sim_track_globals_clear_004ae9d0@porsche@@YAXXZ` (`void __cdecl porsche::sim_track_globals_clear_004ae9d0(void)`) — matches `sim_boundaries_closure_985.hpp` (`Run985`).
   - Reuses `sim_audio_track_globals_00656ac0` (`Run985`), `scene_elem_vector_get_0046d9b0` (`Run985`), `audio_elem_pose_004ac170` (`Run985`), `formatter_compare_005a134b` (`Run825`), `rtti_scene_elem_desc_005cf908` (`Run827`), and `rtti_audio_elem_desc_005cfde8` (`Run981`).
2. `004a9890..004a98de` (79B, `2b3ba539fc1139027d49252f590ab2f00bcb229fd48c9d9d93c176e3cd373dcf`):
   - `?sim_audio_channel_stop_004a9890@porsche@@YAXH@Z` (`void __cdecl porsche::sim_audio_channel_stop_004a9890(std::int32_t)`).
   - Reuses `application_audio_active_005d1734` (`porsche_original`), `frame_services_records_00656180` (`porsche_original`), and `audio_channel_ramp_00565dd0` (`Run607`).
   - Owns loader-zero `.bss` `sim_audio_active_count_00656864` (`?sim_audio_active_count_00656864@porsche@@3HA`, 4B).
3. `00566430..0056651a` (235B, `01c3d5c508c136a8acf371ddcace2693ea362ac9dd56a80fa02d6b04da196340`):
   - `?audio_channel_status_00566430@porsche@@YAHH@Z` (`std::int32_t __cdecl porsche::audio_channel_status_00566430(std::int32_t)`) — matches `sim_boundaries_closure_985.hpp` (`Run985`).
   - Reuses `application_audio_device_state_006b48c0[0xdc]` (`006b499c`, `porsche_original`), `audio_backend_channels_006b4a00`, `audio_backend_lock_005896d0`, `audio_backend_unlock_005896f0`, `audio_backend_find_channel_00589d20`, and `audio_backend_next_voice_00590340` (`Run434`).
4. `00590d50..00590d75` (38B, `633bf6616320d3ebece7e30b768784293350af0d7eff86e2f341c5648cdc419d`):
   - `?audio_voice_position_00590d50@porsche@@YAHI@Z` (`std::int32_t __cdecl porsche::audio_voice_position_00590d50(std::uint32_t)`).
   - Reuses `audio_backend_voice_table_006b489c` (`Run435`).
5. `004a5400..004a540e` (15B, `2f77c3e4bb5fe43ba274b1e23b9f0758c8b21b7ce8edf603ffaba413ab9ec2c3`):
   - `?sim_audio_pitch_scale_004a5400@porsche@@YAHI@Z` (`std::int32_t __cdecl porsche::sim_audio_pitch_scale_004a5400(std::uint32_t)`) — matches `sim_boundaries_closure_985.hpp` (`Run985`).
   - Reuses `sky_blend_scale_005b3e68` (`Run920`) and tail-jumps to `audio_stream_ftol_005a0f98` (`Run522`).
6. `004af7c0..004af8c0` (257B, `1a4d6d6ba02bd422fec55cbf1b645330d0732d5e3940de74fbac56a2253cb124`):
   - `?sim_audio_ambient_start_004af7c0@porsche@@YAXH@Z` (`void __cdecl porsche::sim_audio_ambient_start_004af7c0(std::int32_t)`) — matches `sim_boundaries_closure_985.hpp` (`Run985`).
   - Reuses `audio_channel_flag_00657378` (`std::int16_t` 2-byte storage in `Run798`, indexed at bytes `0..1`), `frame_audio_extra_handles_00656ae8` (`Run608`), `render_seed_prng_next_00538040` (`Run638`), `application_sim_boundary_004a8570` (`Run790`), `application_audio_stream_descriptor_00561960` (`Run559`), `startup_service_noop_00516950` (`porsche_original`), and `formatter_stdio_printf_005a177b` (`porsche_original`).
   - Owns `.data` globals: `sim_audio_master_volume_005d174c` (`?sim_audio_master_volume_005d174c@porsche@@3HA`, 4B raw `7f 00 00 00`, SHA-256 `8d12d9fcf1bb74eb413e34f28b96439b1260da900a2c70af2440c5c7dbb43c03`) and `sim_audio_ambient_error_fmt_005d1d34` (`?sim_audio_ambient_error_fmt_005d1d34@porsche@@3QBDB`, 41B `"Vol: %d Bend: %d Pan: %d Bankhandle: %d\n"`, SHA-256 `d8532c5ee2961f0e9747deea47d52e77d46115eac768e57c372505ad8efebea7`).
7. `00565e70..00565e9b` (44B, `f86d040fdbf512128a8f8e47491fd0249f51573a4e092ca1b74a3fac77c68678`):
   - `?sim_audio_stream_start_00565e70@porsche@@YAHHHPAE@Z` (`std::int32_t __cdecl porsche::sim_audio_stream_start_00565e70(std::int32_t, std::int32_t, std::uint8_t*)`) — coordinated ABI shared with `Run992` (`004b04e0`).
8. `00565ea0..00565efc` (93B, `0bd105296a958e679e8e5e0721dfc660e3d800b179ce30ba50741ce7f4c779bd`):
   - `?sim_audio_group_open_00565ea0@porsche@@YAHPAEI@Z` (`std::int32_t __cdecl porsche::sim_audio_group_open_00565ea0(std::uint8_t*, std::uint32_t)`).
   - Reuses `application_audio_validate_channel_00590070` and `audio_group_select_00590170` (`Run448`), plus `application_audio_device_state_006b48c0.data() + 0x144` (`006b4a04`).
   - Retains `audio_group_start_005907b0` (`?audio_group_start_005907b0@porsche@@YAHPBX00@Z`, owned by `Run992`) as a typed external boundary.
9. `00566380..005663b3` (52B, `795e3ddee5ab855a93ac29a13d6e2e7061755946196e3d1a4ceb023a26c36240`):
   - `?audio_channel_is_inactive_00566380@porsche@@YAHH@Z` (`std::int32_t __cdecl porsche::audio_channel_is_inactive_00566380(std::int32_t)`).

## Verification

- Attempt `006` (`local/experiments/v2-sim-audio-leaves-closure-991/006/receipt.json`, preserving Attempts `001..005`): PASS at `/Od` and `/O2` with `PASS cases=76` (152 total across `/Od` and `/O2`: 38 scenarios across x87 control words `0x027f` and `0x037f` — 5 for `004a9890`, 3 for `004ae9d0`, 2 for `00590d50`, 7 for `00566430`, 5 for `004a5400`, 3 for `00566380`, 5 for `00565ea0`, 3 for `00565e70`, 5 for `004af7c0`) and `16/16` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run983/Run988 closure storage (`dumpbin /symbols` verified against `local/builds/v2/a988` and `od-0.obj`/`o2-0.obj`).
- Leaves only `audio_group_start_005907b0` (`005907b0`, owned by `Run992`) as an external boundary among `Run991`'s callees.
