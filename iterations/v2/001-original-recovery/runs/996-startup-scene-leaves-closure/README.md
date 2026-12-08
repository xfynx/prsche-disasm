# Run996: startup & scene frontier leaf closures (`0059f8f0` stream + `004058a0` session-extension)

Recovers and natively proves the leaf closures for Run982's `0059f8f0` and Run976's `004058a0` together with standalone single-function split TUs so `Run998` can admit `0059f8f0` immediately with zero new externals without pulling in `00455570` (`Run982`) or `00471b70`/`004690f0`/`00414db0` (`Run976`). `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Files:
- [startup_scene_leaves_closure_996.hpp](startup_scene_leaves_closure_996.hpp)
- [scene_mapped_file_stream_996.cpp](scene_mapped_file_stream_996.cpp)
- [scene_mapped_file_open_split_996.cpp](scene_mapped_file_open_split_996.cpp)
- [session_extension_helpers_996.cpp](session_extension_helpers_996.cpp)
- [session_extension_b_tick_split_996.cpp](session_extension_b_tick_split_996.cpp)
- [original-index-supplement.json](original-index-supplement.json)
- [native-config.json](native-config.json)
- [native-fixture.cpp.in](native-fixture.cpp.in)

## Recovered targets and provenance

### Group 1: `0059f8f0` stream closure (zero-exposure on top of Run993)

1. `005a0d80..005a0dc8` (73B, SHA-256 `cfb159a99f540ef0ccde060a4f712eb67a20cdf17787a04cdc740ed09b345a3a`): `stream_ctor_005a0d80` (`?stream_ctor_005a0d80@porsche@@YIPAXPAX0@Z`). Calls `heap_lock_create_005321f0` (`porsche_original`), stores `stream_vcall_slot1_005a0f40` at `+0x0c`, group `0x64` at `+0x10`, and `stream_vtable_005c18ec` at `+0x00`.
2. `005a0dd0..005a0e3c` (109B, SHA-256 `9e47b71220f18e21b86d6159b6c0b5439acd1316681acf7675821ec3f8d30b5f`): `stream_dtor_005a0dd0` (`?stream_dtor_005a0dd0@porsche@@YIPAXPAX0I@Z`), slot 0 of `005c18ec` called by `0059f8f0`. Reuses `file_wait_00567f70`, `close_00533da0`, `heap_lock_destroy_005322d0`, and `application_release_0059f050` (all in `a993`).
3. `005a0e40..005a0e8b` (76B, SHA-256 `1c192b4138054ac9ec0c347b092cebde61684336dc5199445779ea59bebbab23`): `stream_open_005a0e40` (`?stream_open_005a0e40@porsche@@YIEPAX0PBDI@Z`). Reuses `file_wait_00567f70` and `open_0059e040`.
4. `005a0e90..005a0ecf` (64B, SHA-256 `7f3a6e35eebb7624b136ed0c89abf018ade03349e6abe801d92ea23699cb6d37`): `stream_read_005a0e90` (`?stream_read_005a0e90@porsche@@YIIPAX00I@Z`). Reuses `file_wait_00567f70` and `read_00533bf0`.
5. `005a0ed0..005a0ef7` (40B, SHA-256 `3daf3f2a9784ff7b8e9ced634d661098004fa852969eadfebc44ffdf189d287a`): `stream_size_005a0ed0` (`?stream_size_005a0ed0@porsche@@YIIPAX0@Z`). Reuses `file_wait_00567f70` and `size_00533de0`.
6. `005a0f00..005a0f2b` (44B, SHA-256 `46fd076c809b751eab4f6ecc1d1a5529a6a117622c57247f970ab76ba0851ad1`): `stream_close_005a0f00` (`?stream_close_005a0f00@porsche@@YIXPAX0@Z`). Reuses `file_wait_00567f70` and `close_00533da0`.
7. `005a0f30..005a0f3c` (13B, SHA-256 `f24848427072fa64be8048ef13cda3b97089a8bf77038c72de78256da02a204c`): `stream_map_ptr_005a0f30` (`?stream_map_ptr_005a0f30@porsche@@YIPAXPAX0@Z`). Calls `00568ed0`.
8. `00568ed0..00568edd` (14B, SHA-256 `6ba1f42b6fbadeb7f05bdc01d3ebc226e1c32e51247dbd617903dae324f4bdc5`): `stream_backend_map_ptr_00568ed0` (`?stream_backend_map_ptr_00568ed0@porsche@@YAPAXPAX@Z`). Reuses `file_backend_00592490` (`Run405`, in `a993`).
9. `005a0f40..005a0f44` (5B, SHA-256 `5a90d0bd0afcbaffbae31458745dba34a323191670616da2e2939913e474ad99`): `stream_vcall_slot1_005a0f40` (`?stream_vcall_slot1_005a0f40@porsche@@YIXPAX0@Z`), unindexed `LAB_005a0f40` recorded in [original-index-supplement.json](original-index-supplement.json).
10. `005c18ec..005c18f3` (8B `.rdata`, SHA-256 `e1ad4f0b3aaaf3d4a03eeacae68719d89a6c07039d1c9cefa0294e20204a2f77`): `stream_vtable_005c18ec` (`?stream_vtable_005c18ec@porsche@@3QBQBXB`) = `{ stream_dtor_005a0dd0, sky_texture_noop_005258a0 }` (`005258a0` already in `a993` via `Run952`).
11. `0059f8f0..0059fb42` (595B, SHA-256 `88a574a3ad40f6ce9ee75e012bb60ae594577c0c8c55188cf643b9c9f997463f`): isolated split TU `scene_mapped_file_open_split_996.cpp` exporting `?scene_mapped_file_open_0059f8f0@porsche@@YIXPAX0PBDI@Z`.

### Group 2: `004058a0` session-extension closure (exposes only `0040ca20`)

1. `00405710..0040589f` (400B, SHA-256 `4520466ab9a8790f0ec02d705c5387e31c26744495bb33ff4831d038ba9b02d4`): `session_extension_b_step_00405710` (`?session_extension_b_step_00405710@porsche@@YIXPAX0@Z`). Reuses canonical `a993` storage (`session_ext_active_count_005e8abc`, `session_ext_delta_ms_005e6654`, `startup_sequence_word_00606ac4`, `session_random_state_005d1028`, `session_random_multiplier_005d102c`, `session_random_product_00655a0c`, `::_DAT_005b253c`, `application_audio_source_storage_005e8bfc`, `rectangle_zero_005b23f8`, `session_player_extension_slots_005e6774`) and owns internal `.rdata` floats `005b2550..005b255b` (12B, SHA-256 `96ecc80c420daf6ca5f0923f69b5c22eaffb7aa4c7700b9a2e100ef76c36b012`). Zero function calls.
2. `0040ca80..0040caa2` (35B, SHA-256 `f8c6c04c16e56ad996627a88c8006dc1d10e5b3cb39292795bc6660c2cd00891`): `session_extension_helper_b_ctor_0040ca80` (`?session_extension_helper_b_ctor_0040ca80@porsche@@YIPAXPAX00@Z`). Sets `session_extension_helper_b_vtable_005b26b8` at `+0x00`.
3. `0040b610..0040b64c` (61B, SHA-256 `309ce9a692a836feae51920351b218f90d02a7068dc4a4a6cdcbb816b9235074`): `session_extension_helper_b_dtor_0040b610` (`?session_extension_helper_b_dtor_0040b610@porsche@@YIPAXPAX0I@Z`), slot 1 of `005b26b8`, unindexed `LAB_0040b610` recorded in [original-index-supplement.json](original-index-supplement.json). Reuses `session_extension_vtable_005b2500` (`Run889`), `session_extension_records_005e6e38`, and `session_extension_flags_005e7484` (`Run864`, in `a993`).
4. `005b26b8..005b26c3` (12B `.rdata`, SHA-256 `02606218cf1e5426ff7ac5ec0659ccb2460623b059b2743d0c56b0f5747f41ff`): `session_extension_helper_b_vtable_005b26b8` (`?session_extension_helper_b_vtable_005b26b8@porsche@@3QBIB`) = `{ session_extension_helper_b_tick_0040ca20, session_extension_helper_b_dtor_0040b610, session_extension_helper_slot2_00403d80 }`. Slot 2 (`00403d80`) is already in `a993` (`Run889`); slot 0 (`0040ca20`, 89B, which calls unrecovered `0049af70`, `0040b650`, `0040bfe0`, `0049fd30`) remains strictly `extern` and is the sole external exposed by Group 2.
5. `004058a0..00405900` (97B, SHA-256 `38f5ca951e1c3d3cbf1ccc4c73d9246bcf0a6a089f9f2b1679d44c417b993346`): isolated split TU `session_extension_b_tick_split_996.cpp` exporting `?session_extension_b_tick_004058a0@porsche@@YIXPAX0@Z`.

## Closure & COFF symbol audit against Run993 (`a993`)

- `functions.json` / `body_ranges`: zero overlaps for all 14 code spans (`005a0d80`, `005a0dd0`, `005a0e40`, `005a0e90`, `005a0ed0`, `005a0f00`, `005a0f30`, `00568ed0`, `005a0f40`, `0059f8f0`, `00405710`, `0040ca80`, `0040b610`, `004058a0`).
- `dumpbin /symbols` on Attempt `008` `od-0..3.obj` vs `local/builds/v2/a993`:
  - **Zero duplicate definitions** across all 4 TUs.
  - `scene_mapped_file_stream_996.cpp` (`od-0.obj`): **0** undefined externals outside `a993`.
  - `scene_mapped_file_open_split_996.cpp` (`od-1.obj`): all 6 non-`a993` undefs (`005a0d80`, `005a0e40`, `005a0e90`, `005a0ed0`, `005a0f00`, `005a0f30`) resolve in `scene_mapped_file_stream_996.cpp`. **Zero new externals** for `0059f8f0`.
  - `session_extension_helpers_996.cpp` (`od-2.obj`): **1** undefined external outside `a993`: `?session_extension_helper_b_tick_0040ca20@porsche@@YIXPAX0@Z` (vtable slot 0 of `005b26b8`).
  - `session_extension_b_tick_split_996.cpp` (`od-3.obj`): both non-`a993` undefs (`00405710`, `0040ca80`) resolve in `session_extension_helpers_996.cpp`.

## Native verification

- Authoritative **Attempt 008** (`local/experiments/v2-startup-scene-leaves-closure-996/008/receipt.json`): **PASS** at `/Od` and `/O2` with `PASS cases=120` each (stdout SHA-256 `3a73a0fbec84f5f01f401a96618af5bb8b4d0f12fa3c8eb1b80ea7b2d7a9c3ab`; 60 scenarios across x87 control words `0x037f`/`0x027f`: 24 for `005a0d80..005a0f40`/`00568ed0`, 10 for `0059f8f0` split TU end-to-end, 20 for `00405710`/`0040ca80`/`0040b610`, 6 for `004058a0` split TU end-to-end) and **15/15 material mutations detected** (`exit_code=10`, marker `divergence `).
- Zero `/W4` compiler warnings across all 4 TUs at `/Od` and `/O2`.
- Preserved prior attempts `001`..`007`: `001` (missing `extern` on `const` fixture globals), `002` (`orig_405710 +0x6f` relocation typo), `003` (`0059f8f0` null-alloc test outside real `005a0e40` domain), `004..006` (`step-lcg-shift`/`step-state-gate` mutation isolation inputs), `007` (combined-TU PASS `cases=120`, 15/15 mutations, before splitting Group 1 & Group 2 `.cpp` files for zero-exposure `0059f8f0` admission).

## Run998 CMake admission snippet

Immediate **zero-exposure** admission of `?scene_mapped_file_open_0059f8f0@porsche@@YIXPAX0PBDI@Z` (`0059f8f0`) on top of Run993 (zero new externals, zero `LNK2005`):

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure/scene_mapped_file_stream_996.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../996-startup-scene-leaves-closure/scene_mapped_file_open_split_996.cpp")
```

Note on `?session_extension_b_tick_004058a0@porsche@@YIXPAX0@Z` (`004058a0`): `session_extension_helpers_996.cpp` + `session_extension_b_tick_split_996.cpp` are verified and ready, but admitting them trades `004058a0` for 1 new external (`?session_extension_helper_b_tick_0040ca20@porsche@@YIXPAX0@Z`, `0040ca20` slot 0 of `005b26b8`, whose callees `0049af70`/`0040b650`/`0040bfe0`/`0049fd30` remain unrecovered). Defer adding `session_extension_helpers_996.cpp` and `session_extension_b_tick_split_996.cpp` to a zero-exposure admission run until `0040ca20` is closed.

## Boundaries

Bounded native differential verification against controlled Run993 endpoint mocks; `0040ca20` (vtable `005b26b8[0]`) remains an unrecovered external boundary. No edits to frozen runs, `PLAN.md`, `STATUS.md`, `functions.json`, or CMake, and no `git commit`.
