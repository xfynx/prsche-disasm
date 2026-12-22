// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
namespace porsche {
extern const float const_005b260c;
extern const float const_005b24a8;
extern std::uint32_t data_00657430;
extern void* track_road_data_00628bc0;
extern std::uint32_t data_005e671c;
extern std::uint32_t global_005e99f4;
extern std::uint32_t data_0065741c;
std::int32_t __cdecl compare_005ae3c0(const char*, const char*);
float __cdecl vec3_dot_00532910(const float*, const float*);
std::int32_t __cdecl ftol_005a0f98();
std::int32_t __cdecl callee_0040f480(void*, std::uint32_t);
std::int32_t __fastcall track_segment_advance_004817d0(void*, void*, std::int32_t, std::int32_t, std::int32_t);
void __cdecl startup_frame_call_0049e220(void*);
void __stdcall callee_00403450(std::uint32_t, void*);
void __cdecl startup_frame_call_0049b090(void*, void*, void*, void*);
void __cdecl view_slot_camera_transform_004618b0(std::int32_t);
void __cdecl callee_0040f400(void*);
void __cdecl startup_403e40_call_0040f540(void* object, std::uint32_t mode);
}
