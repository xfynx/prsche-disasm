# Run982: scene loaders frontier

Recovers and natively verifies the two unproved scene loader frontier functions from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](scene_loaders_frontier_982.hpp), [implementation](scene_loaders_frontier_982.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact Run956 COFF symbols

1. `0059f8f0..0059fb42` (595B, `88a574a3ad40f6ce9ee75e012bb60ae594577c0c8c55188cf643b9c9f997463f`):
   - `?scene_mapped_file_open_0059f8f0@porsche@@YIXPAX0PBDI@Z` (`void __fastcall porsche::scene_mapped_file_open_0059f8f0(void *,void *,char const *,unsigned int)`), matching Run810/Run956 (`scene_stage_table_load_810.obj`) while tail-jumping (`__declspec(naked)`) to `scene_mapped_file_open_0059f8f0_core` so `AL` (`0`/`1`) and `ret 8` are preserved at `/Od` and `/O2`.
   - Reuses `application_page_size_006af3f8`, `application_page_alloc_0059ed40`, `application_page_release_0059ed90`, `startup_network_allocate_0059ef90`, `render_chunk_size_00571490`, `timed_callbacks_005366e0`, and `codec_decompress_005713a0`.
   - Retains `005a0d80`, `005a0e40`, `005a0e90`, `005a0ed0`, `005a0f00`, `005a0f30`, and stream scalar-deleting `vtable[0](1)` as typed boundaries.
2. `00455570..00455802` (659B, `e6db0ed58574f3e6d44e40c4fd4591a4425be62db7f3346ec0348d3d0fbd2acb`):
   - `?scene_stage_tree_load_00455570@porsche@@YIXPAX0@Z` (`void __fastcall porsche::scene_stage_tree_load_00455570(void *,void *)`), matching Run721/Run956 (`scene_stage_stack_core_721.obj`).
   - Reuses `startup_resource_prefix_0065b30c` (Run649), `formatter_entry_005a0fbf`, `crt_fclose_005a2024` (Run838), `tiny_copy_word_byte_00424060` (Run972), and `tiny_copy_f_00423e90` (Run968).
   - Owns `.rdata` default particle record `scene_particle_default_005cecc8[31]` (`124B`, SHA-256 `48089fb7ced979f28a69f988d4794cd859ff5a0e51d6c2d946d6d9557e7b684a`) and format/mode literals `005cedd0` (`"%sparticle.dat"`), `005cedcc` (`"rb"`), `005cedbc` (`"%scarpart.dat"`).
   - Retains `00455930`, `00455980`, `00455d80`, `00423620`, `0059e650`, and `005a20a1` as typed boundaries.

## Verification

- Attempt001 (`local/experiments/v2-scene-loaders-frontier-982/001`): failed compile in `native_fixture.cpp` (`st` register keyword conflict in inline asm).
- Attempt002 (`local/experiments/v2-scene-loaders-frontier-982/002/receipt.json`): PASS at `/Od` and `/O2` with `PASS cases=28` (14 scenarios across two x87 control words `0x037f`/`0x027f`: 22 for `0059f8f0` covering `AL`, flag byte masking, mapped/fallback paths, zero-size, compressed rejection/failure/success, and 34-page `005366e0` pre-touch loop; 6 for `00455570` covering tree clear, default particle fallback, empty files, and all BST insert/duplicate/unsigned-key/predecessor paths) and `10/10` material mutations detected (`exit_code=10`).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run956 storage.
