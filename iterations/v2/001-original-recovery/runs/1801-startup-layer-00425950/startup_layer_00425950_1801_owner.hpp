// Owner declarations for Run1801 (boundary of 00425950).
// Requested ?sink_00425950@porsche@@YAXI@Z (void __cdecl(unsigned int))
// matches the body: ECX/EDX are not used as arguments, one cdecl stack dword
// (arg read into EBX at 00425984) is consumed, plain ret, void return. The
// body walks the callback/compact FrameVector_400 lists, dispatches virtual
// slots +4/+0x0c/+0x14/+0x18, and updates object fields through direct
// helpers; the fixture supplies proof-only vtables and transport endpoints.
// Canonical porsche/ declarations reused:
//   00628130  porsche/render_startup.hpp render_display_00628130 (RenderDisplay*)
//             (conflicts: Run1573 void* nullptr, Run1556 void*, Run1459
//             application_core_00628130, Run1466 data_00628130, Run1712 aliases)
//   00606ac4  porsche/startup_sequence.hpp startup_sequence_word_00606ac4
//             (uint32; conflicts: Run1414 startup_time_00606ac4, Run1286
//             session_cell_00606ac4[4], Run1567 array[0x400], Run1680
//             global_00606ac4 reference alias)
// Provided/owned callees reused:
//   00537900  render_driver_set_state15_00537900 (Run797/1052; admitted bridge
//             fastcall ECX + one stack dword ret 4, void)
//   00537830  render_driver_set_state28_00537830 (Run797/1775; admitted bridge
//             fastcall ECX + one stack dword ret 4, void)
//   00467230  sink_00467230 (Run1769; fastcall ECX + one stack dword ret 4)
//   00467180  sink_00467180 (Run1775; fastcall ECX plain ret)
//   004672a0  sink_004672a0 (Run1669/1775; fastcall ECX plain ret)
// Unowned callees (no definition in source/recovered, runs or admitted libs):
//   00427b00  sink_00427b00 (cdecl no args, plain ret)
//   0041a330  sink_0041a330 (cdecl no args, plain ret)
//   0041e840  sink_0041e840 (cdecl no args, plain ret, AL = byte flag)
//   00425e20  sink_00425e20 (cdecl one stack dword, plain ret)
//   0042d490  sink_0042d490 (fastcall ECX plain ret; writes byte [ECX+0x178]=1)
//   0042d4b0  sink_0042d4b0 (fastcall ECX plain ret, AL = byte [ECX+0x178])
//   0042d4a0  sink_0042d4a0 (fastcall ECX plain ret; clears +0x124/+0x178)
//   004aae50  sink_004aae50 (cdecl no args, plain ret)
//   00429820  sink_00429820 (fastcall ECX plain ret; increments dword [ECX+0x140])
//   00431830  sink_00431830 (fastcall ECX plain ret; writes dword [ECX+0xe0]=0x10)
//   00431840  sink_00431840 (fastcall ECX plain ret; increments dword [ECX+0xe4])
//   00427c70  sink_00427c70 (cdecl no args, plain ret)
// Data cells and owner conflicts:
//   0060c9c4  frame_compact_vector_0060c9c4 (FrameVector_400*; admitted bridge
//             definition; conflict: Run1568 data_0060c9c4[0x400])
//   0060c9f4  frame_callback_vector_0060c9f4 (FrameVector_400*; admitted bridge
//             definition; conflict: Run1568 data_0060c9f4[0x400])
//   0060ca00  exact byte data_0060ca00 (new exact cell; conflicts: admitted
//             bridge pointer data_0060ca00 (3PAIA), Run1568 data_0060ca00[0x400])
//   0060ca04  exact dword data_0060ca04 (new exact cell; conflicts: admitted
//             bridge pointer data_0060ca04 (3PAIA), Run1568/Run1688
//             data_0060ca04[0x400])
//   0060ca0c, 0060ca1c, 0060ca40, 0060ca50, 0060ca54, 0060ca58, 0060ca68
//             sim_obj_0060... (VirtualDeleteSlot0_400*; admitted bridge
//             definitions; conflicts: Run1568 data_0060... arrays)
//   005e8c24  application_player_table_005e8c24[16] (void*[]; Run1501/Run1703;
//             conflicts: Run1570 pointer binding void** application_player_table)
//   005e8e2c  data_005e8e2c[64] (std::uint32_t table; Run1688 neutral shape;
//             conflicts: admitted bridge session_ext_primary_list_005e8e2c
//             void**, Run1287 session_ext_primary_list[64] void*[], Run1429
//             startup_object_list[4], Run1568 data_005e8e2c[0x400], Run1678
//             array of pointers binding)
//   006573e8  exact dword data_006573e8 (Run1668/1686/1695 neutral binding;
//             conflicts: application_state_006573e8 arena, global_006573e8
//             reference, application_core_address_006573e8 view)
//   0065741c  exact dword data_0065741c (Run1678/1688 neutral binding;
//             conflicts: global_0065741c reference, Run1645 startup_0065741c,
//             Run1567/Run1645 arrays and int32/pointer spellings)
//   00657424  exact dword data_00657424 (Run1668/1686/1695/Run1726 neutral;
//             conflicts: global_00657424 reference, Run1568 arrays, int32 and
//             pointer spellings)
//   0065782c, 00657830  new exact dword cells data_0065782c/data_00657830
//             (only Ghidra provisional DAT_0065782c/DAT_00657830 int; no prior
//             owner or conflicting spelling found)
//   00657d5c  exact dword data_00657d5c (Run1658 binding; conflicts: canonical
//             porsche/render_mode.hpp reference render_mode_setting_00657d5c,
//             Run1567 data_00657d5c[0x400])
//   0065807c  data_0065807c (std::int32_t count; Run1501/Run1703 spelling;
//             conflicts: admitted original global_0065807c reference,
//             admitted bridge data_0065807c uint32, Run1085/1138/1139/1186
//             uint32 spellings)
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
#include "porsche/startup_sequence.hpp"
namespace porsche {
struct FrameVector_400 {
    std::uint32_t begin;
    std::uint32_t end;
};
struct VirtualDeleteSlot0_400;
extern FrameVector_400* frame_compact_vector_0060c9c4;
extern FrameVector_400* frame_callback_vector_0060c9f4;
extern VirtualDeleteSlot0_400* sim_obj_0060ca0c;
extern VirtualDeleteSlot0_400* sim_obj_0060ca1c;
extern VirtualDeleteSlot0_400* sim_obj_0060ca40;
extern VirtualDeleteSlot0_400* sim_obj_0060ca50;
extern VirtualDeleteSlot0_400* sim_obj_0060ca54;
extern VirtualDeleteSlot0_400* sim_obj_0060ca58;
extern VirtualDeleteSlot0_400* sim_obj_0060ca68;
extern std::uint8_t data_0060ca00;
extern std::uint32_t data_0060ca04;
extern void* application_player_table_005e8c24[16];
extern std::uint32_t data_005e8e2c[64];
extern std::uint32_t data_006573e8;
extern std::uint32_t data_0065741c;
extern std::uint32_t data_00657424;
extern std::uint32_t data_0065782c;
extern std::uint32_t data_00657830;
extern std::uint32_t data_00657d5c;
extern std::int32_t data_0065807c;

void __fastcall render_driver_set_state15_00537900(void* self, void* unused_edx,
    std::uint32_t arg);
void __fastcall render_driver_set_state28_00537830(void* self, void* unused_edx,
    std::uint32_t arg);
void __fastcall sink_00467230(void* self, void* unused_edx, std::uint32_t arg);
void __fastcall sink_00467180(void* self, void* unused_edx);
void __fastcall sink_004672a0(void* self, void* unused_edx);
void __cdecl sink_00427b00();
void __cdecl sink_0041a330();
unsigned int __cdecl sink_0041e840();
void __cdecl sink_00425e20(std::uint32_t arg);
void __fastcall sink_0042d490(void* self, void* unused_edx);
unsigned char __fastcall sink_0042d4b0(void* self, void* unused_edx);
void __fastcall sink_0042d4a0(void* self, void* unused_edx);
void __cdecl sink_004aae50();
void __fastcall sink_00429820(void* self, void* unused_edx);
void __fastcall sink_00431830(void* self, void* unused_edx);
void __fastcall sink_00431840(void* self, void* unused_edx);
void __cdecl sink_00427c70();
}
