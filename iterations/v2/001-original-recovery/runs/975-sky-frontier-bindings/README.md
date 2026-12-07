# Run975: sky frontier ABI bindings and closure audit

Provides ABI-preserving canonical-name binding TUs for the nine Run956 unresolved linker symbols whose proved providers carry mismatched C++ names/signatures, plus the transitive `0045f1b0` `void*` -> `const void*` bridge required by Run924, without duplicating any already-defined provider or data storage. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

## Binding TUs and headers

- [In-build bindings](sky_inbuild_bindings_975.cpp) / [header](sky_inbuild_bindings_975.hpp): binds `005379f0` (`scene_blur_stage_acquire_005379f0` -> Run726 `scene_mode_ctor_005379f0`), `00537a40` (`scene_blur_state_commit_00537a40` -> Run774 `scene_blur_state_one_00537a40`), `00460c70` (`scene_flare_child_00460c70` -> Run913 `scene_sky_chunk_get_00460c70`), `00460c80` (`scene_flare_resolve_00460c80` -> naked `jmp` to Run786 `scene_sky_texture_get_00460c80` so `EAX`, consumed by `0045adf0`/`0045b5a0`, and `RET 4` are preserved at `/Od` and `/O2`), and the transitive `void*` overload of `0045f1b0` (`sky_vertex_parameters_0045f1b0` -> Run931 `const void*` overload).
- [Vertex constructor binding](sky_vertex_binding_975.cpp) / [header](sky_vertex_binding_975.hpp): binds `0045e8e0` (`sky_vertex_ctor_0045e8e0` -> Run924 `sky_vertex_construct_0045e8e0`).
- [Block constructor/opacity bindings](sky_block_bindings_975.cpp) / [header](sky_block_bindings_975.hpp): binds `0045dd90` (`sky_block_ctor_0045dd90` -> Run919 `sky_owned_block_construct_0045dd90`) and `0045e110` (`sky_block_opacity_0045e110` -> Run919 `sky_owned_block_opaque_0045e110` returning `0`/`1` in `AL`).
- [Grid constructor binding](sky_grid_binding_975.cpp) / [header](sky_grid_binding_975.hpp): binds `00460d70` (`sky_grid_index_ctor_00460d70` -> Run921 `sky_grid_construct_00460d70`).
- [Simulation boundary binding](sim_boundary_binding_975.cpp) / [header](sim_boundary_binding_975.hpp): binds `00414f80` (`application_sim_boundary_00414f80` -> Run959 `sky_sim_boundary_00414f80`).

## Audit of the 13 Run956 symbols

| VA | Exact Run956 linker symbol (`build-001.log`) | Provider TU | Action in Run975 | Transitive externals vs Run956 |
| --- | --- | --- | --- | --- |
| `005379f0` | `?scene_blur_stage_acquire_005379f0@porsche@@YIPAXPAX0@Z` | `scene_blur_stage_726.cpp` (in Run956) | Bound in `sky_inbuild_bindings_975.cpp` | Closed in Run956 |
| `00537a40` | `?scene_blur_state_commit_00537a40@porsche@@YIXPAX0I@Z` | `scene_blur_state_774.cpp` (in Run956) | Bound in `sky_inbuild_bindings_975.cpp` | Closed in Run956 |
| `00460c70` | `?scene_flare_child_00460c70@porsche@@YIIPAX0I@Z` | `scene_flare_ctor_913.cpp` (in Run956) | Bound in `sky_inbuild_bindings_975.cpp` | Closed in Run956 |
| `00460c80` | `?scene_flare_resolve_00460c80@porsche@@YIXPAX0I@Z` | `scene_flare_resolve_786.cpp` (in Run956) | Naked `jmp` in `sky_inbuild_bindings_975.cpp` | Closed in Run956 |
| `0045e8e0` | `?sky_vertex_ctor_0045e8e0@porsche@@YIPAXPAX0IIII@Z` | `sky_vertex_924.cpp` (**not** in Run956) | Bound in `sky_vertex_binding_975.cpp` + `0045f1b0` bridge | Exposes `005b3f1c`, `005b3f28` |
| `005a21b8` | `?sky_text_to_double_005a21b8@porsche@@YANPBD@Z` | `sky_number_925.cpp` (not in Run956) | **No wrapper** (already exact COFF symbol) | Closed in Run956 |
| `0045dd90` | `?sky_block_ctor_0045dd90@porsche@@YIPAXPAX0IIIII@Z` | `sky_block_construction_919.cpp` (not in Run956) | Bound in `sky_block_bindings_975.cpp` | Needs `005b2580` (Run916), `0045e160` (Run920) |
| `0045e110` | `?sky_block_opacity_0045e110@porsche@@YIEPAX0@Z` | `sky_block_construction_919.cpp` (not in Run956) | Bound in `sky_block_bindings_975.cpp` | Closed via `0045e5e0` in Run919 |
| `00460ec0` | `?sky_map_ctor_00460ec0@porsche@@YIPAXPAX0HIIIII@Z` | `sky_map_parameters_911.cpp` (not in Run956) | **No wrapper** (already exact COFF symbol) | Closed in Run956 (owns `005b2448`) |
| `00460d70` | `?sky_grid_index_ctor_00460d70@porsche@@YIPAXPAX0III@Z` | `sky_grid_921.cpp` (not in Run956) | Bound in `sky_grid_binding_975.cpp` | Closed in Run956 |
| `00468310` | `?sky_row_construct_00468310@porsche@@YIPAXPAX0IIIIIII@Z` | `sky_rows_926.cpp` (not in Run956) | **No wrapper** (already exact COFF symbol) | Exposes `005b3c94` |
| `00468630` | `?sky_row_setup_00468630@porsche@@YIXPAX0IIIIIIIIII@Z` | `sky_rows_926.cpp` (not in Run956) | **No wrapper** (already exact COFF symbol) | Closed in Run956 (`00468440` `void*` in Run738) |
| `00414f80` | `?application_sim_boundary_00414f80@porsche@@YAXXZ` | `sky_sim_boundary_959.cpp` (not in Run956) | Bound in `sim_boundary_binding_975.cpp` | Duplicate `00606ad0` + 11 `child_*` |

