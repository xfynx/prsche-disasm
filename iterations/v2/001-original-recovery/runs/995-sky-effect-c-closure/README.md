# Run995: sky effect C constructor (`0045bf80`) and `005b3eb8` closure audit

Recovers and natively proves the original **1,778-byte** sky effect C constructor at `0045bf80..0045c671` from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Header](sky_effect_c_ctor_995.hpp), [Source](sky_effect_c_ctor_995.cpp), [Native config](native-config.json), [Fixture](native-fixture.cpp.in).

## Intake, ABI, and data ownership

- **Target body**: `0045bf80..0045c671` (`1,778B`, SHA-256 `81fca6d682dfc541ab1fceb1206f6cc0613c888c5b9e0cd9ad5bcf6f1d2bd704`), indexed in `functions.jsonl` as `FUN_0045bf80`, **522 instructions**, **64 direct calls** across **21 distinct callees**.
- **ABI and symbol**: `__fastcall` with `ECX=self` (`0xfc` bytes), `EDX` unused, 3 stack arguments (`cfg_entry`, `sky`, `resource`), returning `self` in `EAX` and **`RET 0xC`**. Exact C++ symbol `?scene_flare_effect_c_ctor_0045bf80@porsche@@YIPAXPAX0000@Z` matches the unresolved reference from `scene_flare_ctor_913.obj` in Run993 `build-001.log` line 748 (sole PE caller `0045daa2` inside `0045d800`).
- **Registry / overlap check**: `iterations/v2/001-original-recovery/source/recovered/functions.json` (1,636 rows) and `body_ranges` have **zero owner and zero overlap** with `0045bf80..0045c671`.
- **Reused `.rdata` literals and scalars** (declared `extern` in `sky_effect_c_ctor_995.hpp` so there are zero `LNK2005` collisions in Run993):
  - `sky_name_noise_005cefb8` (`"noise"`, owned by Run935 `sky_constructor_parent_935.cpp`)
  - `sky_name_none_005cefb0` (`"none"`, owned by Run935 `sky_constructor_parent_935.cpp`)
  - `rectangle_zero_005b23f8` (`0.0f`, owned by Run382 `rectangle.cpp`)
- **Newly owned `.rdata` scalars** (not present in Run993):
  - `sky_effect_c_fifteen_005b243c` (`15.0f`, `0x41700000`)
  - `sky_effect_c_sixteen_005b26a8` (`16.0f`, `0x41800000`)
- **Vtable identity**: `extern const void* const sky_effect_c_vtable_005b3eb8[4]` (`?sky_effect_c_vtable_005b3eb8@porsche@@3QBQBXB`), left `extern` until its 4 slots (`0045c790`, `0045ca90`, `0045c680`, `0045cb00`) are recovered and admitted.

## Audit of all 21 direct callees against Run993

All 21 direct callees of `0045bf80` are **already compiled in Run993** (`local/builds/v2/a993`). By declaring and calling the exact Run993 C++ names and signatures directly from `sky_effect_c_ctor_995.cpp` (`o2-0.obj` UNDEF symbols verified against Run993 `.lib` exports via `dumpbin`), **zero new ABI bridges are needed**:

