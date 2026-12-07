// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run991: sim-audio leaves closure targets:
// - 004ae9d0..004aea7a (171B): sim_track_globals_clear_004ae9d0
// - 004a9890..004a98de ( 79B): sim_audio_channel_stop_004a9890
// - 00566430..0056651a (235B): audio_channel_status_00566430
// - 00590d50..00590d75 ( 38B): audio_voice_position_00590d50
// - 004a5400..004a540e ( 15B): sim_audio_pitch_scale_004a5400
// - 004af7c0..004af8c0 (257B): sim_audio_ambient_start_004af7c0
// - 00565e70..00565e9b ( 44B): sim_audio_stream_start_00565e70
// - 00565ea0..00565efc ( 93B): sim_audio_group_open_00565ea0
// - 00566380..005663b3 ( 52B): audio_channel_is_inactive_00566380
#include "sim_audio_leaves_closure_991.hpp"

#include <cstddef>
#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original x86 inline-asm / naked contract requires MSVC x86
#endif

namespace porsche {

std::int32_t sim_audio_active_count_00656864 = 0;
std::int32_t sim_audio_master_volume_005d174c = 0x7f;
const char sim_audio_ambient_error_fmt_005d1d34[41] =
    "Vol: %d Bend: %d Pan: %d Bankhandle: %d\n";

// 004a9890..004a98de (79B, __cdecl, ret 0).
void __cdecl sim_audio_channel_stop_004a9890(std::int32_t channel_index) {
    if (application_audio_active_005d1734 == 0u || channel_index == -1) {
        return;
    }
    const std::size_t idx =
        static_cast<std::size_t>(static_cast<std::uint32_t>(channel_index));
    const std::uint32_t handle = frame_services_records_00656180[idx * 2u];
    if (static_cast<std::int32_t>(handle) == -1) {
        return;
    }
    (void)audio_channel_ramp_00565dd0(handle, 5, -1);
    frame_services_records_00656180[idx * 2u] = 0xffffffffu;
    frame_services_records_00656180[idx * 2u + 1u] = 0xffffffffu;
    --sim_audio_active_count_00656864;
}

// 004ae9d0..004aea7a (171B, __cdecl, ret 0).
void __cdecl sim_track_globals_clear_004ae9d0() {
    if (sim_audio_track_globals_00656ac0 != nullptr) {
        for (std::size_t i = 0u; i < 16u; ++i) {
            if (sim_audio_track_globals_00656ac0[i].dword_04 != -1) {
                sim_audio_channel_stop_004a9890(static_cast<std::int32_t>(i + 0x39u));
                sim_audio_track_globals_00656ac0[i].dword_04 = -1;
            }
            sim_audio_track_globals_00656ac0[i].dword_00 = 0u;
            sim_audio_track_globals_00656ac0[i].word_0c = -1;
        }
    }

    const std::uint32_t* const vec = scene_elem_vector_get_0046d9b0();
    const std::int32_t count = static_cast<std::int32_t>(vec[1] - vec[0]) >> 2;
    for (std::int32_t i = 0; i < count; ++i) {
        const auto* const elems =
            reinterpret_cast<const std::uint32_t*>(static_cast<std::uintptr_t>(vec[0]));
        const std::uint32_t audio_elem = formatter_compare_005a134b(
            elems[i],
            0u,
            &rtti_scene_elem_desc_005cf908.prefix,
            &rtti_audio_elem_desc_005cfde8.prefix,
            0u);
        if (audio_elem != 0u) {
            auto* const pose = static_cast<std::uint8_t*>(audio_elem_pose_004ac170(
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(audio_elem)),
                nullptr));
            const std::uint16_t zero16 = 0u;
            const std::int16_t neg16 = -1;
            std::memcpy(pose + 0x22u, &zero16, sizeof(zero16));
            std::memcpy(pose + 0x24u, &neg16, sizeof(neg16));
        }
    }
}

// 00590d50..00590d75 (38B, __cdecl, ret 0).
std::int32_t __cdecl audio_voice_position_00590d50(std::uint32_t voice_slot) {
    const auto* const entry = reinterpret_cast<const std::uint8_t*>(
        static_cast<std::uintptr_t>(audio_backend_voice_table_006b489c + voice_slot * 0xf8u));
    std::uint32_t arg = 0u;
    std::uint32_t fn_va = 0u;
    std::memcpy(&arg, entry + 0xb8u, sizeof(arg));
    std::memcpy(&fn_va, entry + 0xf0u, sizeof(fn_va));
    using PositionFn = std::int32_t(__cdecl*)(std::uint32_t);
    return reinterpret_cast<PositionFn>(static_cast<std::uintptr_t>(fn_va))(arg);
}

