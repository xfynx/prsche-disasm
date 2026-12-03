#pragma once
#include <cstdint>
extern float _DAT_005b24a8; // canonical global Run221 scalar, not namespace porsche
namespace porsche {
std::int64_t __cdecl audio_stream_ftol_005a0f98();
extern void* scene_route_sky_bytes_00627e38;
extern const float sky_block_minimum_005b2580;
float __cdecl rand_unit_005561d0();
void __fastcall sky_block_create_0045e160(void*, void*, std::uint32_t);
void __fastcall sky_block_refresh_0045e3d0(void*, void*, std::uint32_t);
void __fastcall sky_block_select_0045cef0(void*, void*, float*, std::uint32_t*, std::uint32_t*);
void __fastcall sky_owned_block_update_0045df50(void*, void*, std::uint32_t, std::uint32_t);
}
