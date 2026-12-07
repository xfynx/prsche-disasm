// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run990: 00459d20 (3B), 00459cb0 (109B), 0045aae0 (7B), 0045a1a0 (215B),
// 00459d30 (1,136B), 0045aac0 (32B), 00468710 (44B), 00468740 (60B),
// 00468780 (60B), and external-linkage vtable 005b3e70 (16B).
#include "flare_final_effect_closure_990.hpp"

#include "porsche/application_alloc.hpp"
#include "porsche/network_vtables.hpp"
#include "scene_flare_final_effect_986.hpp"
#include "scene_sky_cleanup_883.hpp"
#include "sky_row_submission_912.hpp"

#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact x87/MSVC x86 ABI required
#endif

namespace porsche {

// Canonical Run913 providers already admitted in Run983/Run988 (declared only).
void* __fastcall scene_sky_chunk_get_00460c70(
    void* self, void* unused_edx, std::int32_t index);
double __cdecl math_fsin_tau_005327e0(float turns);
double __cdecl math_fcos_tau_005327f0(float turns);

namespace {

using B = std::uint8_t;
using U = std::uint32_t;
using I = std::int32_t;

inline U addr32(const void* ptr) noexcept {
    return static_cast<U>(reinterpret_cast<std::uintptr_t>(ptr));
}

inline void* ptr_from32(U raw) noexcept {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(raw));
}

inline void* ptr_add(void* base, U byte_offset) noexcept {
    return static_cast<B*>(base) + byte_offset;
}

template <typename T>
inline T load_val(const void* base, U offset) noexcept {
    T value{};
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

inline void* load_ptr(const void* base, U offset) noexcept {
    return ptr_from32(load_val<U>(base, offset));
}

template <typename T>
inline void store_val(void* base, U offset, T value) noexcept {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

inline void store_ptr(void* base, U offset, const void* ptr) noexcept {
    store_val<U>(base, offset, addr32(ptr));
}

inline void store_u32_raw(U address, U value) noexcept {
    std::memcpy(ptr_from32(address), &value, sizeof(value));
}

// Signed remainder matching x86 `and reg, 0x8000000f; jns ...; dec; or -16; inc`.
inline I mod16_signed(I value) noexcept {
    return value % 16;
}

inline U signed_selector(const void* self, U offset) noexcept {
    return static_cast<U>(static_cast<I>(load_val<std::int8_t>(self, offset)));
}

inline U row_slot(const void* self, I row, U selector_offset) noexcept {
    return signed_selector(self, 0x24u) * static_cast<U>(row) +
           signed_selector(self, selector_offset);
}

void set_default_row(void* self, I row, void* data, U selector_offset, U shift) noexcept {
    const U first_slot = row_slot(self, row, selector_offset);
    const U default_count = load_val<U>(self, 0x10u);
    const U first_cells = load_val<U>(self, 4u);
    store_u32_raw(first_cells + first_slot * 8u, default_count << shift);

    const U second_slot = row_slot(self, row, selector_offset);
    const U second_cells = load_val<U>(self, 4u);
    store_u32_raw(second_cells + second_slot * 8u + 4u, addr32(data));
}

inline float x87_inv_i32(I denom) noexcept {
    static const float kOne = 1.0f;
    float result = 0.0f;
    __asm {
        fild denom
        fdivr dword ptr [kOne]
        fstp result
    }
    return result;
}

inline float x87_add_f32(float lhs, float rhs) noexcept {
    float result = 0.0f;
    __asm {
        fld lhs
        fadd rhs
        fstp result
    }
    return result;
}

inline float x87_sub_f32(float lhs, float rhs) noexcept {
    float result = 0.0f;
    __asm {
        fld lhs
        fsub rhs
        fstp result
    }
    return result;
}

inline float x87_mul_f32(float lhs, float rhs) noexcept {
    float result = 0.0f;
    __asm {
        fld lhs
        fmul rhs
        fstp result
    }
    return result;
}

inline float x87_add_mul_f32(float base, float delta, float scale) noexcept {
    float result = 0.0f;
    __asm {
        fld base
        fadd delta
        fmul scale
        fstp result
    }
    return result;
}

inline I x87_fistp_i32(float value) noexcept {
    I result = 0;
    __asm {
        fld value
        fistp result
    }
    return result;
}

inline float x87_wrap_unit(float b, float phase) noexcept {
    static const float kZero = 0.0f;
    static const float kOne = 1.0f;
    float diff = 0.0f;
    std::uint16_t status = 0u;
    __asm {
        fld phase
        fsubr b
        fst diff
        fcomp dword ptr [kZero]
        fnstsw status
    }
    if ((status & 0x0100u) != 0u) {
        __asm {
            fld diff
            fadd dword ptr [kOne]
            fstp diff
        }
    }
    return diff;
}

inline float x87_sin_tau_mul(float turns, float factor) noexcept {
    float result = 0.0f;
    __asm {
        push turns
        call math_fsin_tau_005327e0
        add esp, 4
        fmul factor
        fstp result
    }
    return result;
}

inline float x87_cos_tau_mul(float turns, float factor) noexcept {
    float result = 0.0f;
    __asm {
        push turns
        call math_fcos_tau_005327f0
        add esp, 4
        fmul factor
        fstp result
    }
    return result;
}

inline float x87_cos_tau_mul_sub_sin_tau_mul(
    float turns, float cos_factor, float sin_factor) noexcept {
    float tmp = 0.0f;
    float result = 0.0f;
    __asm {
        push turns
        call math_fcos_tau_005327f0
        add esp, 4
        fmul cos_factor
        fstp tmp
        push turns
        call math_fsin_tau_005327e0
        add esp, 4
        fmul sin_factor
        fsubr tmp
        fstp result
    }
    return result;
}

inline float x87_cos_tau_mul_add(
    float turns, float cos_factor, float addend) noexcept {
    float result = 0.0f;
    __asm {
        push turns
        call math_fcos_tau_005327f0
        add esp, 4
        fmul cos_factor
        fadd addend
        fstp result
    }
    return result;
}

} // namespace

const void* scene_flare_vtable_005b3e70[4] = {
    reinterpret_cast<const void*>(&network_purecall_005a1056),
    reinterpret_cast<const void*>(&network_purecall_005a1056),
    reinterpret_cast<const void*>(&sky_level_base_destroy_0045aac0),
    reinterpret_cast<const void*>(&network_purecall_005a1056),
};

void* __fastcall sky_level_base_destroy_0045aac0(
    void* self, void* unused_edx, U flags) {
    (void)unused_edx;
    store_ptr(self, 0u, scene_flare_vtable_005b3e70);
    if ((flags & 1u) != 0u) {
        (void)application_release_0059f050(self);
    }
    return self;
}

void __fastcall scene_flare_base_dtor_0045aae0(
    void* self, void* unused_edx) {
    (void)unused_edx;
    store_ptr(self, 0u, scene_flare_vtable_005b3e70);
}

void __fastcall scene_flare_final_effect_slot0_00459d20(
    void* self, void* unused_edx, U a, U b, U c, U d) {
    (void)self;
    (void)unused_edx;
    (void)a;
    (void)b;
    (void)c;
    (void)d;
}

void* __fastcall scene_flare_final_effect_dtor_00459cb0(
    void* self, void* unused_edx, U flags) {
    (void)unused_edx;
    const B enabled = load_val<B>(self, 0x54u);
    store_ptr(self, 0u, scene_flare_final_effect_vtable_005b3e54);
    if (enabled != 0u) {
        void* const prog = load_ptr(self, 0x40u);
        if (prog != nullptr) {
            scene_sky_row_destroy_00468960(prog, nullptr);
            (void)application_release_0059f050(prog);
        }
        (void)application_release_0059f050(load_ptr(self, 0x3cu));
        (void)application_release_0059f050(load_ptr(self, 0x34u));
        (void)application_release_0059f050(load_ptr(self, 0x50u));
        (void)application_release_0059f050(load_ptr(self, 0x2cu));
    }
    scene_flare_base_dtor_0045aae0(self, nullptr);
    if ((flags & 1u) != 0u) {
        (void)application_release_0059f050(self);
    }
    return self;
}

void __fastcall sky_row_set_primary_00468710(
    void* self, void* unused_edx, void* vertices, U count) {
    (void)unused_edx;
    const U first_slot = signed_selector(self, 0x1cu);
    const U first_cells = load_val<U>(self, 4u);
    store_u32_raw(first_cells + first_slot * 8u, count << 4u);

    const U second_cells = load_val<U>(self, 4u);
    const U second_slot = signed_selector(self, 0x1cu);
    store_u32_raw(second_cells + second_slot * 8u + 4u, addr32(vertices));
    store_val<U>(self, 0x10u, count);
}

void __fastcall sky_row_set_aux_00468740(
    void* self, void* unused_edx, I row, void* data) {
    (void)unused_edx;
    set_default_row(self, row, data, 0x1du, 3u);
}

void __fastcall sky_row_set_extra_00468780(
    void* self, void* unused_edx, I row, void* data) {
    (void)unused_edx;
    set_default_row(self, row, data, 0x20u, 2u);
}

void __fastcall scene_flare_final_effect_render_0045a1a0(
    void* self, void* unused_edx, U a, float b) {
    (void)unused_edx;
    (void)a;
    if (load_val<B>(self, 0x54u) == 0u) {
        return;
    }

    const void* const stage_cfg = load_ptr(load_ptr(self, 0x48u), 0x104u);
    const float wrapped = x87_wrap_unit(b, load_val<float>(stage_cfg, 4u));
    const float lo_scaled = x87_mul_f32(x87_sub_f32(wrapped, 0.125f), 16.0f);
    I start = x87_fistp_i32(lo_scaled) - 1;
    const float hi_scaled = x87_mul_f32(x87_add_f32(wrapped, 0.125f), 16.0f);
    I end = x87_fistp_i32(hi_scaled) + 1;
    if (start < 0) {
        start += 16;
        end += 16;
    }

    const U count = static_cast<U>(end - start);
    const U start_u = static_cast<U>(start);
    void* const prog = load_ptr(self, 0x40u);
    sky_row_set_primary_00468710(
        prog, nullptr, ptr_add(load_ptr(self, 0x2cu), start_u << 6u), count << 2u);
    sky_row_set_aux_00468740(
        load_ptr(self, 0x40u), nullptr, 0, ptr_add(load_ptr(self, 0x34u), start_u << 5u));
    sky_row_set_extra_00468780(
        load_ptr(self, 0x40u), nullptr, 0, ptr_add(load_ptr(self, 0x3cu), start_u << 4u));
    sky_row_draw_00468410(load_ptr(self, 0x40u), nullptr, 0xffffffffu);
}

void __fastcall scene_flare_final_effect_build_00459d30(
    void* self, void* unused_edx) {
    (void)unused_edx;
    if (load_val<B>(self, 0x54u) == 0u) {
        return;
    }

    void* const sky_obj0 = load_ptr(self, 0x4cu);
    const U hzcl_slot = scene_flare_slot_00460c60(
        sky_obj0, nullptr, addr32(scene_flare_hzcl_text_005cef74));
    const void* const hzcl_chunk = static_cast<const B*>(
        scene_sky_chunk_get_00460c70(
            load_ptr(self, 0x4cu), nullptr, static_cast<I>(hzcl_slot))) + 0x10u;

    const void* const stage_cfg0 = load_ptr(load_ptr(self, 0x48u), 0x104u);
    I base_col = load_val<I>(stage_cfg0, 8u);
    const I inv_base = 1 - base_col;

    for (U row_off = 0u; row_off < 0x100u; row_off += 0x10u) {
        const I i0 = mod16_signed(base_col);
        const I next_col = base_col + 1;
        const I i1 = mod16_signed(next_col);
        const I i2 = mod16_signed(
            static_cast<I>(static_cast<U>(inv_base) + static_cast<U>(base_col)));

        const U c0 = load_val<U>(hzcl_chunk, static_cast<U>(i0) * 4u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x00u, c0);
        const U c0_dup = load_val<U>(hzcl_chunk, static_cast<U>(i0) * 4u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x100u, c0_dup);

        const U c1 = load_val<U>(hzcl_chunk, static_cast<U>(i1) * 4u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x04u, c1);
        const U c2 = load_val<U>(hzcl_chunk, static_cast<U>(i2) * 4u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x104u, c2);

        const U c3 = load_val<U>(hzcl_chunk, static_cast<U>(i1) * 4u + 0x40u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x08u, c3);
        const U c3_dup = load_val<U>(hzcl_chunk, static_cast<U>(i1) * 4u + 0x40u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x108u, c3_dup);

        const U c4 = load_val<U>(hzcl_chunk, static_cast<U>(i0) * 4u + 0x40u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x0cu, c4);
        const U c4_dup = load_val<U>(hzcl_chunk, static_cast<U>(i0) * 4u + 0x40u);
        store_val<U>(load_ptr(self, 0x3cu), row_off + 0x10cu, c4_dup);

        base_col = next_col;
    }

    const void* const stage_cfg1 = load_ptr(load_ptr(self, 0x48u), 0x104u);
    const I atlas_cols = load_val<I>(stage_cfg1, 0x0cu);
    const float inv_w = x87_inv_i32(atlas_cols);
    const I atlas_rows = load_val<I>(stage_cfg1, 0x10u);
    const float inv_h = x87_inv_i32(atlas_rows);

    U uv_cursor = addr32(load_ptr(self, 0x34u));
    const U uv_end = uv_cursor + load_val<U>(self, 0x30u) * 8u;
    I uv_iter = 0;
    while (uv_cursor < uv_end) {
        const I tile_slot = mod16_signed(uv_iter);
        const B* const cfg_bytes = static_cast<const B*>(
            load_ptr(load_ptr(self, 0x48u), 0x104u));
        const I tile_id = static_cast<I>(cfg_bytes[tile_slot * 2 + 0x1c]);
        const float fx = static_cast<float>(tile_id % atlas_cols);
        const float fy = static_cast<float>(tile_id / atlas_cols);
        const B rot_flag = cfg_bytes[tile_slot * 2 + 0x1d];

        const float u0 = x87_mul_f32(fx, inv_w);
        const float u1 = x87_add_mul_f32(fx, 1.0f, inv_w);
        const float v0 = x87_add_mul_f32(fy, 0.01f, inv_h);
        const float v1 = x87_add_mul_f32(fy, 0.98f, inv_h);

        const float u_first = (rot_flag == 0u) ? u0 : u1;
        const float u_second = (rot_flag == 0u) ? u1 : u0;
        float* const uv_out = static_cast<float*>(ptr_from32(uv_cursor));
        uv_out[0] = u_first;
        uv_out[1] = v0;
        uv_out[2] = u_second;
        uv_out[3] = v0;
        uv_out[4] = u_second;
        uv_out[5] = v1;
        uv_out[6] = u_first;
        uv_out[7] = v1;

        uv_cursor += 0x20u;
        ++uv_iter;
    }

    const void* const stage_cfg2 = load_ptr(load_ptr(self, 0x48u), 0x104u);
    const float phase = load_val<float>(stage_cfg2, 4u);
    (void)math_fcos_tau_005327f0(phase);
    float cur_x = x87_sin_tau_mul(phase, 400.0f);
    float cur_z = x87_cos_tau_mul_sub_sin_tau_mul(phase, 400.0f, 0.0f);

    float ring[16][4]{};
    for (U k = 0u; k < 16u; ++k) {
        ring[k][0] = cur_x;
        ring[k][1] = 0.0f;
        ring[k][2] = cur_z;
        ring[k][3] = 1.0f;
        const float sin_z = x87_sin_tau_mul(0.0625f, cur_z);
        const float next_x = x87_cos_tau_mul_add(0.0625f, cur_x, sin_z);
        const float next_z = x87_cos_tau_mul_sub_sin_tau_mul(0.0625f, cur_z, cur_x);
        cur_x = next_x;
        cur_z = next_z;
    }

    U vtx_cursor = addr32(load_ptr(self, 0x2cu));
    const U vtx_end = vtx_cursor + (load_val<U>(self, 0x28u) << 4u);
    const void* const stage_cfg3 = load_ptr(load_ptr(self, 0x48u), 0x104u);
    const float y_top = x87_add_f32(
        load_val<float>(stage_cfg3, 0x18u), load_val<float>(stage_cfg3, 0x14u));
    const U y_bot_bits = load_val<U>(stage_cfg3, 0x14u);

    I vtx_iter = 0;
    while (vtx_cursor < vtx_end) {
        const U i0 = static_cast<U>(mod16_signed(vtx_iter));
        const U i1 = static_cast<U>(mod16_signed(vtx_iter + 1));

        float* const quad = static_cast<float*>(ptr_from32(vtx_cursor));
        std::memcpy(quad + 0u, ring[i0], 16u);
        quad[1] = y_top;
        std::memcpy(quad + 4u, ring[i1], 16u);
        quad[5] = y_top;
        std::memcpy(quad + 8u, ring[i1], 16u);
        store_val<U>(quad + 8u, 4u, y_bot_bits);
        std::memcpy(quad + 12u, ring[i0], 16u);
        store_val<U>(quad + 12u, 4u, y_bot_bits);

        vtx_cursor += 0x40u;
        ++vtx_iter;
    }
}

} // namespace porsche
