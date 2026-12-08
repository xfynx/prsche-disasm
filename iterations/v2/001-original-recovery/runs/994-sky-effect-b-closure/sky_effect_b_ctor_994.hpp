// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Readonly vtable and string literal identities (declared only; no duplicate storage).
extern const void* sky_level_multi_sky_vtable_005b3ea0[4];
extern const char sky_name_no_005cefc0[3];
extern const char sky_name_none_005cefb0[5];
extern const char sky_name_flat_005cefa8[5];

// Canonical Run993 providers, declared only.
int __cdecl formatter_text_compare_n_005a2210(const char*, const char*, std::uint32_t);
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
double __cdecl sky_text_to_double_005a21b8(const char*);
void* __fastcall scene_blur_stage_acquire_005379f0(void*, void*);
void __fastcall scene_blur_state_commit_00537a40(void*, void*, std::uint32_t);
void __fastcall scene_mode_set_00537a50(void*, void*, std::uint32_t);

// Recovered Run993 sky providers, declared only.
std::uint32_t __fastcall sky_vertex_parse_word_0045fae0(void* descriptor, void*);
std::uint32_t __fastcall scene_flare_slot_00460c60(void* self, void*, std::uint32_t index);
std::uint32_t __fastcall scene_flare_child_00460c70(void* self, void*, std::uint32_t index);
void* __fastcall sky_block_construct_0045e640(void* self, void*, void* source, std::uint32_t count);
void* __fastcall sky_block_ctor_0045dd90(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void* __fastcall sky_map_ctor_00460ec0(void* self, void*, std::int32_t dimension, std::uint32_t width, std::uint32_t curvature, std::uint32_t elevation, std::uint32_t angle, std::uint32_t scale);
void* __fastcall sky_grid_index_ctor_00460d70(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t);
void* __fastcall sky_vertex_ctor_0045e8e0(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void* __fastcall sky_row_construct_00468310(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall sky_grid_slot_00460d40(void* self, void*, std::uint32_t);
void __fastcall scene_flare_resolve_00460c80(void* self, void*, std::uint32_t);
void __fastcall sky_row_setup_00468630(void* self, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
unsigned char __fastcall sky_block_opacity_0045e110(void* self, void*);

// 0045b5a0..0045bbd9 (1,594B): ECX=self, EDX unused, five stack arguments, RET 0x14.
// Exact Run993 symbol: ?scene_flare_effect_b_ctor_0045b5a0@porsche@@YIPAXPAX0000IE@Z
void* __fastcall scene_flare_effect_b_ctor_0045b5a0(
    void* self, void* unused_edx, void* descriptor, void* unused_sky,
    void* value, std::uint32_t extra, unsigned char flags);

} // namespace porsche