## Native verification

[Configuration](native-config.json), [fixture](native-fixture.cpp.in): authoritative **attempt 002** PASS (`local/experiments/v2-sky-frontier-bindings-975/002/receipt.json`), **`PASS cases=288`** per variant (**576 comparisons** total across `/Od` and `/O2`), **12/12 material mutations detected** (`exit_code=10`). Compiles all 5 Run975 binding TUs alongside the 4 standalone TUs (`924`, `919`, `921`, `959`); uses fixture-only canonical excerpts for the 4 multi-function in-build TUs (`726`, `774`, `913`, `786`) whose unrelated functions cannot link under `/OPT:REF` pass 1, and controlled logged endpoints for external children/vtables. Attempt `001` (link failure on those 4 multi-function in-build TUs) is preserved.

## Admission note for the next shared build

1. **Immediate zero-exposure admissions (closes 7 frontier symbols with zero new unresolved externals)**:
   - `runs/975-sky-frontier-bindings/sky_inbuild_bindings_975.cpp` -> closes `005379f0`, `00537a40`, `00460c70`, `00460c80` (and provides the `0045f1b0` `void*` bridge).
   - `runs/925-sky-number-conversion/sky_number_925.cpp` -> closes `005a21b8`.
   - `runs/911-sky-map-parameters/sky_map_parameters_911.cpp` -> closes `00460ec0` (already in `956` include closure via `511`/`885`/`821`).
   - `runs/921-sky-parent-constructor/sky_grid_921.cpp` + `runs/975-sky-frontier-bindings/sky_grid_binding_975.cpp` -> closes `00460d70`.
2. **Vertex constructor admission (closes `0045e8e0`)**:
   - `runs/924-sky-vertex-construction/sky_vertex_924.cpp` + `runs/975-sky-frontier-bindings/sky_vertex_binding_975.cpp` (paired with `sky_inbuild_bindings_975.cpp` for `0045f1b0`).
   - **Newly exposed symbols**: `?sky_vertex_base_vtable_005b3f1c@porsche@@3PAPBXA` (slots `005a1056` [in Run956] and unrecovered `0045e8c0`) and `?sky_vertex_dynamic_vtable_005b3f28@porsche@@3PAPBXA` (slots `0045f0a0` [in Run956] and `0045ebe0` [proved in `runs/939-sky-column-child/sky_vertex_destructor_939.cpp`]; note `sky_vertex_924.hpp` declares non-const `const void*` elements vs Run939's `const void* const` and name `sky_vertex_vtable_005b3f28`).
3. **Row constructor/setup admission (closes `00468310`, `00468630`)**:
   - `runs/926-sky-row-construction/sky_rows_926.cpp`.
   - **Newly exposed symbol**: `?sky_row_group_vtable_005b3c94@porsche@@3QBQBXB` (slots `0044c380` and `0053f1b0`, neither proved yet).
4. **Sky-block admission (closes `0045dd90`, `0045e110`)**:
   - `runs/919-sky-block-construction/sky_block_construction_919.cpp` + `runs/975-sky-frontier-bindings/sky_block_bindings_975.cpp` + `runs/916-sky-block-update/sky_block_916.cpp` + `runs/918-sky-cached-refresh/sky_refresh_918.cpp` + `runs/920-sky-selector-domain/sky_select_blend_920.cpp` (replaces Run917; add `runs/918-sky-cached-refresh` to include dirs).
   - **Duplicate-data blocker**: `sky_select_blend_920.cpp` defines `?sky_select_three_005b2600@porsche@@3MB`, which is already defined in Run956 by `runs/949-sky-noise-source-admission/sky_noise_live_binding_949.cpp` (remove the duplicate scalar from `949` when admitting `920`).
5. **Sim boundary `00414f80` admission (deferred until Run959 storage/callee cleanup)**:
   - `runs/975-sky-frontier-bindings/sim_boundary_binding_975.cpp` + a cleaned Run959 TU (`runs/959-sky-sim-boundary/sky_sim_boundary_959.cpp`).
   - **Blockers in `sky_sim_boundary_959.cpp`**: defines fixture-local `data_0606ad0` duplicating `startup_frame_tick_table_00606ad0` (already owned by Run779 `render_env_startup_ff_779.cpp`), uses fixture-local `child_004066d0` / `child_00516950` instead of Run956's `frame_reset_service_004066d0` / `startup_service_noop_00516950`, and exposes `.bss` `00606acc` plus 9 unrecovered callees (`00415e70`, `00414cb0`, `00406b40`, `00412190`, `00411470`, `00443b50`, `00406af0`, `004030d0`, `00414c20`).

## Boundaries

Binding and ABI verification only; no `functions.json`, `PLAN.md`, `STATUS.md`, CMake, or shared-build changes. Original child algorithms and vtables retain their standalone Run726/774/786/913/919/921/924/959 boundaries.