| VA | Calls | Run993 symbol | Run993 provider TU | ABI / bridge status |
| --- | --- | --- | --- | --- |
| `0045dd90` | 1 | `?sky_block_ctor_0045dd90@porsche@@YIPAXPAX0IIIII@Z` | `runs/975-sky-frontier-bindings/sky_block_bindings_975.cpp` | In Run993; exact ABI |
| `0045e110` | 1 | `?sky_block_opacity_0045e110@porsche@@YIEPAX0@Z` | `runs/975-sky-frontier-bindings/sky_block_bindings_975.cpp` | In Run993; exact ABI (`AL`) |
| `0045e640` | 1 | `?sky_block_construct_0045e640@porsche@@YIPAXPAX00I@Z` | `runs/954-sky-texture-table-type/sky_texture_table_type_954.cpp` | In Run993; exact ABI |
| `0045e680` | 1 | `?sky_noise_source_ctor_0045e680@porsche@@YIPAXPAX0IIPBD@Z` | `runs/923-sky-noise-source/sky_noise_source_923.cpp` | In Run993; exact ABI |
| `0045f470` | 1 | `?sky_vertex_slot_0045f470@porsche@@YIXPAX0IIIIIIIIIIII@Z` | `runs/943-sky-vertex-slots/sky_vertex_slots_943.cpp` | In Run993; no bridge needed (naked body sets `EAX=self` before `RET 0x30`; asm reads `EAX`) |
| `0045fae0` | 12 | `?sky_vertex_parse_word_0045fae0@porsche@@YIIPAX0@Z` | `runs/954-sky-texture-table-type/sky_texture_table_type_954.cpp` | In Run993; exact ABI |
| `00460c60` | 2 | `?scene_flare_slot_00460c60@porsche@@YIIPAX0I@Z` | `runs/954-sky-texture-table-type/sky_texture_table_type_954.cpp` | In Run993; exact ABI |
| `00460c70` | 1 | `?scene_flare_child_00460c70@porsche@@YIIPAX0I@Z` | `runs/975-sky-frontier-bindings/sky_inbuild_bindings_975.cpp` | In Run993; exact ABI |
| `00460c80` | 1 | `?scene_flare_resolve_00460c80@porsche@@YIXPAX0I@Z` | `runs/975-sky-frontier-bindings/sky_inbuild_bindings_975.cpp` | In Run993; no bridge needed (naked `jmp` to `00460c80` preserves `EAX` and `RET 4`) |
| `00460d70` | 1 | `?sky_grid_index_ctor_00460d70@porsche@@YIPAXPAX0III@Z` | `runs/975-sky-frontier-bindings/sky_grid_binding_975.cpp` | In Run993; exact ABI |
| `00460ec0` | 1 | `?sky_map_ctor_00460ec0@porsche@@YIPAXPAX0HIIIII@Z` | `runs/911-sky-map-parameters/sky_map_parameters_911.cpp` | In Run993; exact ABI |
| `00468310` | 1 | `?sky_row_construct_00468310@porsche@@YIPAXPAX0IIIIIII@Z` | `runs/926-sky-row-construction/sky_rows_926.cpp` | In Run993; exact ABI |
| `00468630` | 1 | `?sky_row_setup_00468630@porsche@@YIXPAX0IIIIIIIIII@Z` | `runs/926-sky-row-construction/sky_rows_926.cpp` | In Run993; exact ABI |
| `005379f0` | 1 | `?scene_blur_stage_acquire_005379f0@porsche@@YIPAXPAX0@Z` | `runs/975-sky-frontier-bindings/sky_inbuild_bindings_975.cpp` | In Run993; exact ABI |
| `00537a40` | 1 | `?scene_blur_state_commit_00537a40@porsche@@YIXPAX0I@Z` | `runs/975-sky-frontier-bindings/sky_inbuild_bindings_975.cpp` | In Run993; exact ABI |
| `005561d0` | 2 | `?rand_unit_005561d0@porsche@@YAMXZ` | `runs/913-trig-extended-abi/scene_stage_58b80_ctor_913.cpp` | In Run993; exact ABI (`ST(0)`) |
| `0059ef90` | 9 | `?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z` | `source/recovered/Porsche.exe/application_alloc.cpp` | In Run993; exact ABI |
| `005a0f98` | 5 | `?audio_stream_ftol_005a0f98@porsche@@YA_JXZ` | `runs/522-audio-stream-transform/audio_stream_transform_522.cpp` | In Run993; exact ABI (`ST(0)` input, `EDX:EAX` output) |
| `005a1f4a` | 6 | `?crt_atoi_005a1f4a@porsche@@YAHPBD@Z` | `runs/682-render-clock-and-crt-stricmp/render_clock_stricmp_682.cpp` | In Run993; exact ABI |
| `005a21b8` | 12 | `?sky_text_to_double_005a21b8@porsche@@YANPBD@Z` | `runs/925-sky-number-conversion/sky_number_925.cpp` | In Run993; exact ABI (`ST(0)`) |
| `005a2210` | 3 | `?formatter_text_compare_n_005a2210@porsche@@YAHPBD0I@Z` | `source/recovered/Porsche.exe/formatter_text.cpp` | In Run993; exact ABI |

## Vtable `005b3eb8` (`005b3eb8..005b3ec7`, 16B) follow-up slot audit

Raw `.rdata` at `005b3eb8` contains 4 slot pointers followed immediately at `005b3ec8` by the float constant `0x3c360b61` (`~1/90`, read by slot 0 `0045c790`). None of the 4 slots are in `functions.json` or Run993:

