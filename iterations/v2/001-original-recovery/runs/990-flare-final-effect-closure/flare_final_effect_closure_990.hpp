// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run990: closure of Run986 scene_flare_final_effect_ctor_00459b50 children,
// 005b3e70 vtable owner + slot 2 (0045aac0), and missing sky-row setters
// (00468710, 00468740, 00468780).
#pragma once

#include <cstdint>

namespace porsche {

// External-linkage owner for vtable 005b3e70 (4 slots, raw .rdata 005b3e70..005b3e7f):
//   [0] 005a1056 (network_purecall_005a1056)
//   [1] 005a1056 (network_purecall_005a1056)
//   [2] 0045aac0 (sky_level_base_destroy_0045aac0)
//   [3] 005a1056 (network_purecall_005a1056)
extern const void* scene_flare_vtable_005b3e70[4];

// 0045aac0..0045aadf (32B): SkyLevel_Base deleting destructor (005b3e70 slot 2).
void* __fastcall sky_level_base_destroy_0045aac0(
    void* self, void* unused_edx, std::uint32_t flags);

// 0045aae0..0045aae6 (7B): base destructor setting vtable 005b3e70.
void __fastcall scene_flare_base_dtor_0045aae0(
    void* self, void* unused_edx);

// 00459d20..00459d22 (3B): final flare effect vtable slot 0 (ret 0x10).
void __fastcall scene_flare_final_effect_slot0_00459d20(
    void* self,
    void* unused_edx,
    std::uint32_t a,
    std::uint32_t b,
    std::uint32_t c,
    std::uint32_t d);

// 00459cb0..00459d1c (109B): final flare effect deleting destructor (slot 2).
void* __fastcall scene_flare_final_effect_dtor_00459cb0(
    void* self, void* unused_edx, std::uint32_t flags);

// 0045a1a0..0045a276 (215B): final flare effect render (slot 1).
void __fastcall scene_flare_final_effect_render_0045a1a0(
    void* self, void* unused_edx, std::uint32_t a, float b);

// 00459d30..0045a19f (1,136B): final flare effect geometry/UV/color builder (slot 3).
void __fastcall scene_flare_final_effect_build_00459d30(
    void* self, void* unused_edx);

// Missing sky-row submission setters called by 0045a1a0 (not in Run912).
// 00468710..0046873b (44B)
void __fastcall sky_row_set_primary_00468710(
    void* self, void* unused_edx, void* vertices, std::uint32_t count);

// 00468740..0046877b (60B)
void __fastcall sky_row_set_aux_00468740(
    void* self, void* unused_edx, std::int32_t row, void* data);

// 00468780..004687bb (60B)
void __fastcall sky_row_set_extra_00468780(
    void* self, void* unused_edx, std::int32_t row, void* data);

} // namespace porsche
