#pragma once
#include <cstdint>
extern float _DAT_005b24a8;
namespace porsche {
extern const float render_surface_half_005b23f0;
extern const float sky_select_three_005b2600, sky_blend_scale_005b3e68;
extern const std::uint32_t sky_select_records_005cf018[5][5];
extern const std::uint32_t sky_select_indices_005cf07c[9];
extern const std::uint32_t* const sky_select_tables_005cf0a0[3];
float __cdecl rand_unit_005561d0();
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __fastcall sky_block_select_0045cef0(void*,void*,float*,std::uint32_t*,std::uint32_t*);
void __fastcall sky_block_create_0045e160(void*,void*,std::uint32_t);
}
