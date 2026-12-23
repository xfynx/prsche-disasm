// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* track_road_data_00628bc0;
extern const float startup_scale_005b2420;
float __cdecl startup_403e40_call_0040e6e0(std::uint32_t, std::uint32_t);
std::int16_t __fastcall track_segment_advance_004817d0(void*, void*, std::int32_t, std::int32_t, std::int32_t);
void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*);
void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*);
int __cdecl startup_40eb20_call_0040eb20(int, float);
void __fastcall startup_frame_call_004036f0(void* self, void* unused_edx);
}
