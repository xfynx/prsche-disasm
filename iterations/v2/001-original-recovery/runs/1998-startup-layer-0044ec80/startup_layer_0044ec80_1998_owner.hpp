// Owner declarations for Run1998 (boundary of 0044ec80).
// Requested spelling in build-1966.log:
//   ?sink_0044ec80@porsche@@YAXXZ
//   (void __cdecl porsche::sink_0044ec80())
// The 114-byte body reads no stack arguments, sets no stack unwind and
// returns with a plain ret, so the requested cdecl void ABI is kept.
// Canonical porsche/ declarations reused (via headers):
//   00657d6c  porsche/application_state.hpp application_state_006573e8 at
//             byte offset +0x984 (canonical arena word backing the
//             porsche/render_mode.hpp render_mode_setting_00657d6c reference
//             alias in source/recovered/Porsche.exe/application_globals.cpp;
//             conflicts: reference alias versus direct arena word,
//             application_state_006573e8.word(0x00657d6c) in Run668, Ghidra
//             DAT_00657d6c). Inline asm addresses the canonical arena storage
//             directly because an asm symbol operand does not dereference a
//             C++ reference alias.
//   006197e8  porsche/render_mode.hpp render_mode_state_00619790[0x71]
//             at byte offset +0x58 (canonical contiguous render state block
//             owned by source/recovered/Porsche.exe/render_mode.cpp; conflicts:
//             Ghidra DAT_006197e8; no standalone symbol existed). The body
//             operand is expressed as render_mode_state_00619790+0x58.
//   00657424  porsche/application_state.hpp application_state_006573e8 at
//             byte offset +0x3c (canonical arena word backing the
//             porsche/application_main.hpp global_00657424 reference alias in
//             application_globals.cpp; conflicts: data_00657424 uint32/int32
//             and global_00657424[0x400] in Run1466/Run1469/Run1471/Run1567,
//             Ghidra DAT_00657424).
// New cells / cells without canonical porsche/ declarations:
//   0044ecf4  jump_table_0044ecf4[4] (read-only .text switch table; original
//             PE entries {0044ec91, 0044ec91, 0044ec9c, 0044ece7}; no prior
//             source owner found)
//   00627ed8  data_00627ed8 (float; conflicts: Run1527
//             startup_slot_table_00627eb4.cached_24 field at +0x24 and
//             Run1694 data_00627ed8[] per-field uint32 array, Ghidra
//             DAT_00627ed8)
//   005b3c9c  startup_slot_limit_005b3c9c (float; Run1527 spelling, no
//             canonical porsche/ declaration; Ghidra DAT_005b3c9c)
//   005e8b34  application_player_object_table_005e8b34 (void* pointer cell;
//             conflicts: data_005e8b34[] in Run1084/Run1144, the same
//             application_player_object_table_005e8b34[] array spelling in
//             Run1007/Run1085/Run1139, startup_object_list_005e8b34 in
//             Run1219, Ghidra DAT_005e8b34). This body dereferences the cell
//             once as a pointer and reads [pointer+0x35c], so the packet
//             spells it void*.
//   005b243c  sky_effect_c_fifteen_005b243c (float; conflicts: const float
//             spellings in Run1003/Run1442, float_005b243c in Run1444,
//             data_005b243c uint32 in Run1167, session_cell_005b243c[4] in
//             Run1286, Ghidra DAT_005b243c)
// No direct callees. No unowned callees admission would expose.
#pragma once
#include <cstdint>
#include "porsche/application_main.hpp"
#include "porsche/application_state.hpp"
#include "porsche/render_mode.hpp"
namespace porsche {
extern std::uint32_t jump_table_0044ecf4[4];
extern float data_00627ed8;
extern float startup_slot_limit_005b3c9c;
extern void* application_player_object_table_005e8b34;
extern float sky_effect_c_fifteen_005b243c;
}
