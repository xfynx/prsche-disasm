# Run976: startup and sim frontier cluster

Recovers and natively verifies all four target startup-path frontier functions from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](startup_sim_frontier_976.hpp), [implementation](startup_sim_frontier_976.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact Run956 COFF symbols

1. `004058a0..00405900` (97B, `38f5ca951e1c3d3cbf1ccc4c73d9246bcf0a6a089f9f2b1679d44c417b993346`):
   - `?session_extension_b_tick_004058a0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::session_extension_b_tick_004058a0(void *,void *)`)
   - Reuses `00405d70` / `0040b4d0` (Run896) and `0040b530` (Run864); retains `00405710`, `0040ca80`, and subobject `vtable[1](1)` as typed boundaries.
2. `00471b70..00471c35` (198B, `3948fe94b79140cefe189197a633fb7c04a135b885469d15ffad21c7516f0d78`):
   - `?startup_sequence_call_00471b70@porsche@@YAXXZ` (`void __cdecl porsche::startup_sequence_call_00471b70(void)`)
   - Reuses `application_state_006573e8` (`00657444`), `frame_service_root_00628960` (Run831), `install_paths_table_0065b2a0[6]` (`0065b2b8`), `file_null_name_005e8e50` (`files.cpp`), `track_road_data_00628bc0` (Run664), `0059ef90`, `005a0fbf`, `0059fd90`, `005323a0`, and `005a177b`.
   - Owns `.bss`/`.data`: `startup_world_track_name_00628940[32]`, `startup_world_track_path_00628964[128]`, `startup_world_path_fmt_005ccb98`, `startup_world_load_error_fmt_005cfe84`, `startup_world_done_log_005cfe6c`. Retains `004874a0` and `004876e0` as typed boundaries.
3. `004690f0..004691b7` (200B, `36ca900371b2eaa15117c91d7b25617eca0dfedcc1adf5d3d41e4115e40ba613`):
   - `?application_sim_boundary_004690f0@porsche@@YAXXZ` (`void __cdecl porsche::application_sim_boundary_004690f0(void)`)
   - Reuses `render_display_00628130`, `scene_transfer_state_0061976c` / `scene_buffer_0062814c` (Run850), `00536080`, `0059f050`, `0047f190` (Run701), `00537900` (Run797), and `render_display_setstate_006bd97c` (Run357).
   - Declares zero new data storage; retains `00448bc0`, `004521f0`, `00458bb0`, `0045dd10`, `00452660`, `0044fb10`, `004515b0`, `004553f0`, `0043eda0`, `00455ff0`, `0044ba00`, and `00538b20` as typed boundaries.
4. `00414db0..00414ea1` (242B, `adb486b7b8b64293ef18ac2c366f29990717f79ab2616f691759e9d88d1527ed`):
   - `?startup_sequence_call_00414db0@porsche@@YAXXZ` (`void __cdecl porsche::startup_sequence_call_00414db0(void)`)
   - Reuses `global_00606a88`, `frame_reset_word_00606a8c/90/98/9c/a0` (Run692), `startup_sequence_word_00606ac0/ac4`, `application_state_006573e8` (`00657444`, `00657a24`, `0065807c`, `00658080`), `startup_frame_tick_table_00606ad0` (Run779), `005ae3c0`, `00414bd0`, `004a4a70`, `00406520`, `004a8660`, `view_route_finish_00463c30`, `00414c30`, and `004b0fa0`.
   - Owns `.bss`/`.data`: `startup_sim_word_00606a94`, `startup_autobahn_mode_00606ae0`, `startup_sorted_table_00606acc`, `startup_autobahn_name_005cc7f8`, `startup_sorted_table_sc32_005cc7f0`, `startup_sorted_table_sc64_005cc7e8`. Retains `004a17f0`, `00403040`, `004068a0`, `00443760`, `00411130`, and `004068f0` as typed boundaries.

## Verification

- Attempt001 (`local/experiments/v2-startup-sim-frontier-976/001/receipt.json`): PASS at `/Od` and `/O2` with `PASS cases=38` (19 scenarios across two x87 control words: 12 for `004058a0`, 12 for `00471b70`, 6 for `004690f0`, 8 for `00414db0`) and `10/10` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run956 closure storage.

## Boundaries

- Per Run296/Run301, `00471b70`'s copy from `00657444` into `00628940` is bounded to track names `<= 31` bytes in C++.
- Unrecovered callees remain typed external boundaries; admission into the shared game build requires adding `startup_sim_frontier_976.cpp` and resolving any newly exposed leaf boundaries.
- ABI reconciliation 2026-12-24: the `004068f0` boundary is renamed from `startup_sim_init_004068f0` to the proved provider's `child_004068f0` (`void __cdecl()`, plain `ret`, no arguments read) in the header, call site, fixture stub and call anchor; attempt 004 re-proves the packet (`local/experiments/v2-startup-sim-frontier-976/004/receipt.json`, PASS, 10/10 mutations).
- ABI reconciliation 2026-12-24 (second pass): four boundary spellings now match their proved providers - `0043eda0` -> `sim_resource_block_release_0043eda0` (`void __cdecl()`, no argument read, plain `ret`), `00443760` -> `child_00443760` (`void __cdecl()`, no argument read, plain `ret`), `00448bc0` -> `sim_pool_record_release_00448bc0` (`void __cdecl()`, no argument read, plain `ret`) and `0044ba00` -> `sim_render_block_release_0044ba00` (`void __fastcall(void*,void*)`, ECX receiver `mov esi,ecx`, no stack argument, plain `ret`). Header, source, fixture stubs and call anchors were renamed and the `wrong-4690f0-call-order` mutation anchor follows the rename. Attempt 006 re-proves the packet (`local/experiments/v2-startup-sim-frontier-976/006/receipt.json`, PASS, 10/10 mutations).