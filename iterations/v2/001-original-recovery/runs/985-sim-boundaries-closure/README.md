# Run985: simulation boundaries closure

Recovers and natively verifies the four remaining simulation-boundary callees needed to close `Run981`'s unrecovered externals and `004b0a20` on the Run983 frontier from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](sim_boundaries_closure_985.hpp), [implementation](sim_boundaries_closure_985.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact COFF symbols

1. `0046d9b0..0046d9b5` (6B, `94bbc7e24f3d4bbe19b05a07a6bb277e60868e4448d552cfcbf8d1b60edc625b`):
   - `?scene_elem_vector_get_0046d9b0@porsche@@YAPAIXZ` (`std::uint32_t* __cdecl porsche::scene_elem_vector_get_0046d9b0(void)`) — matches `sim_boundaries_frontier_981.hpp` (`Run981`).
   - Reuses canonical `scene_elem_vector_00628168` (`entry_fe_scene_leaves_702.cpp`, Run702).
2. `004ac170..004ac18a` (27B, `e89f19649c551e53a9b97c557c46550a77577d1cc01457d1af8b4dcb50fd858c`):
   - `?audio_elem_pose_004ac170@porsche@@YIPAXPAX0@Z` (`void* __fastcall porsche::audio_elem_pose_004ac170(void*, void*)`) — matches `sim_boundaries_frontier_981.hpp` (`Run981`).
   - Copies 3 DWORDs (12 bytes) from `+0x08..+0x14` to `+0x7c..+0x88` and returns `audio_elem + 0x7c`. Leaf function with zero externals.
3. `004aea80..004aeabf` (64B, `8957835cad11301d87903e55b4be26ccd7c5201bf40bb2e8cff910341a762fdf`):
   - `?sim_audio_pool_reset_004aea80@porsche@@YAXXZ` (`void __cdecl porsche::sim_audio_pool_reset_004aea80(void)`) — matches `sim_boundaries_frontier_981.hpp` (`Run981`).
   - Reuses `allocate_00531ca0` (`heap.cpp`, `porsche/fe_stream.hpp`).
   - Owns `.data`/`.bss`: `sim_track_globals_text_005d1c28` (`"trck globals"`, 13 bytes) and loader-zero `.bss` pointer `sim_audio_track_globals_00656ac0` (verified absent from Run983 `a983` COFF objects; historical Run250 `::DAT_00656ac0` is outside Run983).
   - Retains `sim_track_globals_clear_004ae9d0` (`004ae9d0`) as a typed external tail-call boundary.
4. `004b0a20..004b0ce3` (708B, `a307181612fcc10ffe59a2b83a59d85757ad457b69c464827aaaf9ce3a3a2074`):
   - `?application_sim_boundary_004b0a20@porsche@@YAXXZ` (`void __cdecl porsche::application_sim_boundary_004b0a20(void)`) — matches `application_sim_teardown_691.hpp` (`Run691`) and Run983 `build-001.log` line 710.
   - Reuses canonical Run983 providers:
     - `Run790` (`sim_audio_queue_790.cpp`): `application_sim_boundary_004a8570`, `audio_queue_head_00656ae4`, `audio_queue_read_pos_00656af4`, `audio_queue_ring_00656b00`, `audio_queue_tail_00657300`.
     - `Run794` (`sim_audio_queue_teardown_794.cpp`): `audio_queue_pump_004af970`, `audio_queue_consumer_00656ac8`, `audio_state_word_0065738c`, `audio_state_dword_00657390`, `audio_state_dword_00657394`, `audio_state_word_0065739c`, `audio_state_word_006573a0`, `audio_state_byte_006573a5`, `audio_state_byte_006573a6`, `audio_state_byte_006573a7`.
     - `Run608` (`frame_audio_channel_volume_608.cpp`): `frame_audio_tag_00657388`, `frame_audio_mode_006573a4`, `frame_audio_primary_handle_006573a8`, `frame_audio_secondary_handle_006573ac`, `frame_audio_extra_handles_00656ae8`.
     - `Run435` (`audio_stop_435.cpp`): `audio_channel_stop_00565d60`.
   - Note on `00657388`: when selecting the active request (`004b0be1`), original code points `EAX` at `.bss` `0x00657388` and reads `[EAX+0x1f]` (`006573a7`) and `[EAX]` (`00657388`). Because `Run608` and `Run794` define those fields as separate globals across TUs, C++ reads `audio_state_byte_006573a7` and `frame_audio_tag_00657388` directly instead of assuming cross-TU contiguity; in the native fixture, original `0x00656ac8..0x006573af` (`0x8e8` bytes) is relocated into `orig_656ac8` and verified byte-for-byte against all C++ globals.
   - Retains `00566430`, `004a5400`, `004af7c0`, `004b08f0`, and `004b0680` as typed external boundaries.

## Verification

- Attempt003 (`local/experiments/v2-sim-boundaries-closure-985/003/receipt.json`, preserving Attempts `001`/`002`): PASS at `/Od` and `/O2` with `PASS cases=36` (18 scenarios across x87 control words `0x027f` and `0x037f`: 2 for `0046d9b0`, 3 for `004ac170`, 3 for `004aea80`, 10 for `004b0a20`) and `15/15` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run983 closure storage (`dumpbin /symbols` verified against `local/builds/v2/a983` and `o2-0.obj`).

## Shared admission readiness (`Run981` + `Run985`)

`Run981` + `Run985` does **NOT** have zero newly exposed externals for shared admission into Run983. Although `Run985` closes all 4 callees exposed by `Run981` (`0046d9b0`, `004ac170`, `004aea80`, `004b0a20`) and closes `004b0a20` on the Run983 frontier, `Run985` introduces **6 direct unrecovered external callees**:

1. From `004aea80`:
   - `004ae9d0` (171B, `sim_track_globals_clear_004ae9d0`) — calls `004a9890` (unrecovered), `0046d9b0` (Run985), `005a134b` (in Run983), `004ac170` (Run985).
2. From `004b0a20`:
   - `00566430` (235B, `audio_channel_status_00566430`) — calls `005896d0`, `00589d20`, `005896f0`, `00590340` (all in Run983) and `00590d50` (unrecovered).
   - `004a5400` (15B, `sim_audio_pitch_scale_004a5400`) — tail-calls `005a0f98` (`__ftol`, in Run983).
   - `004af7c0` (257B, `sim_audio_ambient_start_004af7c0`) — calls `00538040`, `004a8570`, `00561960`, `00516950`, `005a177b` (all in Run983) and `00565e70`, `00566380` (unrecovered).
   - `004b08f0` (298B, `sim_audio_queue_promote_004b08f0`) — calls `004a8570` (in Run983) and `004b04e0` (unrecovered).
   - `004b0680` (614B, `sim_audio_queue_submit_004b0680`) — calls `004ad670`, `004ad6c0`, `004a8570`, `00568b10`, `004a8490` (all in Run983) and `00567c10` (unrecovered).
