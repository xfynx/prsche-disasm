// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall child_00455d20(void*, void*, void*, void*);
void* __fastcall child_0050e2c0(void*, void*, void*);
void* __fastcall startup_context_table_lookup_0044d320(void*, void*, unsigned int, unsigned int);
void __cdecl vec3_cross_00532880(float const*, float const*, float*);
void __fastcall scene_blur_state_quality_00537a30(void*, void*, unsigned int);
void __fastcall scene_blur_state_commit_00536470(void*, void*, void const*);
extern std::uint32_t startup_global_00627df0;
extern std::uint32_t startup_global_00613e08;
extern std::uint32_t startup_global_006197e0;
extern float float_005b23f8;
extern std::uint32_t vtable_005b3de0[3];
extern std::uint32_t vtable_005b3df8[3];
void* __fastcall child_00454250(void* self, void* unused_edx, void* arg1, void* arg2, std::uint32_t arg3);
}
