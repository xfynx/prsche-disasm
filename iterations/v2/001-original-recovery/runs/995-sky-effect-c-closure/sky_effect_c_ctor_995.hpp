// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Existing readonly string literals and scalar owned by Run935 and Run382.
extern const char sky_name_noise_005cefb8[6];
extern const char sky_name_none_005cefb0[5];
extern const float rectangle_zero_005b23f8;

// Original readonly vtable identity (4 slots: 0045c790, 0045ca90, 0045c680,
// 0045cb00); left extern until the 4 slot bodies are recovered and admitted.
extern const void* const sky_effect_c_vtable_005b3eb8[4];

// Newly owned readonly scalars in this run (005b243c = 15.0f, 005b26a8 = 16.0f).
extern const float sky_effect_c_fifteen_005b243c;
extern const float sky_effect_c_sixteen_005b26a8;

// Canonical providers already compiled in Run993, declared with exact COFF ABI.
int __cdecl formatter_text_compare_n_005a2210(const char*, const char*, std::uint32_t);
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
std::int32_t __cdecl crt_atoi_005a1f4a(const char*);
double __cdecl sky_text_to_double_005a21b8(const char*);
float __cdecl rand_unit_005561d0();
void* __fastcall scene_blur_stage_acquire_005379f0(void*, void*);
void __fastcall scene_blur_state_commit_00537a40(void*, void*, std::uint32_t);

// Recovered sky/flare providers already compiled in Run993, declared with exact COFF ABI.
unsigned int __fastcall sky_vertex_parse_word_0045fae0(void* descriptor, void*);
unsigned int __fastcall scene_flare_slot_00460c60(void* self, void*, std::uint32_t index);
std::uint32_t __fastcall scene_flare_child_00460c70(void* self, void*, std::uint32_t index);
void __fastcall scene_flare_resolve_00460c80(void* self, void*, std::uint32_t index);
void* __fastcall sky_block_construct_0045e640(void* self, void*, void* source, std::uint32_t count);
void* __fastcall sky_noise_source_ctor_0045e680(void* self, void*, std::uint32_t dimension, std::uint32_t amplitude, const char* specification);
void* __fastcall sky_block_ctor_0045dd90(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void* __fastcall sky_map_ctor_00460ec0(void* self, void*, std::int32_t dimension, std::uint32_t width, std::uint32_t curvature, std::uint32_t elevation, std::uint32_t angle, std::uint32_t scale);
void* __fastcall sky_grid_index_ctor_00460d70(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall sky_vertex_slot_0045f470(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void* __fastcall sky_row_construct_00468310(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall sky_row_setup_00468630(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
unsigned char __fastcall sky_block_opacity_0045e110(void* self, void*);

// 0045bf80..0045c671 (1,778B): ECX=self, EDX unused, three stack arguments
// (cfg_entry, sky, resource), returns self in EAX, RET 12.
void* __fastcall scene_flare_effect_c_ctor_0045bf80(void* self, void* unused_edx, void* entry, void* sky, void* resource);

} // namespace porsche