// 00566430..0056651a (235B, __cdecl, ret 0).
std::int32_t __cdecl audio_channel_status_00566430(std::int32_t handle) {
    std::int32_t best = -7;
    if (application_audio_device_state_006b48c0[0xdcu] == 0u) {
        return -10;
    }
    audio_backend_lock_005896d0();
    const std::int32_t ch =
        audio_backend_find_channel_00589d20(static_cast<std::uint32_t>(handle));
    if (ch < 0) {
        best = -8;
        audio_backend_unlock_005896f0();
        return best;
    }
    std::uint32_t voice_slot = 0xffffffffu;
    while (audio_backend_next_voice_00590340(ch, &voice_slot) != 0u) {
        const auto* const rec = reinterpret_cast<const std::uint8_t*>(
            static_cast<std::uintptr_t>(audio_backend_channels_006b4a00 + voice_slot * 0x70u));
        const std::int32_t pos = audio_voice_position_00590d50(voice_slot);
        if (pos < 0) {
            continue;
        }
        std::uint16_t val_6e = 0u;
        std::memcpy(&val_6e, rec + 0x6eu, sizeof(val_6e));
        std::int32_t value = 0x7fffffff;
        if (val_6e > 0x10u) {
            std::uint32_t val_10 = 0u;
            std::uint16_t val_18 = 0u;
            std::uint16_t val_4c = 0u;
            std::memcpy(&val_10, rec + 0x10u, sizeof(val_10));
            std::memcpy(&val_18, rec + 0x18u, sizeof(val_18));
            std::memcpy(&val_4c, rec + 0x4cu, sizeof(val_4c));
            const std::uint32_t diff = val_10 - static_cast<std::uint32_t>(pos);
            const std::int32_t scaled_diff = static_cast<std::int32_t>(diff * 100u);
            const std::int32_t q1 = scaled_diff / static_cast<std::int32_t>(val_18);
            const std::int32_t q2 =
                static_cast<std::int32_t>(static_cast<std::uint32_t>(q1) << 12u) /
                static_cast<std::int32_t>(val_6e);
            value =
                static_cast<std::int32_t>(static_cast<std::uint32_t>(q2) << 12u) /
                static_cast<std::int32_t>(val_4c);
        }
        if (value > best) {
            best = value;
        }
    }
    audio_backend_unlock_005896f0();
    return best;
}

// 004a5400..004a540e (15B, __cdecl, ret 0).
__declspec(naked) std::int32_t __cdecl sim_audio_pitch_scale_004a5400(
    std::uint32_t /*raw_f32*/) {
    __asm {
        fld dword ptr [esp + 4]
        fmul sky_blend_scale_005b3e68
        jmp audio_stream_ftol_005a0f98
    }
}

// 00566380..005663b3 (52B, __cdecl, ret 0).
std::int32_t __cdecl audio_channel_is_inactive_00566380(std::int32_t handle) {
    if (application_audio_device_state_006b48c0[0xdcu] == 0u) {
        return -10;
    }
    audio_backend_lock_005896d0();
    const std::int32_t ch =
        audio_backend_find_channel_00589d20(static_cast<std::uint32_t>(handle));
    const std::int32_t inactive = (ch < 0) ? 1 : 0;
    audio_backend_unlock_005896f0();
    return inactive;
}

