// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run986: 00459b50..00459ca4 (341B) scene_flare_final_effect_ctor_00459b50.
#pragma once

#include <cstdint>

namespace porsche {

// Newly owned .rdata strings and vtable for final horizon flare effect.
extern const char scene_flare_horizon_names_005cef14[4][6];
extern const char scene_flare_horz_text_005cef6c[5];
extern const char scene_flare_hzcl_text_005cef74[5];
extern const void* scene_flare_final_effect_vtable_005b3e54[4];

// Canonical Run983 providers (declared only, never redefined).
std::int32_t __fastcall scene_sky_find_name_00460b50(
    void* self, void* unused_edx, const char* name);
unsigned int __fastcall scene_flare_slot_00460c60(
    void* self, void* unused_edx, std::uint32_t index);
void* __fastcall scene_sky_texture_get_00460c80(
    void* self, void* unused_edx, std::int32_t index);
void* __fastcall scene_mode_ctor_005379f0(void* self, void* unused_edx);
void* __fastcall scene_blur_program_ctor_00468240(
    void* self,
    void* unused_edx,
    std::uint32_t a,
    std::uint32_t b,
    std::uint32_t c,
    std::uint32_t d,
    std::uint32_t e);
void __fastcall scene_blur_program_setup_004685e0(
    void* self,
    void* unused_edx,
    std::uint32_t a,
    std::uint32_t b,
    std::uint32_t c,
    std::uint32_t d,
    std::uint32_t e,
    std::uint32_t f);

// Proved standalone in Run900 (not yet admitted to Run983).
void* __fastcall scene_flare_base_init_0045aaa0(
    void* self, void* unused_edx, std::uint32_t value);

// Unrecovered vtable slot / child boundaries (typed boundaries only).
void __fastcall scene_flare_final_effect_slot0_00459d20(
    void* self,
    void* unused_edx,
    std::uint32_t a,
    std::uint32_t b,
    std::uint32_t c,
    std::uint32_t d);
void __fastcall scene_flare_final_effect_render_0045a1a0(
    void* self, void* unused_edx, std::uint32_t a, float b);
void* __fastcall scene_flare_final_effect_dtor_00459cb0(
    void* self, void* unused_edx, std::uint32_t flags);
void __fastcall scene_flare_final_effect_build_00459d30(
    void* self, void* unused_edx);

// Recovered original 00459b50..00459ca4 (341B).
void* __fastcall scene_flare_final_effect_ctor_00459b50(
    void* self, void* unused_edx, void* sky_obj, void* stage_obj);

} // namespace porsche
