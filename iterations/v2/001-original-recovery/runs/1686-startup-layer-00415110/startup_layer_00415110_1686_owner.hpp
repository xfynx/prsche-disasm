// Owner declarations for Run1686 (boundary of 00415110).
// Canonical porsche/ declarations reused:
//   00412030 application_main_function_00412030 (porsche/application_main.hpp, cdecl void)
//   00606a88 global_00606a88 (porsche/application_main.hpp, uint32 scalar; also declares global_00606874)
//   005e99f4 global_005e99f4 (porsche/application_main.hpp, uint32 scalar)
//   00606ac4 startup_sequence_word_00606ac4 (porsche/startup_sequence.hpp, uint32 scalar)
//   00628c70 startup_network_00628c70 (porsche/startup_services.hpp, void*)
//   004ab150 frame_pump_boundary_004ab150 (porsche/frame_pump.hpp, cdecl uint32 no args)
// Owned callees reused from earlier packets:
//   004120f0 callee_004120f0 (Run1636, unsigned int __fastcall(void*,void*))
//   004138d0 callee_004138d0 (Run1640/1567, unsigned int __cdecl(unsigned int,void*))
//   00426a60 startup_route_call_00426a60 (Run1383/1567, unsigned char __cdecl(void))
//   004ab270 callee_004ab270 (Run1661, unsigned int __fastcall(void*,void*))
//   0050dd60 render_driver_base_start_0050dd60 (Run515, uint8 __fastcall(void*,void*))
// Existing unresolved boundary name kept:
//   00416ac0 callee_00416ac0 (Run1567 header: unsigned int __fastcall(void*,void*);
//            body 00415110 calls it with one pushed dword 1 and cleans 4; the
//            original target body reads [ebp+8]. ABI correction deferred to its
//            own packet; the proof stub observes the stack word.)
// Unowned callees with transport-only declarations (new boundaries):
//   00426800 sink_00426800 (cdecl no args, returns uint32; some return paths expose EAX)
//   00461740 sink_00461740 (cdecl no args, returns void; body sets EAX=0 and ret)
// Cells with canonical/tree owners reused:
//   00606a88 global_00606a88 (admitted orig defines scalar)
//   00606ac4 startup_sequence_word_00606ac4 (admitted orig defines scalar)
//   00628c70 startup_network_00628c70 (admitted orig defines void*)
//   005e99f4 global_005e99f4 (admitted orig defines scalar; conflicts recorded below)
//   00606a8c/00606a90 frame_reset_word_00606a8c/90 (Run400/692/976/1186/1669)
//   005cc81c sky_flag_005cc81c (Run1133; admitted bridge defines uint8)
//   00606ab4 data_00606ab4 (Run1580; admitted bridge defines uint32*)
//   006559f0 startup_clock_word_006559f0 (Run598/1574; admitted bridge defines uint32)
//   005e9400 data_005e9400 (new uint32 read-only cell; no prior owner found)
// Data cells with competing owners recorded (bound as neutral exact cells):
//   005e99f4 conflict: canonical scalar global_005e99f4, Run1434/Run1570
//            mode_005e99f4 (bridge defines separate storage), Run1567
//            global_005e99f4[0x400], build-1690 unresolved pointer alias.
//   005cc81c conflict: sky_flag_005cc81c uint8, Run481 startup_gate_byte_005cc81c
//            reference (bridge also defines), Run1567 data_005cc81c[0x400].
//   005e9400 no prior owner; new uint32 cell.
//   00606a8c conflict: frame_reset_word_00606a8c uint32, Run1568
//            data_00606a8c[0x400] pointer alias, Run1645 startup_00606a8c.
//   00606a90 conflict: frame_reset_word_00606a90 uint32, Run1426/Run1570
//            entry_fe_word_00606a90 (bridge defines separate storage), Run1471
//            data_00606a90, Run1568 data_00606a90[0x400].
//   00606ab4 conflict: data_00606ab4 uint32* (bridge), Run1567 data_00606ab4[0x400].
//   00606ac4 conflict: canonical scalar startup_sequence_word_00606ac4,
//            Run1414 startup_time_00606ac4, Run1286 session_cell_00606ac4,
//            unresolved pointer alias startup_sequence_word_00606ac4 (3PAIA)
//            and data_00606ac4.
//   00628c70 conflict: canonical startup_network_00628c70 void*, address view
//            application_core_address_00628c70, data_00628c70 scalar variants.
//   006559f0 conflict: startup_clock_word_006559f0 uint32, Run1567
//            data_006559f0[0x400], build-1690 unresolved data_006559f0 pointer.
//   006573e8 canonical storage application_state_006573e8 arena base
//            (porsche/application_state.hpp) plus global_006573e8 reference
//            alias and address view application_core_address_006573e8; bound
//            here as exact 4-byte cell data_006573e8 (inline asm rejects the
//            class-type arena symbol).
//   00657424 canonical arena word +0x3c plus global_00657424 reference alias;
//            conflicts data_00657424[0x400], data_00657424 scalar and int32
//            spellings; bound as exact 4-byte cell data_00657424.
//   00657e34 canonical arena byte +0xa4c plus global_00657e34 reference alias;
//            conflicts application_core_address_00657e34 array; bound as exact
//            byte cell data_00657e34.
#pragma once
#include <cstdint>
#include "porsche/application_main.hpp"
#include "porsche/startup_sequence.hpp"
#include "porsche/startup_services.hpp"
#include "porsche/frame_pump.hpp"
namespace porsche {
extern std::uint8_t sky_flag_005cc81c;
extern std::uint32_t data_005e9400;
extern std::uint32_t frame_reset_word_00606a8c;
extern std::uint32_t frame_reset_word_00606a90;
extern std::uint32_t* data_00606ab4;
extern std::uint32_t startup_clock_word_006559f0;
extern std::uint32_t data_006573e8;
extern std::uint32_t data_00657424;
extern std::uint8_t data_00657e34;

unsigned int __cdecl callee_004138d0(unsigned int, void*);
unsigned int __fastcall callee_004120f0(void*, void*);
unsigned int __fastcall callee_00416ac0(void*, void*);
unsigned int __fastcall callee_004ab270(void*, void*);
unsigned char __cdecl startup_route_call_00426a60(void);
std::uint8_t __fastcall render_driver_base_start_0050dd60(void*, void*);
unsigned int __cdecl sink_00426800();
void __cdecl sink_00461740();
}