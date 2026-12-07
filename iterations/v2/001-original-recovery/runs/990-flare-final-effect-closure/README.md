# Run990: flare final effect closure (`00459d20`, `00459cb0`, `0045aae0`, `0045a1a0`, `00459d30`, `0045aac0`, `00468710`, `00468740`, `00468780`, `005b3e70`)

Unblocks zero-exposure admission of `Run986/scene_flare_final_effect_986.cpp` (closing `?scene_flare_final_effect_ctor_00459b50@porsche@@YIPAXPAX000@Z` from `scene_flare_ctor_913.obj`, Run983 `build-001.log` line 726) with zero `LNK2005` collisions and zero newly exposed externals on top of Run983/Run988. `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Files:
- [flare_final_effect_closure_990.hpp](flare_final_effect_closure_990.hpp)
- [flare_final_effect_closure_990.cpp](flare_final_effect_closure_990.cpp)
- [original-index-supplement.json](original-index-supplement.json)
- [native-config.json](native-config.json)
- [native-fixture.cpp.in](native-fixture.cpp.in)

## Recovered targets and provenance

1. `00459d20..00459d22` (3B, SHA-256 `3ad36c6eeda528589a7a06f48684d3318576059d93d51f445ab60d280620edc7`):
   - `scene_flare_final_effect_slot0_00459d20` (`?scene_flare_final_effect_slot0_00459d20@porsche@@YIXPAX0IIII@Z`, `ret 0x10`, unindexed `LAB_00459d20` recorded in [original-index-supplement.json](original-index-supplement.json)).
2. `00459cb0..00459d1c` (109B, SHA-256 `e0c1870fa6486df092369313cad0b4e505988cf5f4b6890dc8420fd7691b4d19`):
   - `scene_flare_final_effect_dtor_00459cb0` (`?scene_flare_final_effect_dtor_00459cb0@porsche@@YIPAXPAX0I@Z`), reusing Run986's `scene_flare_final_effect_vtable_005b3e54`, Run883's `scene_sky_row_destroy_00468960`, and `application_release_0059f050`.
3. `0045aae0..0045aae6` (7B, SHA-256 `92ae35bbadf39cb508fdfd6173ef4d825dc18dc73f186b84deea19b3875f58eb`):
   - `scene_flare_base_dtor_0045aae0` (`?scene_flare_base_dtor_0045aae0@porsche@@YIXPAX0@Z`), callee of `00459cb0` storing `scene_flare_vtable_005b3e70`.
4. `0045a1a0..0045a276` (215B, SHA-256 `cbb160b4139f7f3fdbd00b8e2251c59ada9c2cd90c8a852e3e2d4b33f45ea570`):
   - `scene_flare_final_effect_render_0045a1a0` (`?scene_flare_final_effect_render_0045a1a0@porsche@@YIXPAX0IM@Z`), preserving x87 `fsubr`/`fcomp`/`fistp` rounding, binding directly to Run912's `sky_row_draw_00468410`, and calling the three missing setters below.
5. `00459d30..0045a19f` (1,136B, SHA-256 `a0453d41b9355810760f81ca7beec82499a18857e1222fa6bec6fede95fb8034`):
   - `scene_flare_final_effect_build_00459d30` (`?scene_flare_final_effect_build_00459d30@porsche@@YIXPAX0@Z`), reusing Run986's `scene_flare_hzcl_text_005cef74`, Run954's `scene_flare_slot_00460c60`, and Run913's `scene_sky_chunk_get_00460c70`, `math_fsin_tau_005327e0`, and `math_fcos_tau_005327f0`.
6. `005b3e70..005b3e7f` (16B `.rdata`, SHA-256 `82c0d18bb69a1585be563dba572ae462d56874297b5b3c9940c916dcf38c2a03`) and `0045aac0..0045aadf` (32B, SHA-256 `3ffd4eb6c942120bc173d1a028794ff70adc3464b48324dd5a4c51214ddc3cc8`):
   - External-linkage `const void* scene_flare_vtable_005b3e70[4]` (`?scene_flare_vtable_005b3e70@porsche@@3PAPBXA`) matching Run900's `extern const void* scene_flare_vtable_005b3e70[]`.
   - Raw `.rdata` slots verified: `[0]=005a1056`, `[1]=005a1056`, `[2]=0045aac0`, `[3]=005a1056` (immediately followed at `005b3e80` by float `DAT_005b3e80` read by `0045aaf0`). Slots 0/1/3 bind to canonical `network_purecall_005a1056` (`porsche_original`); slot 2 (`0045aac0`, unindexed `LAB_0045aac0` recorded in [original-index-supplement.json](original-index-supplement.json)) is proved as `sky_level_base_destroy_0045aac0`.
7. Missing sky-row setters called by `0045a1a0` (not present in Run912):
   - `00468710..0046873b` (44B, SHA-256 `fda7aeb0590f53a5abeb79e9e718cae509fe2206b9c2f7339f4b233d6c4921aa`): `sky_row_set_primary_00468710`
   - `00468740..0046877b` (60B, SHA-256 `a7d083d7c34e8fb908b0f7723dc041e8f8994b29db63ac5f152c7d2bf8357030`): `sky_row_set_aux_00468740`
   - `00468780..004687bb` (60B, SHA-256 `e34df792abfae2e51d6939713ec4862c7ed33bcfb72029deacbf797ad5f90a42`): `sky_row_set_extra_00468780`

## Audit of Run900, Run912, and Run986 against Run983/Run988

- **Run900 (`900-flare-base-init-leaf/flare_base_init_900.cpp`)**: Defines `0045aaa0` (`?scene_flare_base_init_0045aaa0@porsche@@YIPAXPAX0I@Z`), matching Run986's declaration with zero overlap in `functions.json` or Run983/Run988. Its sole external `scene_flare_vtable_005b3e70` is satisfied by Run990. (`Run906` previously proved `0045aac0` alongside `0045e660`, but `0045e660` is already owned by Run952 `sky_texture_dtor_0045e660` in Run983/Run988, so `0045aac0` is cleanly proved here without duplicating `0045e660`.)
- **Run912 (`912-sky-row-submission/sky_row_submission_912.cpp`)**: Defines `00468410`, `004687c0`, `004687f0`, and `00468830` with zero externals and zero overlap in `functions.json` or Run983/Run988. Run912 did **not** contain `00468710`, `00468740`, or `00468780`, so all three are recovered and proved in Run990 without duplicating any Run912 function.
- **Run986 (`986-compact-frontier-trio/scene_flare_final_effect_986.cpp`)**: All canonical Run983 dependencies (`00460b50`, `00460c60`, `00460c80`, `005379f0`, `00468240`, `004685e0`, `0059ef90`, `0059eff0`, `application_state_006573e8`) are already in Run983/Run988, and all 5 remaining dependencies (`0045aaa0`, `00459d20`, `0045a1a0`, `00459cb0`, `00459d30`) are satisfied by Run900 + Run990.
- **COFF / overlap audit**: Zero range overlaps across all 1,636 entries in `source/recovered/functions.json` for `00459b50`, `00459d20`, `00459cb0`, `0045aae0`, `0045a1a0`, `00459d30`, `0045aaa0`, `0045aac0`, `00468410`, `00468710`, `00468740`, `00468780`, `004687c0`, `004687f0`, `00468830`. Zero `/W4` compiler warnings across all 4 compiled TUs at `/Od` and `/O2`.

## Native verification

- Authoritative **attempt 004** (`local/experiments/v2-flare-final-effect-closure-990/004/receipt.json`): **PASS** at `/Od` and `/O2` with `PASS cases=66` each (132 total comparisons across all 9 Run990 functions + linked Run986 + Run900 + Run912 lifecycle cases, including `fistp` under x87 rounding modes `0x037f`/`0x0f7f`, signed `% 16`, and self-aliasing setter stores).
- **14/14 material mutations detected** (`exit_code=10`, marker `divergence `): `vtable-base-slot2`, `base-destroy-flags`, `base-dtor-vtable`, `dtor-release-order`, `dtor-flags-mask`, `row-primary-shift`, `row-primary-default`, `row-aux-shift`, `row-extra-selector`, `render-wrap-add`, `render-start-adjust`, `build-color-i2`, `build-uv-rot-swap`, `build-ring-ybot`.
- Preserved prior attempts `001..003`: `001` (missing fixture forward declarations), `002..003` (self-alias/wrapped row indices writing outside fixed test buffers).

## Run993 CMake snippet

Admit Run900, Run912, Run986 (`scene_flare_final_effect_986.cpp`), and Run990 together on top of Run988 to close `scene_flare_final_effect_ctor_00459b50` with zero `LNK2005` and zero new externals:

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../883-scene-sky-cleanup"
  "${CMAKE_CURRENT_SOURCE_DIR}/../900-flare-base-init-leaf"
  "${CMAKE_CURRENT_SOURCE_DIR}/../912-sky-row-submission"
  "${CMAKE_CURRENT_SOURCE_DIR}/../986-compact-frontier-trio"
  "${CMAKE_CURRENT_SOURCE_DIR}/../990-flare-final-effect-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../900-flare-base-init-leaf/flare_base_init_900.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../912-sky-row-submission/sky_row_submission_912.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../986-compact-frontier-trio/scene_flare_final_effect_986.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../990-flare-final-effect-closure/flare_final_effect_closure_990.cpp")
```

## Boundaries

Bounded native differential verification only against controlled Run983/Run988 endpoint mocks; no edits to frozen runs, `PLAN.md`, `STATUS.md`, `functions.json`, or CMake, and no `git commit`.
