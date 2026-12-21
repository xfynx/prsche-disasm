// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00657430;
extern void* track_road_data_00628bc0;
extern std::uint32_t data_00657494;
extern std::uint32_t startup_table_00658200[];
extern std::uint32_t startup_state_006573e8;
extern std::uint32_t data_00657400;
extern std::int32_t session_ext_primary_count_005e8ae8;
extern std::uint32_t data_00658080;
extern std::uint32_t startup_branch_flags[3];
extern const float render_surface_half_005b23f0;
extern unsigned char session_cell_005b2448[4];
std::int16_t __fastcall track_segment_advance_004817d0(void*,void*,std::int32_t,std::int32_t,std::int32_t);
int __cdecl callee_0040e650(void);
void __cdecl startup_frame_call_00410580(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
}
