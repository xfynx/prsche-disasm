# Run989: splash stretch-blitter cluster (`0058ad90..0058b8d9`)

Recovers and natively verifies the zero-callee `0058ad90..0058b8d9` stretch-blit cluster plus owned `.bss`/`.data` state from `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`, closing all 9 transitive externals required for zero-exposure admission of [Run987](../987-splash-draw-frontier/README.md) (`00562810`, `splash_progress_draw_tile_00563440`, `game_setup_draw_resource_00563440`). [Declarations](splash_stretch_blitter_989.hpp), [implementation](splash_stretch_blitter_989.cpp), [index supplement](original-index-supplement.json), [native configuration](native-config.json), [native fixture](native-fixture.cpp.in).

## Recovered targets and exact COFF symbols

1. `0058b800..0058b8d9` (218B, SHA-256 `3ffdea528279c23e347bc4004591ce9dd3d53f7af3f66eb0a3ddbd054cc89dd7`):
   - `?render_stretch_span_table_build_0058b800@porsche@@YAXPAHHHHHHH@Z`
   - Populates `2 * ((width + 1) >> 1)` `int32_t` span offsets via `sar16(v) * src_pitch + sar16(u)` (power-of-2 `fild`/`fstp` shift path when `(src_pitch & (src_pitch - 1)) == 0`, `imul` otherwise); returns immediately when `((width + 1) >> 1) <= 0`.
2. `0058ad90..0058ada3` (20B, SHA-256 `7f49a8a9455d4e0dc0804a2c3cfe27b49f7f54a8df38f942115d0757a19ae47b`):
   - `?render_scanline_set_source_0058ad90@porsche@@YAXPBXPBH@Z`
   - Stores `src_pixels` into owned `.data` `render_scanline_src_pixels_005e1e48` (`005e1e48`, initial `0`) and `x_offsets` into `render_scanline_x_offsets_005e1e44` (`005e1e44`, initial `0`).
3. `0058adae..0058ae7a` (205B, SHA-256 `dd940023f13a56ac8ec66fb6121a71edfc004d9758b9292c53ac0604187bbeca`):
   - `?render_scanline_stretch_keyed_0058adae@porsche@@YAXHHH@Z`
   - Keyed horizontal stretch (`0xff` skipped at `<=8bpp`, `0` skipped at `9..16bpp` and `>16bpp`; signed `int8_t` bpp check at `005de62d`).
4. `0058b063..0058b1e4` (386B, SHA-256 `23dd52f2e5a25c95b0fe94b19cb28919fe661eafd644c6a06fe59c7ee230b220`):
   - `?render_scanline_stretch_opaque_0058b063@porsche@@YAXHHH@Z`
   - Opaque horizontal stretch across `<=8bpp`, `9..16bpp`, and `>16bpp`.
5. `0058b1e5..0058b22e` (74B, SHA-256 `5fc439f171d59d4a8f607e5ec2b97e86fee6c3857cd0253bcb8771ecb569e35e`):
   - `?render_scanline_stretch_pal8_to_16_opaque_0058b1e5@porsche@@YAXHHH@Z`
   - Opaque 8-bpp -> 16-bpp LUT stretch via `render_depthconv_palette_scratch_006bda20`.
6. `0058b22f..0058b27a` (76B, SHA-256 `4c89b14210043fd9c23d4e9da0a0eb3b3ce459af4f162c233787b0bc72a08141`):
   - `?render_scanline_stretch_pal8_to_16_keyed_0058b22f@porsche@@YAXHHH@Z`
   - Keyed (`0xff` skipped) 8-bpp -> 16-bpp LUT stretch via `render_depthconv_palette_scratch_006bda20`.
7. `0058b3af` (`LAB_0058b3af`, supplemented in [original-index-supplement.json](original-index-supplement.json)):
   - `?render_scanline_stretch_opaque_mmx_0058b3af@porsche@@YAXHHH@Z`
   - Ranges `0058b3af..0058b68c` (734B; `0058b514..0058b68c` is unreachable dead code bypassed by `0058b3dc: jg 0x58b7b3`) plus shared `>8bpp` tail `0058b7ae..0058b7fd` (80B; total 814B, SHA-256 `3a54dc5b895fd6a57dc6f9e94d8ac6f17c5192f1b5dcd27318a6b87a415c5c8c` across the contiguous 1103B `0058b3af..0058b7fd` block).
