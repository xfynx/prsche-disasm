# Run994: sky effect B constructor (`0045b5a0`) and sky-level closure audit

Recovers and natively proves `0045b5a0..0045bbd9` (**1,594B**, body SHA-256 `2344bbabb2a17aff3286b725aef6ef43e8a95434ebcddc5dff379d4a607189bf`, `RET 0x14`) under the exact Run993 linker symbol `?scene_flare_effect_b_ctor_0045b5a0@porsche@@YIPAXPAX0000IE@Z`, provides the external-linkage 4-slot `.rdata` vtable and base-alias bridge TU for `BasicSky` / `MultiSky`, and audits admitting `Run994 + Runs 908/909/910/915` on top of Run993 (`a993`) with zero `LNK2005` and zero newly exposed externals. `Porsche.exe` SHA-256: `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Files:
- [sky_effect_b_ctor_994.hpp](sky_effect_b_ctor_994.hpp), [sky_effect_b_ctor_994.cpp](sky_effect_b_ctor_994.cpp)
- [sky_level_vtables_bridge_994.hpp](sky_level_vtables_bridge_994.hpp), [sky_level_vtables_bridge_994.cpp](sky_level_vtables_bridge_994.cpp)
- [native-config.json](native-config.json), [native-fixture.cpp.in](native-fixture.cpp.in)

## Binary verification and Run957 fixes

- **`0045b5a0..0045bbd9` (`1,594B`, 502 instructions, 44 branch targets, 49 calls)**: matches raw `Porsche.exe` bytes (`2344bbabb2a17aff3286b725aef6ef43e8a95434ebcddc5dff379d4a607189bf`) and leaves zero overlaps in `source/recovered/functions.json` (`1,636` entries) or `body_ranges`.
- **Verified `.rdata` vtables and strings in `Porsche.exe`**:
  - `005b3e8c` (`BasicSky`, 4 slots): `[0045b340, 0045b380, 0045b270, 0045b520]` (`sky_level_basic_sky_vtable_005b3e8c`)
  - `005b3ea0` (`MultiSky`, 4 slots): `[0045bce0, 0045bd40, 0045bbe0, 0045bf00]` (`sky_level_multi_sky_vtable_005b3ea0`)
  - Strings: `005cefc0` (`"no"`, 3B), `005cefb8` (`"noise"`, 6B), `005cefb0` (`"none"`, 5B), `005cefa8` (`"flat"`, 5B).
- **Fixes over frozen PARTIAL Run957**:
  1. Exported exact Run993 symbol `?scene_flare_effect_b_ctor_0045b5a0@porsche@@YIPAXPAX0000IE@Z`.
  2. Replaced raw PE VAs in `__asm` (`0x5b3ea0`, `0x5cefc0`, `0x5cefb0`, `0x5cefa8`) with `offset` references to named symbols, and declared `sky_name_no_005cefc0` / `sky_name_none_005cefb0` / `sky_name_flat_005cefa8` strictly `extern` (already owned in Run993 by Run935 `sky_constructor_parent_935.cpp`).
  3. Bound `00537a50` directly to Run993's `?scene_mode_set_00537a50@porsche@@YIXPAX0I@Z` (`void __fastcall(void*, void*, std::uint32_t)`, fixing Run957's 2-parameter `scene_blur_stack_00537a50` stack mismatch).
  4. Reused Run935's logged-endpoint fixture strategy with bounded non-null `[ebp+0x70+4*i]` blur-stage slots (active layer count in `L_3a9` `<=` `L_18e` count).

## Native proof

Authoritative **attempt 002** (`local/experiments/v2-sky-effect-b-closure-994/002/receipt.json`, attempt `001` preserved):
- **`PASS cases=32`** at both `/Od` and `/O2` (`output_sha256` `8327169fb9895f5cb31b3472f02534bead272d15b68cd9441e92f6dc2a8a296e`; 64 original/C++ comparisons across 8 descriptor/layer/flag scenarios and 4 x87 control words `0x037f`/`0x007f`/`0x027f`/`0x0b7f`, checking 64 KiB arena, ordered call log, returned receiver, `ESP`, nonvolatile registers, x87 control/status/raw stack).
- Also verifies `sky_level_basic_sky_vtable_005b3e8c[4]`, `sky_level_multi_sky_vtable_005b3ea0[4]`, and the `/alternatename` resolution `sky_level_base_vtable_005b3e70 == scene_flare_vtable_005b3e70`.
- **10/10 material mutations detected** (`exit_code=10`, marker `divergence `): `parse-gate`, `loop-limit`, `field-store`, `alloc-size`, `opacity-flag`, `vtable-store`, `no-flag-or`, `water-branch`, `multi-vtable-slot-swap`, `basic-vtable-slot-swap`.
- Zero `/W4` compiler or linker warnings; UTF-8 LF throughout.

## Admission audit against Run993 (`a993`)

Audited admitting `sky_effect_b_ctor_994.cpp` + `sky_level_vtables_bridge_994.cpp` + `Runs 908/909/910/915` on top of `Run993` (`local/builds/v2/a993`):

| VA / Data | Consumer | Exact symbol in `Run993` (`a993`) or closure | Status |
| --- | --- | --- | --- |
| `0045dd90` | `0045b5a0` | `?sky_block_ctor_0045dd90@porsche@@YIPAXPAX0IIIII@Z` (`sky_block_bindings_975.obj`) | Resolved in `a993` |
| `0045e110` | `0045b5a0` | `?sky_block_opacity_0045e110@porsche@@YIEPAX0@Z` (`sky_block_bindings_975.obj`) | Resolved in `a993` |
| `0045e640` | `0045b5a0` | `?sky_block_construct_0045e640@porsche@@YIPAXPAX00I@Z` (`sky_texture_table_type_954.obj`) | Resolved in `a993` |
| `0045e8e0` | `0045b5a0` | `?sky_vertex_ctor_0045e8e0@porsche@@YIPAXPAX0IIII@Z` (`sky_vertex_binding_975.obj`) | Resolved in `a993` |
| `0045fae0` | `0045b5a0` | `?sky_vertex_parse_word_0045fae0@porsche@@YIIPAX0@Z` (`sky_texture_table_type_954.obj`) | Resolved in `a993` |
| `00460c60` | `0045b5a0` | `?scene_flare_slot_00460c60@porsche@@YIIPAX0I@Z` (`sky_texture_table_type_954.obj`) | Resolved in `a993` |
| `00460c70` | `0045b5a0` | `?scene_flare_child_00460c70@porsche@@YIIPAX0I@Z` (`sky_inbuild_bindings_975.obj`) | Resolved in `a993` |
| `00460c80` | `0045b5a0` | `?scene_flare_resolve_00460c80@porsche@@YIXPAX0I@Z` (`sky_inbuild_bindings_975.obj`, naked `jmp`) | Resolved in `a993` |
| `00460d40` | `0045b5a0` | `?sky_grid_slot_00460d40@porsche@@YIXPAX0I@Z` (`sky_texture_table_type_954.obj`) | Resolved in `a993` |
| `00460d70` | `0045b5a0` | `?sky_grid_index_ctor_00460d70@porsche@@YIPAXPAX0III@Z` (`sky_grid_binding_975.obj`) | Resolved in `a993` |
| `00460ec0` | `0045b5a0` | `?sky_map_ctor_00460ec0@porsche@@YIPAXPAX0HIIIII@Z` (`sky_map_parameters_911.obj`) | Resolved in `a993` |
| `00468310` | `0045b5a0` | `?sky_row_construct_00468310@porsche@@YIPAXPAX0IIIIIII@Z` (`sky_rows_926.obj`) | Resolved in `a993` |
| `00468630` | `0045b5a0` | `?sky_row_setup_00468630@porsche@@YIXPAX0IIIIIIIIII@Z` (`sky_rows_926.obj`) | Resolved in `a993` |
| `005379f0` | `0045b5a0` | `?scene_blur_stage_acquire_005379f0@porsche@@YIPAXPAX0@Z` (`sky_inbuild_bindings_975.obj`) | Resolved in `a993` |
| `00537a40` | `0045b5a0` | `?scene_blur_state_commit_00537a40@porsche@@YIXPAX0I@Z` (`sky_inbuild_bindings_975.obj`) | Resolved in `a993` |
| `00537a50` | `0045b5a0` | `?scene_mode_set_00537a50@porsche@@YIXPAX0I@Z` (`scene_blur_stage_726.obj`) | Resolved directly in `994` |
| `0059ef90` | `0045b5a0` | `?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z` (`application_alloc.obj`) | Resolved in `a993` |
| `005a21b8` | `0045b5a0` | `?sky_text_to_double_005a21b8@porsche@@YANPBD@Z` (`sky_number_925.obj`) | Resolved in `a993` |
| `005a2210` | `0045b5a0` | `?formatter_text_compare_n_005a2210@porsche@@YAHPBD0I@Z` (`formatter_text.obj`) | Resolved in `a993` |
| `005cefc0`/`b0`/`a8` | `0045b5a0` | `?sky_name_{no_005cefc0,none_005cefb0,flat_005cefa8}@porsche@@3QBDB` (`sky_constructor_parent_935.obj`) | Resolved in `a993` (no dup) |
| `0045df50` | `Run909` | `?sky_owned_block_update_0045df50@porsche@@YIXPAX0II@Z` (`sky_block_916.obj` / `975`) | Resolved in `a993` |
| `00460f40` | `Run909` | `?sky_map_parameters_00460f40@porsche@@YIXPAX0IIIII@Z` (`sky_map_parameters_911.obj`) | Resolved in `a993` |
| `00468410`..`830` | `Run910` | `?sky_row_{draw_00468410,tail_004687c0,vertices_004687f0,indices_00468830}@porsche@@...` (`sky_row_submission_912.obj`) | Resolved in `a993` |
| `0045aaf0`/`abb0` | `Run910` | `sky_level_reset_view_0045aaf0`, `sky_level_quad_visible_0045abb0` (`Run915`) | Closed intra-closure |
| `00468960`/`0059f050` | `Run908` | `?scene_sky_row_destroy_00468960@porsche@@YIXPAX0@Z`, `?application_release_0059f050@porsche@@YAIPAX@Z` | Resolved in `a993` |
| `00628130`/`5b23f0`/`f8`/`2468`/`5327e0`/`f0` | `910`/`915` | `render_display_00628130`, `render_surface_half_005b23f0`, `rectangle_zero_005b23f8`, `audio_coded_quarter_005b2468`, `math_f{sin,cos}_tau_005327{e0,f0}` | Resolved in `a993` |
| `005b3e70` | `Run908` | `?sky_level_base_vtable_005b3e70@porsche@@3PAPBXA` -> `?scene_flare_vtable_005b3e70@porsche@@3PAPBXA` (`Run990`) | Bridged via `/alternatename` in `Run994` |
| `005b3e8c`, `005b3ea0` | `908`, `994` | `?sky_level_{basic,multi}_sky_vtable_005b3e{8c,a0}@porsche@@3PAPBXA` | Owned in `sky_level_vtables_bridge_994.cpp` |

Note on `005b3e8c`: `sky_constructor_parent_935.cpp` (already in `a993`) defines a frozen zero-filled placeholder `?sky_vertex_vtable_005b3e8c@porsche@@3QBQBXB` (`const void* const[13]{}`), whose mangled name does not collide with `sky_level_vtables_bridge_994.cpp`'s `?sky_level_basic_sky_vtable_005b3e8c@porsche@@3PAPBXA`; replacing `sky_constructor_parent_935.cpp` with a dedup TU in a future batch can point `0045adf0` to `sky_level_basic_sky_vtable_005b3e8c` before live execution.

**Empirical link check against `a993`** (`local/experiments/v2-sky-effect-b-closure-994/closure-check/closure-link.log`): compiling all 6 TUs (`sky_effect_b_ctor_994.cpp`, `sky_level_vtables_bridge_994.cpp`, `sky_level_destructors_908.cpp`, `sky_level_update_909.cpp`, `sky_level_render_910.cpp`, `sky_view_915.cpp`) at `/O2 /MD /W4` produced zero warnings, and linking against `a993` produced **0 `LNK2005`**, **0 new externals**, and closed `?scene_flare_effect_b_ctor_0045b5a0@porsche@@YIPAXPAX0000IE@Z` (`31 -> 30` unresolved names).

### Exact CMake snippet (on top of Run993)

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../908-sky-level-destructor-family"
  "${CMAKE_CURRENT_SOURCE_DIR}/../909-sky-level-update-slots"
  "${CMAKE_CURRENT_SOURCE_DIR}/../910-sky-level-render-slots"
  "${CMAKE_CURRENT_SOURCE_DIR}/../915-sky-view-visibility"
  "${CMAKE_CURRENT_SOURCE_DIR}/../994-sky-effect-b-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../908-sky-level-destructor-family/sky_level_destructors_908.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../909-sky-level-update-slots/sky_level_update_909.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../910-sky-level-render-slots/sky_level_render_910.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../915-sky-view-visibility/sky_view_915.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../994-sky-effect-b-closure/sky_effect_b_ctor_994.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../994-sky-effect-b-closure/sky_level_vtables_bridge_994.cpp")
```

## Boundaries

Bounded native differential verification against controlled logged endpoints only. No edits to frozen runs, `PLAN.md`, `STATUS.md`, `functions.json`, CMake, or `local/game`, and no `git commit`.
