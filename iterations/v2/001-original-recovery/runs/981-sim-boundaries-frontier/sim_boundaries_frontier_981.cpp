// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run981: startup-path simulation boundary functions:
// - 004af5c0..004af759 (410B): application_sim_boundary_004af5c0
// - 004a8660..004a8897 (568B): application_sim_boundary_004a8660
#include "sim_boundaries_frontier_981.hpp"

#include <cstddef>
#include <cstring>

namespace porsche {

const double sim_sound_distance_bias_005b4bb0 = 100.0;
const char sim_sound_load_failed_text_005d1c38[8] = "FAILED\n";
const char sim_sound_load_ok_text_005d1c40[4] = "OK\n";
const char sim_sound_load_start_text_005d1c44[24] = "Loading track sounds...";
RttiTypeDescriptor<17> rtti_audio_elem_desc_005cfde8{
    {&rtti_type_info_table_005c18f8.destructor, nullptr}, ".?AVCAudioElem@@"};

const char sim_game_text_005d1a0c[5] = "game";
std::uint8_t sim_audio_channel_limit_005d1690 = 4u;

std::uint32_t sim_audio_word_00656000 = 0u;
std::uint32_t sim_audio_word_00656004 = 0u;
std::uint32_t sim_audio_word_00656028 = 0u;
std::int32_t sim_audio_word_00656034 = 0;
std::uint32_t sim_audio_words_00656038[8] = {};
SimSlot00656058 sim_audio_slots_00656058[8] = {};
std::uint32_t sim_audio_limits_00656158[8] = {};
std::uint32_t sim_audio_flags_006563c8[8] = {};
std::uint32_t sim_audio_word_00656420 = 0u;
std::uint32_t sim_audio_words_0065642c[8] = {};
std::int32_t sim_audio_handles_0065644c[13] = {};
std::int32_t sim_audio_handle_0065648c = 0;
std::uint32_t sim_audio_word_00656490 = 0u;
std::uint32_t sim_audio_word_00656494 = 0u;
std::uint32_t sim_audio_word_00656498 = 0u;
std::uint32_t sim_audio_volume_00656524 = 0u;
std::uint32_t sim_audio_word_00656828 = 0u;
std::uint32_t sim_audio_word_0065682c = 0u;
std::int32_t sim_audio_word_00656834 = 0;
std::uint32_t sim_audio_word_00656838 = 0u;
std::uint32_t sim_audio_word_0065683c = 0u;
std::uint8_t sim_audio_byte_00656840 = 0u;
std::uint32_t sim_audio_word_00656848 = 0u;
std::uint8_t sim_audio_byte_00656859 = 0u;
std::uint8_t sim_audio_byte_0065685a = 0u;
std::uint32_t sim_audio_word_0065685c = 0u;

namespace {

using U = std::uint32_t;
using I = std::int32_t;
using B = std::uint8_t;

U load_u32(const void* base, std::size_t offset) {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

float load_f32(const void* base, std::size_t offset) {
    float value = 0.0f;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

std::int16_t load_i16(const void* base, std::size_t offset) {
    std::int16_t value = 0;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

void* load_ptr(const void* base, std::size_t offset) {
    void* ptr = nullptr;
    std::memcpy(&ptr, static_cast<const B*>(base) + offset, sizeof(ptr));
    return ptr;
}

void copy_c_string(char* destination, const char* source) {
    std::size_t index = 0u;
    do {
        destination[index] = source[index];
    } while (source[index++] != '\0');
}

void append_c_string(char* destination, const char* source) {
    copy_c_string(destination + std::strlen(destination), source);
}

} // namespace

// 004af5c0..004af759 (410B, __cdecl, ret 0).
void __cdecl application_sim_boundary_004af5c0() {
    if (application_audio_active_005d1734 == 0u ||
        frame_services_words_005d1740[4] == 0u) {
        return;
    }

    const void* const slices = load_ptr(track_road_data_00628bc0, 0x0cu);
    const float ref_x = load_f32(slices, 0x04u);
    const float ref_z = load_f32(slices, 0x0cu);

    const I deadline = static_cast<I>(audio_probe_clock_0053c2e0() + 0x280u);
    const U* const vec = scene_elem_vector_get_0046d9b0();
    const I elem_count = static_cast<I>(vec[1] - vec[0]) >> 2;
    (void)formatter_stdio_printf_005a177b(sim_sound_load_start_text_005d1c44);

    float quarter_f32 = 0.0f;
    std::memcpy(&quarter_f32, &audio_coded_quarter_005b2468, sizeof(quarter_f32));
    const double quarter = static_cast<double>(quarter_f32);
    const double zero = static_cast<double>(rectangle_zero_005b23f8);

    bool all_ready = false;
    do {
        if (static_cast<I>(audio_probe_clock_0053c2e0()) >= deadline) {
            break;
        }
        all_ready = true;
        for (I i = 0; i < elem_count; ++i) {
            const auto* const elems =
                reinterpret_cast<const U*>(static_cast<std::uintptr_t>(vec[0]));
            const U audio_elem = formatter_compare_005a134b(
                elems[i],
                0u,
                &rtti_scene_elem_desc_005cf908.prefix,
                &rtti_audio_elem_desc_005cfde8.prefix,
                0u);
            if (audio_elem != 0u) {
                const void* const pose = audio_elem_pose_004ac170(
                    reinterpret_cast<void*>(static_cast<std::uintptr_t>(audio_elem)),
                    nullptr);
                double dx = static_cast<double>(load_f32(pose, 0x00u)) -
                            static_cast<double>(ref_x);
                if (dx < zero) {
                    dx = -dx;
                }
                double dz = static_cast<double>(load_f32(pose, 0x08u)) -
                            static_cast<double>(ref_z);
                if (dz < zero) {
                    dz = -dz;
                }
                const double dist =
                    (dx <= dz) ? (dx * quarter + dz) : (dz * quarter + dx);
                const double threshold =
                    static_cast<double>(load_f32(pose, 0x10u)) +
                    sim_sound_distance_bias_005b4bb0;
                if (dist < threshold) {
                    const std::int16_t slot_raw = load_i16(pose, 0x0eu);
                    if (slot_raw > -1) {
                        const I slot = static_cast<I>(slot_raw);
                        if (slot < static_cast<I>(audio_music_track_count_0065737c)) {
                            const U* const entries = audio_queue_banks_00657308[0].entries_08;
                            const I size = static_cast<I>(entries[slot * 2 + 1]);
                            if (size > 0 &&
                                application_sim_boundary_004a8570(0, slot, 0) == -1) {
                                all_ready = false;
                            }
                        }
                    }
                }
            }
        }
        application_sim_boundary_004b0a20();
        (void)timed_callbacks_005366e0(0u);
    } while (!all_ready);

    if (static_cast<I>(audio_probe_clock_0053c2e0()) >= deadline) {
        (void)formatter_stdio_printf_005a177b(sim_sound_load_failed_text_005d1c38);
    } else {
        (void)formatter_stdio_printf_005a177b(sim_sound_load_ok_text_005d1c40);
    }
}

// 004a8660..004a8897 (568B, __cdecl, ret 0).
void __cdecl application_sim_boundary_004a8660() {
    if (application_state_006573e8.word(0x00657c94u) != 0u) {
        return;
    }

    char path[128];
    copy_c_string(path, application_audio_path_prefix_0065b318);
    if (static_cast<I>(global_005e99f4) < 2) {
        append_c_string(path, sim_game_text_005d1a0c);
    } else {
        append_c_string(path, application_audio_replay_text_005cce90);
    }
    append_c_string(path, application_audio_spl_text_005d1a04);
    (void)resource_loadat_quiet_0059db50(path, &frame_services_word_005d14b0, 0x3cu);

    if (application_audio_active_005d1734 != 0u) {
        for (std::size_t i = 0u; i < 73u; ++i) {
            frame_services_records_00656180[i * 2u] = 0xffffffffu;
            frame_services_records_00656180[i * 2u + 1u] = 0xffffffffu;
        }
        sim_audio_word_00656034 = -1;
        sim_audio_word_00656848 = application_state_006573e8.word(0x00657430u);
    }

    for (std::size_t i = 0u; i < 8u; ++i) {
        sim_audio_words_0065642c[i] = 0u;
    }
    for (std::size_t i = 0u; i < 8u; ++i) {
        sim_audio_limits_00656158[i] = 0x1c0u;
    }
    for (std::size_t i = 0u; i < 8u; ++i) {
        sim_audio_flags_006563c8[i] = 0u;
    }
    for (std::size_t i = 0u; i < 8u; ++i) {
        sim_audio_words_00656038[i] = 0u;
    }

    sim_audio_word_00656000 = 0u;
    sim_audio_word_00656004 = 0u;
    sim_audio_word_00656828 = 0u;
    sim_audio_word_00656838 = 0u;
    sim_audio_word_0065682c = 0u;
    sim_audio_word_0065683c = 0u;

    for (std::size_t i = 0u; i < 8u; ++i) {
        sim_audio_slots_00656058[i].word_00 = 0u;
    }

    sim_audio_word_00656834 = -1;
    sim_audio_word_00656498 = 0u;
    sim_audio_word_00656494 = 0u;

    for (std::size_t i = 0u; i < 32u; ++i) {
        application_audio_records_00656528[i].channel_04 = -1;
        application_audio_records_00656528[i].handle_08 = -1;
        application_audio_records_00656528[i].data_14 = 0u;
    }

    for (std::size_t i = 0u; i < 13u; ++i) {
        sim_audio_handles_0065644c[i] = -1;
    }
    sim_audio_handle_0065648c = -1;

    sim_audio_pool_reset_004aea80();

    const U saved_word = frame_services_words_005d1740[1];
    sim_audio_byte_00656840 = 1u;
    frame_services_byte_00656868 = 0u;
    frame_services_byte_00656869 = 0u;
    sim_audio_byte_00656859 = 0u;
    sim_audio_byte_0065685a = 0u;
    sim_audio_word_0065685c = 0u;
    sim_audio_channel_limit_005d1690 = 4u;
    sim_audio_word_00656028 = 0u;
    sim_audio_word_00656420 = 0u;
    sim_audio_volume_00656524 = 0x7fu;
    application_state_006573e8.word(0x00657ca4u) = saved_word;
    sim_audio_word_00656490 = 0u;
}

} // namespace porsche
