// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run996: 004058a0 session-extension helper closure (3 functions + vtable 005b26b8).
#include "startup_scene_leaves_closure_996.hpp"

#include <cstddef>
#include <cstdint>
#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original ABI requires MSVC x86
#endif

// Canonical Run468 global-namespace scalar (_DAT_005b253c = 1.0f / 65536.0f).
extern float _DAT_005b253c;

namespace porsche {

// Existing canonical owners in Run993 closure.
extern const std::uint32_t session_extension_vtable_005b2500[3];
extern std::uint32_t session_extension_flags_005e7484[10];
extern std::uint8_t session_extension_records_005e6e38[10][0xa0];
extern std::int32_t session_ext_active_count_005e8abc;
extern std::int32_t session_ext_delta_ms_005e6654;
extern std::uint32_t startup_sequence_word_00606ac4;
extern std::uint32_t session_random_state_005d1028;
extern std::uint32_t session_random_multiplier_005d102c;
extern std::uint32_t session_random_product_00655a0c;
extern std::uint32_t application_audio_source_storage_005e8bfc[];
extern const float rectangle_zero_005b23f8;
extern void* session_player_extension_slots_005e6774[9];
std::uint32_t __fastcall session_extension_helper_slot2_00403d80(
    void* self, void* unused_edx);

namespace {

using U = std::uint32_t;
using I = std::int32_t;
using B = std::uint8_t;

const float kSessionExtStepProbB_005b2550 = 0.00177083339f;   // 0x3ae81b4f
const float kSessionExtSpeedThresh_005b2554 = 13.333333f;    // 0x41555555
const float kSessionExtStepProbA_005b2558 = 5.20833346e-05f; // 0x385a740e

template <typename Fn>
U fn32(Fn fn) {
    return static_cast<U>(reinterpret_cast<std::uintptr_t>(fn));
}

U load_u32(const void* base, std::size_t offset) {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

I load_i32(const void* base, std::size_t offset) {
    I value = 0;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

float load_f32(const void* base, std::size_t offset) {
    float value = 0.0f;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

void* load_ptr(const void* base, std::size_t offset) {
    void* ptr = nullptr;
    std::memcpy(&ptr, static_cast<const B*>(base) + offset, sizeof(ptr));
    return ptr;
}

void store_u32(void* base, std::size_t offset, U value) {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

void store_u8(void* base, std::size_t offset, B value) {
    static_cast<B*>(base)[offset] = value;
}

void store_ptr(void* base, std::size_t offset, const void* ptr) {
    std::memcpy(static_cast<B*>(base) + offset, &ptr, sizeof(ptr));
}

void* u32_to_ptr(U value) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(value));
}

} // namespace

// 005b26b8..005b26c3 (12B .rdata): helper_b vtable { 0040ca20, 0040b610, 00403d80 }.
const std::uint32_t session_extension_helper_b_vtable_005b26b8[3] = {
    fn32(&session_extension_helper_b_tick_0040ca20),
    fn32(&session_extension_helper_b_dtor_0040b610),
    fn32(&session_extension_helper_slot2_00403d80),
};

// 00405710..0040589f (400B, __fastcall, ret 0).
void __fastcall session_extension_b_step_00405710(void* self, void* unused_edx) {
    (void)unused_edx;

    const I self_initial_state = load_i32(self, 0x94u);
    void* const initial_player = load_ptr(self, 0x04u);
    const I self_initial_b64 = load_i32(initial_player, 0xb64u);

    if (session_ext_active_count_005e8abc == 0) {
        return;
    }

    const I player_deadline = load_i32(initial_player, 0x10a4u);
    const I now = static_cast<I>(startup_sequence_word_00606ac4);
    if (now < player_deadline) {
        return;
    }
    if (load_u32(self, 0x78u) == 0u) {
        return;
    }
    if (load_u32(self, 0x74u) + load_u32(self, 0x70u) == 0u) {
        return;
    }
    const I elapsed = static_cast<I>(
        static_cast<U>(now) - static_cast<U>(player_deadline));
    if (elapsed < 0x280) {
        return;
    }

    const U prod = session_random_multiplier_005d102c * session_random_state_005d1028;
    session_random_product_00655a0c = prod;
    const I rand_hi = static_cast<I>((prod >> 8u) & 0xffffu);
    session_random_state_005d1028 = prod & 0xffffu;

    const float scale_rand = _DAT_005b253c;
    float rand_unit = 0.0f;
    __asm {
        fild rand_hi
        fmul scale_rand
        fstp rand_unit
    }

    const I dt_a = session_ext_delta_ms_005e6654;
    const float prob_a = kSessionExtStepProbA_005b2558;
    std::uint16_t sw_a = 0u;
    __asm {
        fild dt_a
        fmul prob_a
        fcomp rand_unit
        fnstsw sw_a
    }
    if ((sw_a & 0x4100u) == 0u) {
        store_u32(
            load_ptr(self, 0x04u),
            0x10a4u,
            static_cast<U>(now) + 0xc0u);
    }

    const U seg_count = load_u32(load_ptr(self, 0x90u), 0x00u);
    if (load_u32(self, 0x98u) == seg_count - 1u) {
        return;
    }

    if (static_cast<I>(application_audio_source_storage_005e8bfc[0]) <= 0) {
        return;
    }

    for (I idx = 0; idx < static_cast<I>(application_audio_source_storage_005e8bfc[0]); ++idx) {
        void* const other_player = u32_to_ptr(
            application_audio_source_storage_005e8bfc[1u + static_cast<U>(idx)]);
        const float other_vel = load_f32(other_player, 0xec0u);
        const I other_slot = load_i32(other_player, 0x520u);
        const I other_b64 = load_i32(other_player, 0xb64u);
        void* const other_ext = session_player_extension_slots_005e6774[other_slot];
        const I other_state = load_i32(other_ext, 0x94u);

        const float zero_f = rectangle_zero_005b23f8;
        const float speed_thresh = kSessionExtSpeedThresh_005b2554;
        std::uint16_t sw_vel = 0u;
        __asm {
            fld other_vel
            fcomp zero_f
            fld other_vel
            fnstsw ax
            test ah, 1
            je done_abs
            fchs
        done_abs:
            fcomp speed_thresh
            fnstsw sw_vel
        }
        if ((sw_vel & 0x0100u) != 0u) {
            continue;
        }

        if (other_state >= 2 || self_initial_state <= 2) {
            const I diff = static_cast<I>(
                static_cast<U>(other_b64) - static_cast<U>(self_initial_b64));
            if (diff < 2) {
                continue;
            }
        }

        const I dt_b = session_ext_delta_ms_005e6654;
        const float prob_b = kSessionExtStepProbB_005b2550;
        std::uint16_t sw_b = 0u;
        __asm {
            fild dt_b
            fmul prob_b
            fcomp rand_unit
            fnstsw sw_b
        }
        if ((sw_b & 0x4100u) == 0u) {
            store_u32(
                load_ptr(self, 0x04u),
                0x10a4u,
                startup_sequence_word_00606ac4 + 0xc0u);
        }
    }
}

// 0040ca80..0040caa2 (35B, __fastcall, ret 4).
void* __fastcall session_extension_helper_b_ctor_0040ca80(
    void* self, void* unused_edx, void* player) {
    (void)unused_edx;
    store_ptr(self, 0x04u, player);
    store_ptr(self, 0x00u, session_extension_helper_b_vtable_005b26b8);
    store_u32(player, 0xda8u, 1u);
    store_u8(load_ptr(self, 0x04u), 0x7fu, 1u);
    return self;
}

// 0040b610..0040b64c (61B, __fastcall, ret 4).
void* __fastcall session_extension_helper_b_dtor_0040b610(
    void* self, void* unused_edx, std::uint32_t flags) {
    (void)unused_edx;
    store_ptr(self, 0x00u, session_extension_vtable_005b2500);
    if ((static_cast<B>(flags) & 1u) != 0u) {
        for (std::size_t i = 0u; i < 10u; ++i) {
            if (self == session_extension_records_005e6e38[i]) {
                session_extension_flags_005e7484[i] = 0u;
                break;
            }
        }
    }
    return self;
}

} // namespace porsche
