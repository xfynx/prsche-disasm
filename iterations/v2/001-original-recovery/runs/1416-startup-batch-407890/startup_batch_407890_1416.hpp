// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include "porsche/application_state.hpp"
#include <cstdint>
namespace porsche {
extern void* track_road_data_00628bc0;
extern std::uint32_t startup_branch_flags[3];
extern const float sky_block_minimum_005b2580;
extern const float render_surface_half_005b23f0;
void __cdecl callee_00407690(void*,int);
void __cdecl callee_0040af70(void*);
void __fastcall startup_403e40_call_00407890(void*, void*, void*, int, int, int, int);
}
