# Run992: sim audio queue and group start closure

Recovers and natively verifies the remaining simulation audio queue callees from `Run985` plus `005907b0` (callee of `00565ea0` in `Run991`) against `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](sim_audio_queue_closure_992.hpp), [implementation](sim_audio_queue_closure_992.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact COFF symbols

1. `004a8300..004a831a` (27B, `fecfe210e6dd3b29895f956367e1a8bad0e6f825b21fa5341fc4e3ba6d0d594e`):
   - `?sim_audio_sfx_scale_004a8300@porsche@@YAHXZ` (`std::int32_t __cdecl porsche::sim_audio_sfx_scale_004a8300()`)
   - Reuses `frame_services_words_005d1740[3]` (`005d174c`, `frame_services.cpp`); owns `.data` `audio_sfx_gain_005d14b4` (`0x7fu`, pinned to raw `.data`).
2. `004a8320..004a833a` (27B, `7d58441b8557447677b6f5b40ea3f7251f4d28d72a9040d8f6b5b1aee954d295`):
   - `?sim_audio_speech_scale_004a8320@porsche@@YAHXZ` (`std::int32_t __cdecl porsche::sim_audio_speech_scale_004a8320()`)
   - Reuses `frame_services_words_005d1740[3]` (`005d174c`, `frame_services.cpp`); owns `.data` `audio_speech_gain_005d14c0` (`0x7fu`, pinned to raw `.data`).
3. `004b04e0..004b059e` (191B, `bfa0035173d1ffbc71c1508d8b049173df68c4ff707cfe1f48ca7cf29720be07`):
   - `?sim_audio_queue_stream_start_004b04e0@porsche@@YAHPAUAudioQueueRequest00656b00@1@H@Z` (`std::int32_t __cdecl porsche::sim_audio_queue_stream_start_004b04e0(AudioQueueRequest00656b00*, std::int32_t)`)
   - Reuses `application_audio_stream_descriptor_00561960` (`audio_stream_service_559.cpp`), `application_audio_records_006564a0[3].raw_00` (`006564d0`, `application_services.cpp`), `audio_queue_banks_00657308[2].tag_00` (`00657328`, `sim_audio_queue_790.cpp`), `frame_services_words_005d1740[3]` (`005d174c`), and `application_audio_device_configured_00655d40` (`application_audio_lifecycle.cpp`).
   - Calls Run991's `sim_audio_stream_start_00565e70` (`?sim_audio_stream_start_00565e70@porsche@@YAHHHPAE@Z`).
4. `004b08f0..004b0a19` (298B, `6f8596cad5f6816d186deb5ea3917bb0d3da0d0b469e04970f265c694a90b012`):
   - `?sim_audio_queue_promote_004b08f0@porsche@@YAXXZ` (`void __cdecl porsche::sim_audio_queue_promote_004b08f0()`) — matches `sim_boundaries_closure_985.hpp` (`Run985`).
   - Reuses `Run790` (`audio_queue_head_00656ae4`, `audio_queue_ring_00656b00`, `application_sim_boundary_004a8570`), `Run794` (`audio_state_word_0065738c`, `audio_state_dword_00657390`, `audio_state_dword_00657394`, `audio_state_word_0065739c`, `audio_state_word_006573a0`, `audio_state_byte_006573a5`, `audio_state_byte_006573a6`, `audio_state_byte_006573a7`), `Run608` (`frame_audio_tag_00657388`, `frame_audio_mode_006573a4`, `frame_audio_primary_handle_006573a8`, `frame_audio_secondary_handle_006573ac`), `application_main_globals.cpp` (`global_005e99f4`), and `fe_entry_leaves_692.cpp` (`fe_loop_word_00606864`).
   - Owns loader-zero `.bss` `audio_state_dword_00657398` (32-bit cell copied by `rep movsd` at `004b0957`, verified absent from `a983` and `functions.json`).
5. `00567c10..00567c78` (105B, `c70e1aebf1ba5ea6486e19ee0b0df6ec65ed1fdb8743f12821c9cd13f49d5b89`):
   - `?file_operation_field14_00567c10@porsche@@YAHI@Z` (`std::int32_t __cdecl porsche::file_operation_field14_00567c10(std::uint32_t)`)
   - Reuses `devices_006a5c7c`, `operation_find_00567b80` (`files.cpp`), and `io_lock_00580ea0`, `io_unlock_00580ec0` (`io_lists.cpp`).
6. `004b0680..004b08e5` (614B, `b56786c0e3956ea9b2bde26123a1bbb146597a9c4ec3fd2fc1430b0b106fe7ea`):
   - `?sim_audio_queue_submit_004b0680@porsche@@YAXXZ` (`void __cdecl porsche::sim_audio_queue_submit_004b0680()`) — matches `sim_boundaries_closure_985.hpp` (`Run985`).
   - Reuses `splash_progress_resource_begin_004ad670`, `splash_progress_resource_end_004ad6c0` (`audio_resource_controls_478.cpp`), `request_read_00568b10` (`files.cpp`), `Run790` (`audio_queue_read_pos_00656af4`, `audio_queue_ring_00656b00`, `audio_queue_tail_00657300`, `application_sim_boundary_004a8570`), `Run794` (`audio_queue_consumer_00656ac8`, `audio_pool_base_00656acc`, `audio_pool_cursor_00656ae0`, `audio_pool_limit_00656afc`, `audio_pool_end_0065737a`, `audio_pool_split_00657380`, `audio_queue_inflight_count_006573b4`, `audio_bank_record_set_004a8490`), `frame_services_words_005d1740[3..4]` (`005d174c`/`005d1750`), `application_audio_active_005d1734`, `global_005e99f4`, and `fe_loop_word_00606864`.
7. `005907b0..00590a73` (708B, `92dcd7484c6f2eb05cafd9ace0b68a3060d118776fa27ec8d051caeb3b23f739`):
   - `?audio_group_start_005907b0@porsche@@YAHPBX00@Z` (`std::int32_t __cdecl porsche::audio_group_start_005907b0(const void*, const void*, const void*)`) — matches `sim_audio_leaves_closure_991.hpp` (`Run991`).
   - Reuses `audio_backend_lock_005896d0`, `audio_backend_unlock_005896f0`, `audio_backend_channels_006b4a00` (`audio_backend_434.cpp`), `audio_backend_find_channel_00589d20` (`audio_voice_434.cpp`), `audio_channel_stop_00565d60` (`audio_stop_435.cpp`), `audio_group_decode_00599100` (`audio_record_decoder_451.cpp`), and `application_audio_device_state_006b48c0` (`+0xe2` callback count `006b49a2` and `+0x120` callback table `006b49e0`, `application_audio_device.cpp`).
   - Note: `005907b0` checks `source != nullptr` (arg2), falls back `active_header = (header != nullptr) ? header : source`, advances `source` by `8` or `4` via `src_bytes[3] & 2`, and passes `active_header` as arg1 to `00590420`.

## Verification

- Attempt003 (`local/experiments/v2-sim-audio-queue-closure-992/003/receipt.json`, preserving Attempts `001`/`002`): PASS at `/Od` and `/O2` with `PASS cases=74` (stdout SHA-256 `8e43dffd0a937076e26c972ed93dfa9dbc2f75f339cc3c8317d9792f6c67a188`; 37 scenarios across x87 control words `0x027f` and `0x037f`: 3 for `004a8300`, 3 for `004a8320`, 5 for `004b04e0`, 8 for `004b08f0`, 3 for `00567c10`, 9 for `004b0680`, 6 for `005907b0`) and `16/16` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate `porsche::*` COFF symbols against `local/builds/v2/a983` (`dumpbin /symbols` on `od-0.obj`/`o2-0.obj`). All 38 reused externals (14 functions + 24 globals) resolve to `a983`.

## Run993 admission readiness (`Run981` + `Run985` + `Run991` + `Run992`)

- **Closed in Run981 + Run985 + Run991 + Run992**:
  - Frontier `004af5c0`, `004a8660`, `004b0a20` and Run981's 3 callees (`0046d9b0`, `004ac170`, `004aea80`)
  - Run985's 6 callees (`004ae9d0`, `00566430`, `004a5400`, `004af7c0`, `004b08f0`, `004b0680`) plus `004b04e0`, `004a8300`, `004a8320`, `00567c10`, and `005907b0` (zero externals remain in `004b08f0`, `004b04e0`, `004a8300`, `004a8320`, `004b0680`, `00567c10` outside `Run983 + Run991 + Run992`).
- **Remaining transitive externals from `005907b0` (NOT zero-exposure yet)**:
  1. `005903d0` (80B) — `std::uint32_t __cdecl porsche::audio_backend_next_group_id_005903d0()`
  2. `005990c0` (49B) — `std::int32_t __cdecl porsche::audio_group_jitter_005990c0(std::int32_t)`
  3. `00590420` (910B) — `std::int32_t __cdecl porsche::audio_group_voice_start_00590420(const void*, const void*, void*, std::int32_t, std::int32_t, std::int32_t)`
  (Plus any remaining unrecovered callees owned by `Run991`, such as `00590070`/`00590170` called by `00565ea0`.)
- **Candidate CMake snippet for shared admission** (once `Run991` and `Run992` are reviewed and accepted):

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../981-sim-boundaries-frontier"
  "${CMAKE_CURRENT_SOURCE_DIR}/../985-sim-boundaries-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../991-sim-audio-leaves-closure"
  "${CMAKE_CURRENT_SOURCE_DIR}/../992-sim-audio-queue-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../981-sim-boundaries-frontier/sim_boundaries_frontier_981.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../985-sim-boundaries-closure/sim_boundaries_closure_985.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../991-sim-audio-leaves-closure/sim_audio_leaves_closure_991.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../992-sim-audio-queue-closure/sim_audio_queue_closure_992.cpp")
```
