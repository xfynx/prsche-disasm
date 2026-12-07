# Run981: simulation boundaries frontier

Recovers and natively verifies both target startup-path simulation boundary functions from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](sim_boundaries_frontier_981.hpp), [implementation](sim_boundaries_frontier_981.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact Run956 COFF symbols

1. `004af5c0..004af759` (410B, `b2ed3fba4cac99d529c8a17b20648f542315a9c9b5b581359e6aaa9b7b312a07`):
   - `?application_sim_boundary_004af5c0@porsche@@YAXXZ` (`void __cdecl porsche::application_sim_boundary_004af5c0(void)`)
   - Reuses `application_audio_active_005d1734` (`application_services.cpp`), `frame_services_words_005d1740[4]` (`frame_services.cpp`), `track_road_data_00628bc0` (Run664), `audio_probe_clock_0053c2e0` (Run464), `formatter_stdio_printf_005a177b` (`formatter_stdio.cpp`), `rtti_scene_elem_desc_005cf908` (Run827), `formatter_compare_005a134b` (Run825), `rectangle_zero_005b23f8` (Run382), `audio_coded_quarter_005b2468` (Run552), `audio_music_track_count_0065737c` (Run798), `audio_queue_banks_00657308[0].entries_08` (Run790), `application_sim_boundary_004a8570` (Run790), and `timed_callbacks_005366e0` (`window_runtime.cpp`).
   - Owns `.rdata`/`.data`: `sim_sound_distance_bias_005b4bb0` (`100.0`), `sim_sound_load_failed_text_005d1c38`, `sim_sound_load_ok_text_005d1c40`, `sim_sound_load_start_text_005d1c44`, and `rtti_audio_elem_desc_005cfde8` (`.?AVCAudioElem@@`).
   - Retains `scene_elem_vector_get_0046d9b0`, `audio_elem_pose_004ac170`, and `application_sim_boundary_004b0a20` as typed external boundaries.
2. `004a8660..004a8897` (568B, `41e6cd2bc746678e1e900e9591e5d231832e7ce86aee414cbeffa6de67fddd78`):
   - `?application_sim_boundary_004a8660@porsche@@YAXXZ` (`void __cdecl porsche::application_sim_boundary_004a8660(void)`)
   - Implemented in C++ with canonical Run956 state ownership; in the native fixture, the original PE body's `0x00656000..0x00656869` operands are relocated into a single contiguous low-2GB fixture buffer (`orig_656000`) and checked byte-for-byte against the C++ globals/arrays (no fixed-VA `0x00650000` `VirtualAlloc` required).
   - Reuses `application_state_006573e8` (`00657430`, `00657c94`, `00657ca4`), `application_audio_path_prefix_0065b318` / `application_audio_replay_text_005cce90` / `application_audio_spl_text_005d1a04` (Run690), `global_005e99f4` (`application_main_globals.cpp`), `frame_services_word_005d14b0` / `frame_services_words_005d1740[1]` / `frame_services_records_00656180` / `frame_services_byte_00656868` / `frame_services_byte_00656869` (`frame_services.cpp`), `resource_loadat_quiet_0059db50` (Run658), `application_audio_active_005d1734` (`application_services.cpp`), and `application_audio_records_00656528` (Run691).
   - Owns `.data`/`.bss`: `sim_game_text_005d1a0c`, `sim_audio_channel_limit_005d1690`, and the unowned scalar/array slots in `00656000..0065685f` (`sim_audio_word_00656000`..`sim_audio_word_0065685c`).
   - Retains `sim_audio_pool_reset_004aea80` as a typed external boundary.

## Verification

- Attempt002 (`local/experiments/v2-sim-boundaries-frontier-981/002/receipt.json`, preserving failed Attempt001): PASS at `/Od` and `/O2` with `PASS cases=22` (11 scenarios across x87 control words `0x027f` and `0x037f`: 7 for `004af5c0`, 4 for `004a8660`) and `11/11` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run956 closure storage (`dumpbin /symbols` verified on `o2-0.obj`).

## Boundaries

- `004af5c0`'s internal `AL` return value (`1` on success, `0` on timeout) is not observed by its Run956 caller `004a88a0` (`application_sim_teardown_691.cpp`), which binds `void __cdecl application_sim_boundary_004af5c0()`.
- Unrecovered callees (`0046d9b0`, `004ac170`, `004b0a20`, `004aea80`) remain typed external boundaries; admission into the shared game build requires adding `sim_boundaries_frontier_981.cpp` and resolving those newly exposed leaf boundaries.
