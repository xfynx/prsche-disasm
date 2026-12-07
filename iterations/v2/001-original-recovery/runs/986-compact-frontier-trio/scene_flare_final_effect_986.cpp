// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Original 00459b50..00459ca4 (341B).
#include "scene_flare_final_effect_986.hpp"

#include "porsche/application_alloc.hpp"
#include "porsche/application_state.hpp"

#include <cstring>

namespace porsche {
namespace {

using B = std::uint8_t;
using U = std::uint32_t;
using I = std::int32_t;

inline U addr32(const void* ptr) noexcept {
    return static_cast<U>(reinterpret_cast<std::uintptr_t>(ptr));
}

inline U load_u32(const void* base, U offset) noexcept {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

inline void* load_ptr(const void* base, U offset) noexcept {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(load_u32(base, offset)));
}

inline void store_u32(void* base, U offset, U value) noexcept {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

inline void store_ptr(void* base, U offset, const void* ptr) noexcept {
    store_u32(base, offset, addr32(ptr));
}

} // namespace

const char scene_flare_horizon_names_005cef14[4][6] = {
    "hor0",
    "hor1",
    "hor2",
    "hor3",
};
const char scene_flare_horz_text_005cef6c[5] = "horz";
const char scene_flare_hzcl_text_005cef74[5] = "hzcl";

const void* scene_flare_final_effect_vtable_005b3e54[4] = {
    reinterpret_cast<const void*>(&scene_flare_final_effect_slot0_00459d20),
    reinterpret_cast<const void*>(&scene_flare_final_effect_render_0045a1a0),
    reinterpret_cast<const void*>(&scene_flare_final_effect_dtor_00459cb0),
    reinterpret_cast<const void*>(&scene_flare_final_effect_build_00459d30),
};

void* __fastcall scene_flare_final_effect_ctor_00459b50(
    void* self, void* unused_edx, void* sky_obj, void* stage_obj) {
    (void)unused_edx;

    (void)scene_flare_base_init_0045aaa0(self, nullptr, 0x80u);
    store_ptr(self, 0x48u, stage_obj);
    store_ptr(self, 0x4cu, sky_obj);
    store_ptr(self, 0x00u, scene_flare_final_effect_vtable_005b3e54);

    if (scene_sky_find_name_00460b50(sky_obj, nullptr, scene_flare_hzcl_text_005cef74) == -1) {
        static_cast<B*>(self)[0x54u] = 0u;
        return self;
    }

    if (scene_sky_find_name_00460b50(load_ptr(self, 0x4cu), nullptr, scene_flare_horz_text_005cef6c) == -1) {
        const U quality = application_state_006573e8.word(0x00657d9cu);
        if (scene_sky_find_name_00460b50(
                load_ptr(self, 0x4cu), nullptr, scene_flare_horizon_names_005cef14[quality]) == -1) {
            static_cast<B*>(self)[0x54u] = 0u;
            return self;
        }
    }

    static_cast<B*>(self)[0x54u] = 1u;
    store_u32(self, 0x28u, 0x80u);
    store_ptr(self, 0x2cu, application_allocate_array_0059eff0(0x800u));
    store_u32(self, 0x30u, 0x80u);
    store_ptr(self, 0x34u, application_allocate_array_0059eff0(0x400u));
    store_u32(self, 0x38u, 0x80u);
    store_ptr(self, 0x3cu, application_allocate_array_0059eff0(0x200u));

    void* const mode_mem = startup_network_allocate_0059ef90(0x18u);
    void* const mode_obj = (mode_mem != nullptr)
        ? scene_mode_ctor_005379f0(mode_mem, nullptr)
        : nullptr;
    store_ptr(self, 0x50u, mode_obj);

    const U quality = application_state_006573e8.word(0x00657d9cu);
    I tex_idx = scene_sky_find_name_00460b50(
        load_ptr(self, 0x4cu), nullptr, scene_flare_horizon_names_005cef14[quality]);
    if (tex_idx == -1) {
        tex_idx = static_cast<I>(scene_flare_slot_00460c60(
            load_ptr(self, 0x4cu), nullptr, addr32(scene_flare_horz_text_005cef6c)));
    }
    void* const tex = scene_sky_texture_get_00460c80(load_ptr(self, 0x4cu), nullptr, tex_idx);
    store_ptr(self, 0x44u, tex);

    void* const prog_mem = startup_network_allocate_0059ef90(0x28u);
    void* const prog_obj = (prog_mem != nullptr)
        ? scene_blur_program_ctor_00468240(
              prog_mem, nullptr, 0x16u, 4u, 1u, load_u32(self, 0x2cu), 0x40u)
        : nullptr;
    store_ptr(self, 0x40u, prog_obj);

    scene_blur_program_setup_004685e0(
        prog_obj,
        nullptr,
        0u,
        load_u32(self, 0x44u),
        load_u32(self, 0x50u),
        load_u32(self, 0x34u),
        load_u32(self, 0x3cu),
        1u);
    scene_flare_final_effect_build_00459d30(self, nullptr);
    return self;
}

} // namespace porsche