8. `0058b68d` (`LAB_0058b68d`, supplemented in [original-index-supplement.json](original-index-supplement.json)):
   - `?render_scanline_stretch_opaque_p6_0058b68d@porsche@@YAXHHH@Z`
   - Range `0058b68d..0058b7fd` (369B, SHA-256 `367c0f76abca623483167061562785d8a5218738c57cbee794578336677b9bf6`), sharing `>8bpp` tail `0058b7b3..0058b7fd` with `0058b3af`.

## Owned state & Run983/Run988 reuse (zero duplicate storage)

- **Owned `.bss`**: `?render_stretch_x_offsets_006b3020@porsche@@3PAHA` (`std::int32_t render_stretch_x_offsets_006b3020[1552]{};`), matching the exact `0x1840`-byte (6208B) `.bss` interval `006b3020..006b485f` before the next `.reloc`-referenced `.bss` symbol at `006b4860`. Verified absent from Run983/Run988.
- **Owned `.data`**: `render_scanline_src_pixels_005e1e48` (`005e1e48`, initial `0`) and `render_scanline_x_offsets_005e1e44` (`005e1e44`, initial `0`). Verified absent from Run983/Run988; only read by `0058adae..0058b68d` and written by `0058ad90`.
- **Reused Run983/Run988 owners**: `window_shutdown_config_005de620[12]` (`window_shutdown.cpp`: `[3]` byte 1 signed bpp `005de62d`, `[11]` dst base `005de64c`), `render_depthconv_palette_scratch_006bda20[256]` (Run887).
- **Partial domain**: For `0058b3af` (`<=8bpp`) and `0058b68d` (`<=8bpp`), the original hand-written alignment prologue writes 1 byte before checking `width < 0`, so `width <= 0` with unaligned destination is excluded and returns early (safe for `00563440`, which always clips `width >= 1`); for `width >= 1`, C++ reproduces the exact small-width alignment-prologue overshoot.

## Run993 CMake admission snippet (zero new externals for Run987 + Run989)

Compiling `splash_draw_frontier_987.cpp` + `splash_stretch_blitter_989.cpp` resolves all 9 `Run987` stretch-blit externals with zero symbol overlap (`LNK2005`) and exposes zero new unresolved externals beyond existing Run983/Run988 symbols (`window_shutdown_config_005de620`, `render_depthconv_palette_scratch_006bda20`, and Run987's existing Run983 dependencies):

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../987-splash-draw-frontier"
  "${CMAKE_CURRENT_SOURCE_DIR}/../989-splash-stretch-blitter")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../987-splash-draw-frontier/splash_draw_frontier_987.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../989-splash-stretch-blitter/splash_stretch_blitter_989.cpp")
```

## Verification

- Attempt001 (`local/experiments/v2-splash-stretch-blitter-989/001`): failed compile in `native_fixture.cpp` (missing `<cstddef>` for `std::ptrdiff_t`).
- Attempt002 (`local/experiments/v2-splash-stretch-blitter-989/002`): `/Od` and `/O2` passed (`PASS cases=46`) and 13/14 mutations detected; `wrong-mmx-align-mask` (`7u -> 3u`) was undetected because `dst_offset=1, width=2` also triggered on `align_mask=3u`.
- Attempt003 (`local/experiments/v2-splash-stretch-blitter-989/003/receipt.json`): **PASS** at `/Od` and `/O2` (`PASS cases=47` each, identical stdout SHA-256 `faad680b8c5fc001ddbee574e103d8bcb0face8a331711d608562f1baf546ad3`, 94 total comparisons) and **14/14** material mutations detected (`exit_code=10`, marker `divergence `).
- Zero `functions.json` / `body_ranges` overlaps and zero duplicate Run983/Run988 storage.
