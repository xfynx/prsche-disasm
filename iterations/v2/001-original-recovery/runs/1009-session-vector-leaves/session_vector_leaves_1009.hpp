#pragma once
#include <cstdint>

namespace porsche {
extern const float render_surface_half_005b23f0;
void __cdecl vec3_normalize_005328d0(const float*, float*);
void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*);
void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*);
void __cdecl vec3_scale_batch_00532360(int, const float*, float, float*);
void __cdecl vec3_normalize_scale_00532970(const float*, float, float*);
const float* __cdecl vec3_add_next_0056e660(const float*, const float*, float*);
const float* __cdecl vec3_sub_next_0056e6aa(const float*, const float*, float*);
void __fastcall session_read_pair_00403450(void*, void*, int, void*);
float __cdecl session_midpoint_00493960(const void*);
} // namespace porsche
