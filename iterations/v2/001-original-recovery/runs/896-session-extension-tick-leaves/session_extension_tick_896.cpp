// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run896: 00405690..004056a1, 00405d70..00405e84, 00405ad0..00405c26, 004059c0..00405a82,
// 00405a90..00405aca, 0040b4d0..0040b50c, 0040ab80..0040ac5e (7 functions, 1,176B).
#include "session_extension_tick_896.hpp"

#include <cstddef>
#include <cstdint>

namespace porsche {

std::int32_t session_ext_delta_ms_005e6654 = 0;
void* session_ext_type_table_005e6774[64] = {};
void* session_ext_tuning_ptr_005e752c = nullptr;
std::int32_t session_ext_scale_005e7540 = 0;
std::int32_t session_ext_active_count_005e8abc = 0;
void* session_ext_active_list_005e8ac4[64] = {};
std::int32_t session_ext_primary_count_005e8ae8 = 0;
void* session_ext_primary_list_005e8e2c[64] = {};
std::int32_t session_ext_speed_mode_006573f0 = 0;
std::int32_t session_ext_limit_mode_00657404 = 0;

namespace {

using FastVoidFn = void(__fastcall*)(void* self, void* unused_edx);

template <typename T>
T& ref_at(void* base, std::size_t byte_offset) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + byte_offset);
}

std::int32_t round_f32_to_i32(float v) {
    std::int32_t out = 0;
    __asm {
        fld v
        fistp out
    }
    return out;
}

} // namespace

void __fastcall session_extension_a_tick_00405690(void* self, void* unused_edx) {
    (void)unused_edx;
    session_extension_tick_update_00405d70(self, nullptr);
    session_extension_sub_tick_0040b4d0(ref_at<void*>(self, 0x08u), nullptr);
}

void __fastcall session_extension_tick_update_00405d70(void* self, void* unused_edx) {
    (void)unused_edx;
    if (session_ext_active_count_005e8abc == 0) {
        return;
    }

    session_extension_budget_assign_00405ad0();

    const std::int32_t dt = session_ext_delta_ms_005e6654;
    void* const obj = ref_at<void*>(self, 0x04u);
    const std::int32_t dir_flag = ref_at<std::int32_t>(obj, 0xeb0u);
    const float vel = ref_at<float>(obj, 0xec0u);
    const bool neg_product = (static_cast<float>(dir_flag) * vel) < 0.0f;

    if (ref_at<std::int32_t>(self, 0x74u) + ref_at<std::int32_t>(self, 0x70u) < 1) {
        ref_at<std::int32_t>(self, 0xacu) += dt;
        session_extension_state_advance_004059c0(self, nullptr, 0);
        return;
    }

    ref_at<std::int32_t>(self, 0xacu) = 0;
    if (round_f32_to_i32(ref_at<float>(self, 0x8cu)) >= -1) {
        const float dt_f = static_cast<float>(dt);
        if (neg_product) {
            ref_at<float>(self, 0x8cu) -= dt_f * 0.5f;
        } else {
            ref_at<float>(self, 0x8cu) -= dt_f;
        }
        const std::int32_t cur_pos = round_f32_to_i32(ref_at<float>(self, 0x8cu));
        void* const seg = ref_at<void*>(self, 0x9cu);
        const std::int32_t threshold =
            (round_f32_to_i32(static_cast<float>(session_ext_scale_005e7540) *
                              ref_at<float>(seg, 0x24u)) -
             4) *
            32;
        if (cur_pos < threshold) {
            ref_at<float>(self, 0xa0u) += dt_f * ref_at<float>(self, 0xa8u);
        }
    }
    session_extension_state_advance_004059c0(self, nullptr, 0);
}

void __cdecl session_extension_budget_assign_00405ad0() {
    std::int32_t counts[4] = {0, 0, 0, 0};
    std::int32_t budget;
    if (session_ext_primary_count_005e8ae8 == 1) {
        budget = 3;
    } else {
        budget = (session_ext_limit_mode_00657404 != 1) ? 4 : 2;
    }

    if (session_ext_primary_count_005e8ae8 > 0) {
        for (std::int32_t i = 0; i < session_ext_primary_count_005e8ae8; ++i) {
            void* const primary = session_ext_primary_list_005e8e2c[i];
            const std::int32_t type_id = ref_at<std::int32_t>(primary, 0x520u);
            void* const desc = session_ext_type_table_005e6774[type_id];
            const auto* const quotas = ref_at<const std::int32_t*>(desc, 0x9cu);
            counts[0] += quotas[3] + quotas[0];
            counts[1] += quotas[4] + quotas[1];
        }
    }

    for (std::int32_t i = 0; i < session_ext_active_count_005e8abc; ++i) {
        void* const item = session_ext_active_list_005e8ac4[i];
        void* const desc = session_ext_type_table_005e6774[ref_at<std::int32_t>(item, 0x520u)];
        const std::uint32_t flags = ref_at<std::uint32_t>(item, 0xeccu);
        const std::int32_t mode = ref_at<std::int32_t>(desc, 0x20u);
        if ((flags & 4u) == 0u || mode == 1 || mode == 2) {
            const std::int32_t cat = ref_at<std::int32_t>(desc, 0x18u);
            ++counts[cat + 2];
            --budget;
            ref_at<std::uint32_t>(item, 0xeccu) = flags | 8u;
        } else {
            ref_at<std::uint32_t>(item, 0xeccu) = flags & ~8u;
        }
    }

    for (std::int32_t i = 0; budget > 0 && i < session_ext_active_count_005e8abc; ++i) {
        void* const item = session_ext_active_list_005e8ac4[i];
        const std::uint32_t flags = ref_at<std::uint32_t>(item, 0xeccu);
        if ((flags & 8u) == 0u) {
            void* const desc =
                session_ext_type_table_005e6774[ref_at<std::int32_t>(item, 0x520u)];
            const std::int32_t cat = ref_at<std::int32_t>(desc, 0x18u);
            if (counts[cat + 2] < counts[cat]) {
                ++counts[cat + 2];
                ref_at<std::uint32_t>(item, 0xeccu) = flags | 8u;
                --budget;
            }
        }
    }
}

