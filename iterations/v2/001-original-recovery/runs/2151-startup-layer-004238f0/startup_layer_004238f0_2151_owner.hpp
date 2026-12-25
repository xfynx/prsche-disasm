// Owner declarations for Run2151 (boundary of 004238f0).
// Requested exact symbol in build-2135.log:
//   ?sink_004238f0@porsche@@YIXPAX0IIII@Z
//   (void __fastcall porsche::sink_004238f0(void*, void*, unsigned int,
//    unsigned int, unsigned int, unsigned int))
// The 288-byte body 004238f0..00423a10 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is overwritten before any read (ignored), four
// stack dwords are read at [esp+4], [esp+8], [esp+0xc] and [esp+0x10], and the
// only exit is ret 0x10 (void return). Caller declaration Run1709 already uses
// the exact same symbol and ABI; no caller declaration needs alignment. The
// target was unprovided: absent from source/recovered/functions.json, no real
// definition in non-probe source/recovered or runs/*/*.cpp (Run1709 only
// declares and calls it), and UNDEF in the admitted a2135 libraries. No
// canonical porsche/ declaration exists for this VA.
//
// Direct callees: none (leaf body).
// Unowned direct callees admission would expose: none.
//
// Data cells (both reused from admitted bridge SECT definitions):
//   005b23f8 rectangle_zero_005b23f8 (const float, raw PE bytes 00000000 =
//            0.0f; admitted SECT5 symbol
//            ?rectangle_zero_005b23f8@porsche@@3MB in
//            porsche_game_entry_bridges.lib). Owner-spelling conflicts
//            recorded: const_005b23f8 (Run1570/Run1574/Run1828, with
//            /alternatename aliases constant_005b23f8, float_005b23f8,
//            rectangle_zero_005b23f8, session_cell_005b23f8,
//            startup_frame_zero_005b23f8), audio_voice_zero_005b23f8
//            (Run1316/Run1573), startup_vtable_float_005b23f8 (Run1458),
//            data_005b23f8 (float in Run1471/Run1155; uint32 view in Run1167),
//            float_zero_005b23f8 (Run1331), mix_zero_005b23f8 (Run1332),
//            and Ghidra's global cell; all one 4-byte cell.
//   005b23f0 render_surface_half_005b23f0 (const float, raw PE bytes
//            0000003f = 0.5f; admitted SECT3 symbol
//            ?render_surface_half_005b23f0@porsche@@3MB in
//            porsche_game_entry_bridges.lib). Owner-spelling conflicts
//            recorded: audio_voice_selector_scale_005b23f0, data_005b23f0,
//            const_005b23f0, constant_005b23f0, float_005b23f0,
//            startup_const_005b23f0 and session_cell_005b23f0; all one 4-byte
//            cell.
#pragma once
#include <cstdint>
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern const float render_surface_half_005b23f0;
}
