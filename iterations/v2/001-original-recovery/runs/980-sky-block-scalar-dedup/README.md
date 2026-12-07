# Run980: sky-block scalar deduplication and closure audit

Unblocks zero-exposure admission of the sky-block cluster (`0045dd90`, `0045e110`) without modifying frozen Run949. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

## Replacement TU

- [sky_noise_live_binding_980.cpp](sky_noise_live_binding_980.cpp): one-for-one replacement for `runs/949-sky-noise-source-admission/sky_noise_live_binding_949.cpp`.
  - Preserves `void __cdecl porsche::sky_noise_live_0044f2f0(float, float, float)` (`?sky_noise_live_0044f2f0@porsche@@YAXMMM@Z`) forwarding to `porsche::sky_noise_kernel_0044f2f0` (Run928) with unrounded x87 `ST(0)` passed through untouched.
  - Omits `sky_select_three_005b2600` (`?sky_select_three_005b2600@porsche@@3MB`) so `runs/920-sky-selector-domain/sky_select_blend_920.cpp` is the sole canonical owner of `005b2600`.

## Full admission closure audit (against Run956/Run978)

Audited the 6-TU sky-block admission closure (`919`, `975`, `916`, `918`, `920`, `980`) by compiling all 6 TUs alongside the Run978 additions against the Run956 COFF object closure (`local/builds/v2/a956`, excluding `sky_noise_live_binding_949.obj`):

- **Duplicate symbol check (`LNK2005`)**: 0 duplicate definitions once `sky_noise_live_binding_949.cpp` is excluded. `sky_select_blend_920.cpp` solely defines `sky_select_three_005b2600`.
- **External symbol resolution (`LNK2019`)**: 0 missing externals and 0 additional ABI bridges needed. Every external symbol referenced by the 6 TUs resolves cleanly:
  - Existing Run956/Run978 owners: `_DAT_005b24a8` (`original_scalars.obj`), `rectangle_zero_005b23f8` (`rectangle.obj`), `render_surface_half_005b23f0` (`render_surface_init_511.obj`), `application_allocate_array_0059eff0` / `startup_network_allocate_0059ef90` (`application_alloc.obj`), `rand_unit_005561d0` (`scene_stage_58b80_ctor_913.obj`), `audio_stream_ftol_005a0f98` (`audio_stream_transform_522.obj`), `render_seed_prng_next_00538040` (`render_seed_prng_638.obj`), `scene_route_sky_bytes_00627e38` / `scene_route_sky_aux_00627e3c` (`flare_cleanup_slots_882.obj`), `sky_noise_kernel_0044f2f0` (`sky_noise_kernel_928.obj`).
  - Intra-closure owners: `sky_block_minimum_005b2580` (`916`), `sky_offset_matrix_005cf144` / `sky_block_refresh_0045e3d0` (`918`), `sky_owned_block_construct_0045dd90` / `sky_owned_block_opaque_0045e110` (`919`), `sky_block_select_0045cef0` / `sky_block_create_0045e160` (`920`).
- **Frontier symbols closed (zero newly exposed externals)**:
  - `?sky_block_ctor_0045dd90@porsche@@YIPAXPAX0IIIII@Z` (used by `sky_constructor_parent_935.obj`)
  - `?sky_block_opacity_0045e110@porsche@@YIEPAX0@Z` (used by `sky_constructor_parent_935.obj`)
  - Preserved: `?sky_noise_live_0044f2f0@porsche@@YAXMMM@Z` (used by `sky_noise_source_923.obj`, `sky_noise_update_951.obj`) and `?sky_select_three_005b2600@porsche@@3MB` (used by `sky_noise_kernel_928.obj`).

## Native verification

[Configuration](native-config.json), [fixture](native-fixture.cpp.in): authoritative **attempt 001** PASS (`local/experiments/v2-sky-block-scalar-dedup-980/001/receipt.json`), **`PASS cases=96`** per variant (**192 comparisons** total across `/Od` and `/O2`), **5/5 material mutations detected** (`exit_code=10`):

- `arg-swap-ab`, `arg-swap-bc`, `zero-third-arg`, `skip-kernel-call` in `sky_noise_live_binding_980.cpp`
- `wrong-select-three` (`3.0f` -> `2.0f`) in `sky_select_blend_920.cpp` (compiled alongside `sky_refresh_918.cpp`, `sky_noise_kernel_928.cpp`, and `canonical-ftol-928.cpp` to prove deduplicated ownership of `005b2600`)

## CMake admission snippet for Run983

```cmake
# Replace frozen Run949's binding TU (which duplicated sky_select_three_005b2600)
# with Run980's scalar-deduplicated binding TU, and admit the closed sky-block cluster.
get_target_property(_sources porsche_game_entry_bridges SOURCES)
list(FILTER _sources EXCLUDE REGEX "949-sky-noise-source-admission/sky_noise_live_binding_949[.]cpp$")
set_property(TARGET porsche_game_entry_bridges PROPERTY SOURCES "${_sources}")
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../916-sky-block-update"
  "${CMAKE_CURRENT_SOURCE_DIR}/../918-sky-cached-refresh"
  "${CMAKE_CURRENT_SOURCE_DIR}/../919-sky-block-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../920-sky-selector-domain"
  "${CMAKE_CURRENT_SOURCE_DIR}/../980-sky-block-scalar-dedup")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../919-sky-block-construction/sky_block_construction_919.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings/sky_block_bindings_975.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../916-sky-block-update/sky_block_916.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../918-sky-cached-refresh/sky_refresh_918.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../920-sky-selector-domain/sky_select_blend_920.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../980-sky-block-scalar-dedup/sky_noise_live_binding_980.cpp")
```

## Boundaries

Binding proof and closure audit only; no `functions.json`, `PLAN.md`, `STATUS.md`, CMake, or shared-build changes. Standalone `916`/`918`/`919`/`920`/`928`/`975` proofs retain their respective boundaries.