| Slot | VA range | Size | SHA-256 | Index / ABI | Direct callees & data for follow-up admission |
| --- | --- | --- | --- | --- | --- |
| `[0]` | `0045c790..0045ca88` | **761B** | `8e3626ccc4c561b3a5c12b62ab66afb7b6127af56d6a1d1b9a7d45179e8391d3` | Unindexed `LAB_0045c790`; `__fastcall` `RET 0x10` | **6 direct callees (all in Run993)**: `0045df50` (`sky_block_916.cpp`), `0045f470` (`sky_vertex_slots_943.cpp`), `005561d0` (`scene_stage_58b80_ctor_913.cpp`), `0059ef90`, `0059f050`, `005a0f98` (`audio_stream_transform_522.cpp`); plus 2 virtual calls (`[edx]`, `[edx+4]`). Reads `.rdata` floats `005b24a8` (`1.0f`, Run221), `005b243c` (`15.0f`, Run995), `005b2580` (`2.0f`, Run916), `005b2600` (`3.0f`, Run920), and unrecovered `005b38f4` (`0.0002f`), `005b2790` (`45.0f`), `005b3ec8` (`0x3c360b61`). |
| `[1]` | `0045ca90..0045caf0` | **97B** | `6047e6392f4adfc5506835f381a2f42026883980c49f1ec9ae0805c1ac378cf3` | `FUN_0045ca90`; `__fastcall` `RET 8` | **4 direct callees (all in Run993)**: `00468410` (`sky_row_submission_912.cpp`), `00468740` (`flare_final_effect_closure_990.cpp`), `004687c0` (`sky_row_submission_912.cpp`), `00468830` (`sky_row_submission_912.cpp`). |
| `[2]` | `0045c680..0045c69d` | **30B** | `474d602790b063abf726ffefacb2185fe80e63f0994e8092223a906b2dbaf2d8` | `FUN_0045c680`; deleting dtor `RET 4` | **2 direct callees**: `0045c6a0` (`227B`, PARTIAL in `runs/958-sky-map-source-destructor/`, not in Run993) and `0059f050` (in Run993). Note: `0045c6a0` calls `00468960` (Run883, in Run993), `0059f050` (in Run993), and un-admitted `00460eb0` / `0045df20` (Run908), plus `scene_flare_vtable_005b3e70` (Run990, in Run993). |
| `[3]` | `0045cb00..0045cb34` | **53B** | `ef1c449ccc16ec593e673b9d2a0a259bb269e920d0a88db84ce9016842fedd90` | Unindexed `LAB_0045cb00`; `__fastcall` `RET` | **1 direct callee (in Run993)**: `00460f40` (`sky_map_parameters_911.cpp`). |

## Native proof

Authoritative **attempt 002** (`local/experiments/v2-sky-effect-c-closure-995/002/receipt.json`):

- **`PASS cases=32`** at both `/Od` and `/O2` (**64 comparisons**, `output_sha256` `8327169fb9895f5cb31b3472f02534bead272d15b68cd9441e92f6dc2a8a296e`), zero `/W4` warnings (`od-0-compile.log` and `o2-0-compile.log` emit only the source filename).
- Executes the complete 1,778-byte raw original body with all 64 direct calls and 8 data operands relocated, across 8 scenarios varying `#`-prefix parsing, `"noise"`/`"none"`/`"other"` sources, 0/1/2/3 active pass slots, `sky_block_opacity_0045e110` 0/1 gating, inner-loop null allocations, and equal-weight vs multi-weight rounding, at 4 x87 control words (`0x037f`, `0x007f`, `0x027f`, `0x0b7f`), checking return value (`self`), full 64 KiB arena, ordered call log, x87 control/status/live registers, stack balance, and nonvolatile registers.
- **7/7 material mutations detected** (`exit_code=10`, marker `divergence `): `parse-hash-gate`, `parse-loop-two-limit`, `noise-alloc-size`, `opacity-commit-negate`, `flare-cap-limit`, `vertex-slot-alloc-size`, `count-scale-fifteen`.
- Preserved prior attempt `001`: `mutation-noise-alloc-size-native` passed because `safe_byte` in the fixture's `formatter_text_compare_n_005a2210` incorrectly bounded the `.rdata` literal `second` argument against `arena`.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/995-sky-effect-c-closure/native-config.json --attempt <N>
```

## Boundaries

Bounded native differential verification against controlled endpoint mocks in the fixture only; no edits to frozen runs, `PLAN.md`, `STATUS.md`, `functions.json`, or CMake, and no `git commit`. Follow-up admission of `sky_effect_c_ctor_995.cpp` closes `?scene_flare_effect_c_ctor_0045bf80@porsche@@YIPAXPAX0000@Z` and exposes only `?sky_effect_c_vtable_005b3eb8@porsche@@3QBQBXB` (whose 4 slots are audited above).
