// Owner declarations for Run2078 (boundary of 0044f1a0).
// Requested exact symbol in build-2041.log:
//   ?sink_0044f1a0@porsche@@YAMM@Z
//   (float __cdecl porsche::sink_0044f1a0(float))
// The 117-byte body at 0044f1a0..0044f215 matches that cdecl ABI: one stack
// float argument, plain RET (caller cleans 4), result returned in x87 ST0.
// No caller declaration needs alignment: Run1669 declares the same symbol as
// float __cdecl sink_0044f1a0(float).
//
// Reused canonical porsche/ declarations:
//   006573e8  application_state_006573e8 (porsche/application_state.hpp,
//             admitted porsche_original.lib SECT3). Two body operands are
//             canonical arena words:
//               +0x03c = 00657424 (mode cell; conflict below)
//               +0x988 = 00657d70 (render mode setting; porsche/render_mode.hpp
//                        declares reference render_mode_setting_00657d70, which
//                        is backed by this arena word in application_globals.cpp;
//                        Run1597 declared the same cell as scalar
//                        render_mode_setting_00657d70 @@3HA because inline asm
//                        cannot dereference a C++ reference alias)
//   00619790  render_mode_state_00619790[0x71] (porsche/render_mode.hpp,
//             admitted porsche_original.lib SECT3; contiguous state block).
//             Three body operands address bytes inside it:
//               +0x03c = 006197cc, +0x040 = 006197d0, +0x044 = 006197d4
//             (Ghidra labels DAT_006197cc / DAT_006197d0 / DAT_006197d4).
//
// Cells without a canonical porsche/ declaration:
//   00627ed8  data_00627ed8 (float; admitted porsche_game_entry_bridges.lib
//             defines float data_00627ed8). Conflicts: Run1527
//             startup_slot_table_00627eb4.cached_24 field at +0x24 and Run1694
//             data_00627ed8[] per-field uint32 array / pointer spelling.
//   005b3c9c  startup_slot_limit_005b3c9c (const float; file-backed .rdata
//             value 0x42160000 = 37.5f; admitted porsche_game_entry_bridges.lib
//             defines const float). Existing owners Run1527/Run1570/Run1573/
//             Run1574/Run1580/Run1600 spell it const float.
//   005b251c  session_float_005b251c (float; file-backed .rdata value
//             0x42480000 = 50.0f). Admitted porsche_game_entry_bridges.lib
//             defines non-const float session_float_005b251c; conflicts:
//             Run1287 header session_float_005b251c (same spelling), Run1444
//             const float_005b251c, Run1286 session_cell_005b251c pointer and
//             Ghidra DAT_005b251c. The admitted float definition is reused here.
//   005ce90c  render_mode_scale_table_005ce90c[4] (const uint32 table,
//             file-backed .rdata PE bytes 0x3f000000, 0x3f2b851f, 0x3f547ae1,
//             0x3f800000 = 0.5f, 0.67f, 0.83f, 1.0f). No prior global owner;
//             source/recovered/Porsche.exe/render_mode.cpp models the same four
//             bits as a function-local static constexpr table inside
//             0044ed10. New read-only owner name; no competing global spelling.
//
// No direct callees. No unowned callees admission would expose.
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
#include "porsche/render_mode.hpp"
namespace porsche {
extern float data_00627ed8;
extern const float startup_slot_limit_005b3c9c;
extern float session_float_005b251c;
extern const std::uint32_t render_mode_scale_table_005ce90c[4];
}
