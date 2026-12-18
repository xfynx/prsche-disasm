// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
extern float _DAT_005b24a8; // canonical Run221 global scalar
namespace porsche {
extern const float sky_effect_c_fifteen_005b243c; // Run995
extern const float sky_block_minimum_005b2580; // Run916
extern const float sky_select_three_005b2600; // Run920
extern const float sky_effect_c_rate_005b38f4;
extern const float sky_effect_c_angle_bias_005b2790;
extern const float sky_effect_c_angle_scale_005b3ec8;
void __fastcall sky_owned_block_update_0045df50(void*,void*,std::uint32_t,std::uint32_t);
void __fastcall sky_vertex_slot_0045f470(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
float __cdecl rand_unit_005561d0();
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
std::uint32_t __cdecl application_release_0059f050(void*);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
// ECX=self (0xfc bytes), EDX unused, four stack words, RET16. The third
// stack word is binary32 blend; the fourth is consumed as signed int32 delta.
void __fastcall sky_effect_c_update_0045c790(void*,void*,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
}
