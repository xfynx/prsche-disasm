# Run986: compact frontier trio (`005897c0`, `00459b50`, `0055a930`)

Recovers and natively proves three compact unproved frontier functions from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39` matching their exact Run983 linker symbols (`local/experiments/v2-sky-cluster-admission-3-983/build-001.log`).

Files:
- Audio (`005897c0`): [audio_voice_backend_986.hpp](audio_voice_backend_986.hpp), [audio_voice_backend_986.cpp](audio_voice_backend_986.cpp)
- Flare (`00459b50`): [scene_flare_final_effect_986.hpp](scene_flare_final_effect_986.hpp), [scene_flare_final_effect_986.cpp](scene_flare_final_effect_986.cpp)
- Transform (`0055a930`): [transform_kernel_select_986.hpp](transform_kernel_select_986.hpp), [transform_kernel_select_986.cpp](transform_kernel_select_986.cpp)
- Harness: [native-config.json](native-config.json), [native-fixture.cpp.in](native-fixture.cpp.in)

## Recovered targets and exact Run983 COFF symbols

1. `005897c0..005898aa` (235B, SHA-256 `59cff21f907efa8624ff9a663856a34ab84b899008ce68172e044cf6361486bc`):
   - `?audio_voice_backend_start_005897c0@porsche@@YAHIIIIIIPBX00@Z` (`int __cdecl porsche::audio_voice_backend_start_005897c0(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,void const *,void const *,void const *)`), closing `audio_voice_start_751.obj` (`build-001.log` line 732).
   - Reuses canonical Run983 storage (`extern` only, zero duplicates): `audio_backend_voice_table_006b489c` (`audio_stop_435.cpp`), `audio_backend_channels_006b4a00` (`audio_backend_434.cpp`), and `application_audio_device_state_006b48c0` (`application_audio_device.cpp`, providing `006b48dc` at `+0x1c` and `006b4a14` at `+0x154`).
   - Newly exposed transitive external (1): `audio_backend_voice_setup_00589fe0` (`?audio_backend_voice_setup_00589fe0@porsche@@YAHIIIHHIIPBIPAIPBXI@Z`, 1,229B unrecovered).
2. `00459b50..00459ca4` (341B, SHA-256 `3997ed3b7d27ef27ea7b500995232e1281d46a32638731ee8dbcab05f644213a`):
   - `?scene_flare_final_effect_ctor_00459b50@porsche@@YIPAXPAX000@Z` (`void * __fastcall porsche::scene_flare_final_effect_ctor_00459b50(void *,void *,void *,void *)`), closing `scene_flare_ctor_913.obj` (`build-001.log` line 726).
   - Reuses canonical Run983 storage/providers: `startup_network_allocate_0059ef90`, `application_allocate_array_0059eff0` (`application_alloc.cpp`), `application_state_006573e8` (`00657d9c`, `application_state.cpp`), `scene_sky_find_name_00460b50`, `scene_sky_texture_get_00460c80` (`scene_flare_resolve_786.cpp`), `scene_flare_slot_00460c60` (`sky_texture_table_type_954.cpp`), `scene_mode_ctor_005379f0` (`scene_blur_stage_726.cpp`), `scene_blur_program_ctor_00468240`, `scene_blur_program_setup_004685e0` (`scene_blur_program_736.cpp`).
   - Owns `.rdata` strings `scene_flare_horizon_names_005cef14[4][6]` (`"hor0".."hor3"`, 24B), `scene_flare_horz_text_005cef6c[5]` (`"horz"`), `scene_flare_hzcl_text_005cef74[5]` (`"hzcl"`), and vtable `scene_flare_final_effect_vtable_005b3e54[4]` (16B).
   - Transitive externals (5):
     - `scene_flare_base_init_0045aaa0` (`?scene_flare_base_init_0045aaa0@porsche@@YIPAXPAX0I@Z`, 18B вЂ” already proved standalone in Run900 `flare_base_init_900.cpp`, whose admission also references `scene_flare_vtable_005b3e70`).
     - Unrecovered direct/vtable callees (4): `scene_flare_final_effect_slot0_00459d20` (`3B`, `ret 0x10`), `scene_flare_final_effect_render_0045a1a0` (`215B`), `scene_flare_final_effect_dtor_00459cb0` (`109B`), `scene_flare_final_effect_build_00459d30` (`1,136B`).
3. `0055a930..0055aa9f` (368B, SHA-256 `baef956eaafc478f8174c7536e03fc9a411b6f63b254487bb6b5450a460acf98`):
   - `?transform_vector_dispatch_0055a930@porsche@@YAIIHPBMPAM@Z` (`unsigned int __cdecl porsche::transform_vector_dispatch_0055a930(unsigned int,int,float const *,float *)`), closing `camera_transform_848.obj` (`build-001.log` line 731).
   - Reuses canonical Run983 storage (`camera_transform_848.cpp`): `transform_cached_mode_005df358`, `transform_destination_stride_005df360`, and `transform_matrix_006a3b38`.
   - Owns `.data`/`.bss`: `transform_source_stride_005df35c` (`12u`), `transform_primary_kernels_005df364[32]`, `transform_secondary_kernels_005df3e4[8]`, and 14 loader-zero `.bss` cells (`006a3b0c`, `006a3b18`, `006a3b1c`, `006a3b20`, `006a3b24`, `006a3b28`, `006a3b34`, `006a3b3c`, `006a3b40`, `006a3b44`, `006a3b48`, `006a3b4c`, `006a3b50`, `006a3b54`).
   - Newly exposed transitive externals (26 unique kernel table entries): 22 primary kernels (`void __cdecl (int, float const *, float *)`: `005b10b8`, `005b11f3`, `00559d40`, `00559b70`, `005b1070`, `005b11ae`, `00559da0`, `00559be0`, `005b1016`, `005b1157`, `00559e30`, `00559c80`, `005b0fce`, `005b1112`, `00559ee0`, `0055a270`, `0055a060`, `0055a430`, `00559f90`, `0055a340`, `0055a160`, `0055a550`) and 4 secondary kernels (`void __cdecl (int, float *)`: `0055a710`, `0055a680`, `0055a8a0`, `0055a790`).

## Verification and admission readiness

- Authoritative **attempt 006** (`local/experiments/v2-compact-frontier-trio-986/006/receipt.json`): PASS at both `/Od` and `/O2` with `PASS cases=41` (82 comparisons across `/Od` and `/O2`: 8 scenarios for `005897c0`, 10 for `00459b50`, 23 for `0055a930`) and `12/12` material mutations detected (`exit_code=10`, `divergence `).
- Preserved prior attempts `001`..`005`: `001` (self-pointer normalization in `mock_459d30`), `002` (`audio-ch-signed` masked by inner `int8_t` loop bound), `003` (`WinError 740` launch block on `mutation-flare-setup-order.exe` due to `setup` in executable filename), `004` (`kernel-select-bit0-mask` needed a case with bit `0x20000` set and bit `0x10000` clear).
- `functions.json` / `body_ranges` overlaps: zero. Run983 duplicate storage: zero (`dumpbin /symbols` verified on `o2-0.obj`, `o2-1.obj`, `o2-2.obj`).
- Admission readiness: `audio_voice_backend_986.cpp`, `scene_flare_final_effect_986.cpp`, and `transform_kernel_select_986.cpp` are separated by subsystem so each can be admitted independently once its transitive callees (`00589fe0`; `0045aaa0`+`00459d20`..`00459d30`; or the 26 transform kernels) are closed, avoiding net frontier growth (`+1`, `+5`, `+26`).

## Boundaries

Bounded native differential verification only (with `005897c0` channel count bounded to `<= 4` and `00459b50` quality index bounded to `0..3` matching the original 4-word stack array / 4-entry name table); no `functions.json`, `PLAN.md`, `STATUS.md`, CMake, or shared-build modifications.
