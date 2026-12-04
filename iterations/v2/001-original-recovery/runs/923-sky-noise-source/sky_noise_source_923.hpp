#pragma once
#include <cstdint>
extern float _DAT_005b242c, _DAT_005b24a8; // canonical Run221, global namespace
namespace porsche {
extern const float sky_noise_coordinates_005b25f0,sky_noise_amplitude_005b3f00,sky_noise_bias_005b3efc;
extern const char sky_noise_prefix_005cefb8[6];
// Pointer identity only here; slots are deleting dtor(ECX,flags)/RET4 and update(ECX,float)/RET4.
extern const void* const sky_noise_vtable_005b3f08[2];
double __cdecl sky_text_to_double_005a21b8(const char*);
// Original cdecl three-binary32-input endpoint leaves its unrounded result in ST0.
// A void declaration prevents a compiler-mandated binary32/64 return conversion.
void __cdecl sky_noise_live_0044f2f0(float,float,float);
float __cdecl rand_unit_005561d0();
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void* __fastcall sky_noise_source_ctor_0045e680(void*,void*,std::uint32_t,std::uint32_t,const char*);
}
