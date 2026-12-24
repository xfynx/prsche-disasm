// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Host pointers to the mapped original cells (fixture-owned).
extern std::uint32_t* store_ptr_5d1738;
extern unsigned char* store_ptr_656868;
extern unsigned char* store_ptr_656869;
extern std::uint32_t* store_ptr_5d1740;
extern std::uint32_t* store_ptr_5d1744;
extern std::uint32_t* store_ptr_5d1748;
extern std::uint32_t* store_ptr_5d174c;
extern std::uint32_t* store_ptr_5d1750;

// Logged endpoints for unproved children in this packet.
void __cdecl child_004ad4f0(void);
void __cdecl child_004ad5c0(void);
void __cdecl child_004afd30(void);
void __cdecl child_004af760(void);
std::int32_t __cdecl application_audio_stop_channel_005659f0(std::int32_t);
std::uint32_t __cdecl free_00531f90(void*);
std::int32_t __cdecl audio_channel_stop_00565d60(std::uint32_t handle);
void __cdecl child_004a6b80(void);
void __cdecl frame_services_boundary_00565cd0(std::uint32_t, std::uint32_t);

// 004a8a80: cdecl, no arguments, plain RET (two exits). The fixture maps the
// original game addresses its absolute operands name, so all data literals
// stay exactly as in the original.
void __cdecl sky_sim_boundary_004a8a80();

} // namespace porsche
