# Run987: splash and setup scaled shape draw frontier

Recovers and natively verifies the two splash/setup scaled shape drawing frontier functions from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Declarations](splash_draw_frontier_987.hpp), [implementation](splash_draw_frontier_987.cpp), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact Run983 COFF symbols

1. `00562810..00562b64` (853B, SHA-256 `91de4b01b048fa6f67422bbdc309650427bac2b774fa0b2af967934bbb478724`):
   - `?splash_progress_draw_overlay_00562810@porsche@@YAXPAXHHHH@Z` (`void __cdecl porsche::splash_progress_draw_overlay_00562810(void *,int,int,int,int)`), matching `splash_progress.obj`.
   - Draws scaled shapes with transparency/keying (`0058adae` default, `0058b22f` for 8-bpp -> 15/16-bpp palette lookup), `direct_mode = 1` on `00534d40` shape conversion, no P6/MMX pre-selection.
2. `00563440..005637c0` (897B, SHA-256 `154f18136c335648a1417ca10345b07fce87f2f5f048254af1168bd32e5edce5`):
   - `?splash_progress_draw_tile_00563440@porsche@@YAXPBXHHHH@Z` (`void __cdecl porsche::splash_progress_draw_tile_00563440(void const *,int,int,int,int)`), matching `splash_progress.obj`.
   - `?game_setup_draw_resource_00563440@porsche@@YAXPBXIIII@Z` (`void __cdecl porsche::game_setup_draw_resource_00563440(void const *,unsigned int,unsigned int,unsigned int,unsigned int)`), matching `game_setup.obj` via an exact `__cdecl` ABI-preserving forwarding wrapper to `splash_progress_draw_tile_00563440`.
   - Draws scaled opaque shapes: selects `0058b3af` (`cpu_has_p6_005deb14 != 0 && copy_flag_005deb18 != 0`) or `0058b68d` (`cpu_has_p6_005deb14 != 0 && copy_flag_005deb18 == 0`) or `0058b063` default, overrides with `0058b1e5` on 8-bpp -> 15/16-bpp, and passes `direct_mode = 0` to `00534d40`.

Both functions contain identical compiler-folded dead branches (`0x0058b22f == 0x0058b27b` in `00562810`, `0x0058b1e5 == 0x0058b27b` in `00563440`) pointing to `0x0058b315` (`005628db`/`0056291e`/`0056352f`/`00563572`); those unreachable blocks are omitted from C++ and retained as non-colliding relocation tokens in the native fixture.

## Existing Run983 dependencies reused (no duplicate storage)

- Data: `window_shutdown_config_005de620[12]` (`005de620..005de64f`, reading `[3]`/`[5]`/`[6]`/`[7]`/`[8]`/`[9]`), `cpu_has_p6_005deb14` (Run679), `copy_flag_005deb18` (`heap.cpp`), `render_depthconv_palette_scratch_006bda20[256]` (Run887).
- Functions: `render_descriptor_bits_00537f90` (Run521), `texture_depth_format_00535380` (Run375), `render_getclutptr_from_resource_005346d0` (Run696), `render_palette_8888_to_4444_00570540` (Run685), `render_clut16_from_resource_00534830` (Run689), `render_palette_565_to_1555_005702a0` (Run686), `heap_copy_dispatch_005323e0` (`heap.cpp`), `render_shape_convert_type_00534d40` (Run893), `splash_shape_row_stride_005712f0` (Run611), `render_pixel_offset_00574080` (Run680/Run753), `free_00531f90` (`heap.cpp`), `render_mmx_empty_00573070` (Run674).

## Unrecovered transitive externals & admission readiness

Admitting `splash_draw_frontier_987.cpp` closes **3** Run983 linker symbols (`?splash_progress_draw_overlay_00562810@porsche@@YAXPAXHHHH@Z`, `?splash_progress_draw_tile_00563440@porsche@@YAXPBXHHHH@Z`, `?game_setup_draw_resource_00563440@porsche@@YAXPBXIIII@Z`) and exposes **9** unrecovered transitive external symbols from the `0058ad90..0058b8d9` stretch-blit cluster (plus `.bss` data `006b3020`):

- Unowned external `.bss` data (kept strictly `extern`, no invented storage):
  - `?render_stretch_x_offsets_006b3020@porsche@@3PAHA` (`006b3020`, column-offset table populated by `0058b800` and read by `0058ad90`).
- Unrecovered functions:
  - `?render_stretch_span_table_build_0058b800@porsche@@YAXPAHHHHHHH@Z` (`0058b800..0058b8d9`, 218B, `__cdecl`, ret 0).
  - `?render_scanline_set_source_0058ad90@porsche@@YAXPBXPBH@Z` (`0058ad90..0058ada3`, 20B, `__cdecl`, ret 0; sets `005e1e48` and `005e1e44`).
  - `?render_scanline_stretch_keyed_0058adae@porsche@@YAXHHH@Z` (`0058adae..0058ae7a`, 205B, `__cdecl`, ret 0).
  - `?render_scanline_stretch_opaque_0058b063@porsche@@YAXHHH@Z` (`0058b063..0058b1e4`, 386B, `__cdecl`, ret 0).
  - `?render_scanline_stretch_pal8_to_16_opaque_0058b1e5@porsche@@YAXHHH@Z` (`0058b1e5..0058b22e`, 74B, `__cdecl`, ret 0).
  - `?render_scanline_stretch_pal8_to_16_keyed_0058b22f@porsche@@YAXHHH@Z` (`0058b22f..0058b27a`, 76B, `__cdecl`, ret 0).
  - `?render_scanline_stretch_opaque_mmx_0058b3af@porsche@@YAXHHH@Z` (`LAB_0058b3af`, `__cdecl`, ret 0; shares `>8bpp` tail at `0058b7b3` with `0058b68d`).
  - `?render_scanline_stretch_opaque_p6_0058b68d@porsche@@YAXHHH@Z` (`LAB_0058b68d`, `__cdecl`, ret 0; shares `>8bpp` tail at `0058b7b3` with `0058b3af`).

Recommended CMake snippet when ready to admit:

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../987-splash-draw-frontier")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../987-splash-draw-frontier/splash_draw_frontier_987.cpp")
```

## Verification

- Attempt001 (`local/experiments/v2-splash-draw-frontier-987/001`): failed compile in `native_fixture.cpp` (`const void*` pointer arithmetic in `render_shape_convert_type_00534d40` mock).
- Attempt002 (`local/experiments/v2-splash-draw-frontier-987/002`): `/Od` and `/O2` passed (`PASS cases=26`) and 11/12 mutations passed, but mutation 12 (`wrong-game-setup-563440-arg-swap`) hit Windows UAC `WinError 740` because the executable name contained `setup`.
- Attempt003 (`local/experiments/v2-splash-draw-frontier-987/003/receipt.json`): **PASS** at `/Od` and `/O2` (`PASS cases=26` each, identical stdout SHA-256 `91a5aee41064e184f441f0194e426e6e47a1b21404e869965d24f4d6ba002500`, 52 total comparisons) and **12/12** material mutations detected (`exit_code=10`, marker `divergence `).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run983 storage.