void __fastcall session_extension_state_advance_004059c0(
    void* self, void* unused_edx, std::int32_t arg) {
    (void)unused_edx;
    void* const obj = ref_at<void*>(self, 0x04u);
    const std::int32_t prev_state = ref_at<std::int32_t>(self, 0x94u);
    if (ref_at<std::int32_t>(obj, 0xb50u) >= 2) {
        ref_at<std::int32_t>(self, 0x94u) = 0;
        if (ref_at<std::int32_t>(self, 0x98u) < 0) {
            ref_at<std::int32_t>(self, 0x98u) = 0;
        }
        void* const node = ref_at<void*>(self, 0x90u);
        void* const seg = ref_at<void*>(node, 0x04u);
        ref_at<void*>(self, 0x9cu) = seg;
        const std::int32_t rate_arg =
            round_f32_to_i32(static_cast<float>(session_ext_scale_005e7540) *
                             ref_at<float>(seg, 0x24u))
            << 5;
        session_extension_inv_rate_00405a90(
            static_cast<std::uint8_t*>(self) + 0x8cu, nullptr, rate_arg);
        ref_at<std::int32_t>(self, 0xa4u) = 0;
        ref_at<std::int32_t>(self, 0x78u) = 0;
        return;
    }

    auto* const vtable = ref_at<FastVoidFn*>(self, 0x00u);
    vtable[2](self, nullptr);
    if (ref_at<std::int32_t>(self, 0x78u) != 0 && arg == 0) {
        volatile std::int32_t unused = round_f32_to_i32(ref_at<float>(self, 0x8cu));
        (void)unused;
    }
    if (prev_state != ref_at<std::int32_t>(self, 0x94u)) {
        void* const seg = ref_at<void*>(self, 0x9cu);
        ref_at<float>(self, 0x84u) =
            ref_at<float>(session_ext_tuning_ptr_005e752c, 0x04u) *
            ref_at<float>(seg, 0x20u);
    }
}

void __fastcall session_extension_inv_rate_00405a90(
    void* slot, void* unused_edx, std::int32_t scale) {
    (void)unused_edx;
    const float f_scale = static_cast<float>(scale);
    ref_at<float>(slot, 0x00u) = f_scale;
    const float inv = 1.0f / f_scale;
    ref_at<float>(slot, 0x1cu) = inv;
    if (session_ext_speed_mode_006573f0 == 2) {
        ref_at<float>(slot, 0x1cu) = inv * 1.2f;
    } else if (session_ext_speed_mode_006573f0 == 4) {
        ref_at<float>(slot, 0x1cu) = inv * 0.66f;
    }
}

void __fastcall session_extension_sub_tick_0040b4d0(void* sub, void* unused_edx) {
    (void)unused_edx;
    void* const obj = ref_at<void*>(sub, 0x04u);
    if (ref_at<std::uint8_t>(obj, 0x7fu) != 0u &&
        (ref_at<std::uint8_t>(obj, 0x52cu) & 4u) == 0u &&
        ref_at<std::int16_t>(obj, 0x41au) == 0) {
        session_extension_anim_step_0040ab80(
            reinterpret_cast<std::int32_t*>(static_cast<std::uint8_t*>(obj) + 0xe3cu),
            session_ext_delta_ms_005e6654);
    }
    auto* const vtable = ref_at<FastVoidFn*>(sub, 0x00u);
    vtable[0](sub, nullptr);
}

void __cdecl session_extension_anim_step_0040ab80(
    std::int32_t* anim_state, std::int32_t dt_ms) {
    const auto table = static_cast<std::uintptr_t>(anim_state[7]);
    const auto* const frames = reinterpret_cast<const std::uint8_t*>(table);

    if (anim_state[2] == 7 && anim_state[0] != 7) {
        anim_state[2] = anim_state[0];
        const std::int32_t seq = anim_state[2];
        anim_state[0] = 7;
        std::int32_t* const seq_cursor = &anim_state[seq + 8];
        anim_state[3] = anim_state[1];
        anim_state[6] = 0;
        anim_state[4] = *seq_cursor;
        anim_state[5] = 1;
        bool advance = true;
        do {
            const std::int32_t next_idx = anim_state[4] + 1;
            const std::int32_t cur_seq = anim_state[2];
            if (next_idx < 4 &&
                (1 << (frames[anim_state[4] + cur_seq * 8 + 1] & 0x1f)) != 2) {
                anim_state[4] = next_idx;
                ++(*seq_cursor);
            }
            const std::uint8_t* const entry =
                frames + anim_state[2] * 8 + anim_state[4];
            anim_state[5] |= (1 << (entry[0] & 0x1f));
            const std::int32_t dur = static_cast<std::int8_t>(entry[4]);
            if (dur != 0) {
                anim_state[6] = dur << 4;
                advance = false;
            }
            if (anim_state[5] == 1) {
                anim_state[2] = 7;
                anim_state[0] = 7;
                break;
            }
        } while (advance);
    }

    if (anim_state[2] != 7) {
        if (anim_state[6] < 1) {
            anim_state[2] = 7;
            anim_state[0] = 7;
            return;
        }
        anim_state[6] -= dt_ms;
    }
}

} // namespace porsche