// 00565ea0..00565efc (93B, __cdecl, ret 0).
std::int32_t __cdecl sim_audio_group_open_00565ea0(
    std::uint8_t* descriptor, std::uint32_t unused_flags) {
    (void)unused_flags;
    const std::int32_t group_index =
        static_cast<std::int32_t>(static_cast<std::int8_t>(descriptor[4]));
    if (application_audio_validate_channel_00590070(group_index) < 0) {
        return -8;
    }
    std::uint32_t group_table_va = 0u;
    std::memcpy(&group_table_va, application_audio_device_state_006b48c0.data() + 0x144u,
                sizeof(group_table_va));
    const std::uint32_t group_offset = static_cast<std::uint32_t>(group_index) * 12u;
    std::uint32_t header_va = 0u;
    std::memcpy(&header_va,
                reinterpret_cast<const std::uint8_t*>(
                    static_cast<std::uintptr_t>(group_table_va + group_offset)),
                sizeof(header_va));
    std::int32_t item_index = 0;
    std::memcpy(&item_index, descriptor, sizeof(item_index));
    if (item_index < 0) {
        return -8;
    }
    std::uint16_t item_count = 0u;
    std::memcpy(&item_count,
                reinterpret_cast<const std::uint8_t*>(static_cast<std::uintptr_t>(header_va + 6u)),
                sizeof(item_count));
    if (item_index >= static_cast<std::int32_t>(item_count)) {
        return -8;
    }
    const std::uint32_t source_va = audio_group_select_00590170(header_va, item_index);
    std::memcpy(&group_table_va, application_audio_device_state_006b48c0.data() + 0x144u,
                sizeof(group_table_va));
    std::memcpy(&header_va,
                reinterpret_cast<const std::uint8_t*>(
                    static_cast<std::uintptr_t>(group_table_va + group_offset)),
                sizeof(header_va));
    return audio_group_start_005907b0(
        reinterpret_cast<const void*>(static_cast<std::uintptr_t>(header_va)),
        reinterpret_cast<const void*>(static_cast<std::uintptr_t>(source_va)),
        descriptor);
}

// 00565e70..00565e9b (44B, __cdecl, ret 0).
std::int32_t __cdecl sim_audio_stream_start_00565e70(
    std::int32_t channel, std::int32_t index, std::uint8_t* descriptor) {
    if (application_audio_device_state_006b48c0[0xdcu] == 0u) {
        return -10;
    }
    descriptor[4] = static_cast<std::uint8_t>(channel);
    std::memcpy(descriptor, &index, sizeof(index));
    return sim_audio_group_open_00565ea0(descriptor, 0u);
}

// 004af7c0..004af8c0 (257B, __cdecl, ret 0).
void __cdecl sim_audio_ambient_start_004af7c0(std::int32_t level) {
    const std::uint32_t divisor = (level > 0x60) ? 4u : 3u;
    auto* const flag_bytes = reinterpret_cast<std::int8_t*>(&audio_channel_flag_00657378);
    for (std::size_t i = 0u; i < 2u; ++i) {
        if (flag_bytes[i] == -1) {
            flag_bytes[i] = static_cast<std::int8_t>(render_seed_prng_next_00538040() % divisor);
        }
        const std::int32_t handle = frame_audio_extra_handles_00656ae8[i];
        if (handle == -1) {
            const std::int32_t slot = static_cast<std::int32_t>(flag_bytes[i]) + 0xa1;
            const std::int32_t channel = application_sim_boundary_004a8570(2, slot, 0);
            if (channel > -1) {
                std::uint8_t desc[0x1cu]{};
                (void)application_audio_stream_descriptor_00561960(desc);
                const std::uint32_t scaled =
                    static_cast<std::uint32_t>(sim_audio_master_volume_005d174c) *
                    static_cast<std::uint32_t>(level);
                const std::int32_t vol =
                    static_cast<std::int32_t>((scaled << 7u) + scaled) >> 14;
                desc[8] = static_cast<std::uint8_t>(vol);
                const std::int32_t new_handle = sim_audio_stream_start_00565e70(channel, 0, desc);
                frame_audio_extra_handles_00656ae8[i] = new_handle;
                flag_bytes[i] = -1;
                if (new_handle < 0) {
                    startup_service_noop_00516950();
                    (void)formatter_stdio_printf_005a177b(
                        sim_audio_ambient_error_fmt_005d1d34,
                        static_cast<std::int32_t>(static_cast<std::int8_t>(desc[8])),
                        static_cast<std::int32_t>(static_cast<std::int8_t>(desc[9])),
                        static_cast<std::int32_t>(static_cast<std::int8_t>(desc[7])),
                        static_cast<std::int32_t>(static_cast<std::int8_t>(desc[4])));
                }
            }
        } else if (audio_channel_is_inactive_00566380(handle) != 0) {
            frame_audio_extra_handles_00656ae8[i] = -1;
        }
    }
}

} // namespace porsche
