# Run978: sky frontier admission

Admits the five zero-exposure TUs identified in Run975 (`sky_inbuild_bindings_975.cpp`, `sky_number_925.cpp`, `sky_map_parameters_911.cpp`, `sky_grid_921.cpp`, `sky_grid_binding_975.cpp`) on top of Run956. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [build metadata](build-001.json), [validation](validation.json).

## Measured result

Configure attempt001, build attempt001: **547 compiled sources** (542 -> 547).

- **Closed (7 names / 8 references)**:
  - `?scene_blur_stage_acquire_005379f0@porsche@@YIPAXPAX0@Z` (`005379f0`)
  - `?scene_blur_state_commit_00537a40@porsche@@YIXPAX0I@Z` (`00537a40`)
  - `?scene_flare_child_00460c70@porsche@@YIIPAX0I@Z` (`00460c70`)
  - `?scene_flare_resolve_00460c80@porsche@@YIXPAX0I@Z` (`00460c80`)
  - `?sky_text_to_double_005a21b8@porsche@@YANPBD@Z` (`005a21b8`, 2 refs)
  - `?sky_map_ctor_00460ec0@porsche@@YIPAXPAX0HIIIII@Z` (`00460ec0`)
  - `?sky_grid_index_ctor_00460d70@porsche@@YIPAXPAX0III@Z` (`00460d70`)
- **No new frontier name**.
- Frontier: 47/49 -> **40 unresolved names / 41 references**; 40 kept. Zero compile errors, zero LNK2005 duplicate symbols, no executable.

## Boundaries

Compilation and frontier measurement only; native differential proofs for each admitted provider remain in their respective accepted standalone runs (`911`, `921`, `925`, `975`). No startup, renderer, or gameplay acceptance.
