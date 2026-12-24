// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run976: startup-path frontier cluster:
// - 004058a0..00405900 (97B): session_extension_b_tick_004058a0
// - 00471b70..00471c35 (198B): startup_sequence_call_00471b70
// - 004690f0..004691b7 (200B): application_sim_boundary_004690f0_proof_976
// - 00414db0..00414ea1 (242B): startup_sequence_call_00414db0
#include "startup_sim_frontier_976.hpp"

#include <cstddef>
#include <cstring>

namespace porsche {

char startup_world_track_name_00628940[32] = {};
char startup_world_track_path_00628964[128] = {};
const char startup_world_path_fmt_005ccb98[7] = "%s%s%s";
const char startup_world_load_error_fmt_005cfe84[35] =
    "ERROR - Couldn't load track: '%s'\n";
const char startup_world_done_log_005cfe6c[22] = "...done Init BWorld.\n";

std::uint32_t startup_sim_word_00606a94 = 0u;
// startup_autobahn_mode_00606ae0 is owned by Run1013 (session_mode_1013.cpp,
// the split production owner); this TU only references it.
void* startup_sorted_table_00606acc = nullptr;
const char startup_autobahn_name_005cc7f8[9] = "autobahn";
const char startup_sorted_table_sc32_005cc7f0[5] = "Sc32";
const char startup_sorted_table_sc64_005cc7e8[5] = "Sc64";

namespace {

using U = std::uint32_t;
using B = std::uint8_t;
using HelperDeleteFn = void* (__fastcall*)(void* self, void* unused_edx, U flags);

U load_u32(const void* base, std::size_t offset) {
    U value = 0u;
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

void store_ptr(void* base, std::size_t offset, const void* ptr) {
    std::memcpy(static_cast<B*>(base) + offset, &ptr, sizeof(ptr));
}

U ptr_to_u32(const void* ptr) {
    return static_cast<U>(reinterpret_cast<std::uintptr_t>(ptr));
}

void* u32_to_ptr(U value) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(value));
}

} // namespace

// 004058a0..00405900 (97B, __fastcall, ret 0).
void __fastcall session_extension_b_tick_004058a0(void* self, void* unused_edx) {
    (void)unused_edx;
    const U state = load_u32(self, 0x0cu);
    if (state == 0u) {
        void* const mem = session_extension_allocate_0040b530(8u);
        void* next_sub = nullptr;
        if (mem != nullptr) {
            next_sub = session_extension_helper_b_ctor_0040ca80(
                mem, nullptr, load_ptr(self, 0x04u));
        }
        void* const prev_sub = load_ptr(self, 0x08u);
        if (prev_sub != nullptr) {
            const auto* const vtable = *static_cast<HelperDeleteFn* const*>(prev_sub);
            (void)vtable[1](prev_sub, nullptr, 1u);
        }
        store_ptr(self, 0x08u, next_sub);
        store_u32(self, 0x0cu, 0x0bu);
        return;
    }

    if (state == 2u) {
        session_extension_tick_update_00405d70(self, nullptr);
        session_extension_b_step_00405710(self, nullptr);
    }
    session_extension_sub_tick_0040b4d0(load_ptr(self, 0x08u), nullptr);
}

// 00471b70..00471c35 (198B, __cdecl, ret 0).
void __cdecl startup_sequence_call_00471b70() {
    const char* const track_name = application_state_006573e8.characters(0x00657444u);
    const std::size_t name_bytes = std::strlen(track_name) + 1u;
    std::memcpy(startup_world_track_name_00628940, track_name, name_bytes);

    void* const world_mem = startup_network_allocate_0059ef90(0x3cu);
    if (world_mem != nullptr) {
        frame_service_root_00628960 =
            ptr_to_u32(startup_world_ctor_004874a0(world_mem, nullptr));
    } else {
        frame_service_root_00628960 = 0u;
    }

    (void)formatter_entry_005a0fbf(
        startup_world_track_path_00628964,
        startup_world_path_fmt_005ccb98,
        install_paths_table_0065b2a0[6],
        startup_world_track_name_00628940,
        file_null_name_005e8e50);

    if (startup_world_load_004876e0(
            u32_to_ptr(frame_service_root_00628960),
            nullptr,
            startup_world_track_path_00628964) == 0u) {
        startup_diagnostic_format_0059fd90(
            startup_world_load_error_fmt_005cfe84,
            application_state_006573e8.characters(0x00657444u));
    }

    const void* const road = track_road_data_00628bc0;
    const std::int32_t slice_count = static_cast<std::int32_t>(load_u32(road, 0x00u));
    const auto* const slices = static_cast<const B*>(load_ptr(road, 0x0cu));
    const auto* const first_pos = reinterpret_cast<const float*>(slices + 4u);
    const auto* const last_pos = reinterpret_cast<const float*>(
        slices + static_cast<std::ptrdiff_t>(slice_count) * 0x50 - 0x4c);
    (void)vec3_distance_005323a0(first_pos, last_pos);
    (void)formatter_stdio_printf_005a177b(startup_world_done_log_005cfe6c);
}

// 004690f0..004691b7 (200B, __cdecl, ret 0).
void __cdecl application_sim_boundary_004690f0_proof_976() {
    startup_sequence_service_00536080(
        load_ptr(render_display_00628130, 0x74u), nullptr);

    sim_pool_record_release_00448bc0();
    sim_slot_table_release_004521f0();
    sim_audio_block_release_00458bb0();
    sim_stream_block_release_0045dd10();
    sim_pool_entry_release_00452660();
    sim_frame_block_release_0044fb10();
    sim_input_block_release_004515b0();
    sim_stage_block_release_004553f0();
    sim_resource_block_release_0043eda0();
    sim_scene_block_release_00455ff0();

    void* const transfer_state = scene_transfer_state_0061976c;
    if (transfer_state != nullptr) {
        sim_render_block_release_0044ba00(transfer_state, nullptr);
        (void)application_release_0059f050(transfer_state);
    }
    scene_transfer_state_0061976c = nullptr;

    view_teardown_finish_0047f190();

    void* const display_sub = load_ptr(render_display_00628130, 0x70u);
    void* const saved_scene = scene_buffer_0062814c;
    std::memcpy(load_ptr(display_sub, 0x04u), saved_scene, 0x38u);
    (void)application_release_0059f050(scene_buffer_0062814c);
    scene_buffer_0062814c = nullptr;

    render_driver_set_state15_00537900(
        load_ptr(load_ptr(render_display_00628130, 0x70u), 0x04u),
        nullptr,
        0u);
    sim_registry_block_release_00538b20(
        load_ptr(render_display_00628130, 0x70u), nullptr);
    render_display_setstate_006bd97c(0x15u, 0u);
}

// 00414db0..00414ea1 (242B, __cdecl, ret 0).
void __cdecl startup_sequence_call_00414db0() {
    global_00606a88 = 1u;
    frame_reset_word_00606a8c = 0u;
    frame_reset_word_00606a90 = 0u;
    frame_reset_word_00606a98 = 0u;
    frame_reset_word_00606a9c = 0u;
    frame_reset_word_00606aa0 = 0u;
    startup_sim_word_00606a94 = 0u;
    startup_sequence_word_00606ac0 = 0u;
    startup_sequence_word_00606ac4 = 0u;
    application_state_006573e8.word(0x00657a24u) = 0u;
    startup_autobahn_mode_00606ae0 = 0u;

    if (compare_005ae3c0(
            application_state_006573e8.characters(0x00657444u),
            startup_autobahn_name_005cc7f8) == 0) {
        startup_autobahn_mode_00606ae0 = 1u;
    }

    child_004a17f0();

    const std::int32_t total = static_cast<std::int32_t>(
        application_state_006573e8.word(0x0065807cu) +
        application_state_006573e8.word(0x00658080u));
    startup_frame_tick_table_00606ad0 = startup_sorted_table_create_00414bd0(
        startup_sorted_table_sc32_005cc7f0, total * 10);
    startup_sorted_table_00606acc = startup_sorted_table_create_00414bd0(
        startup_sorted_table_sc64_005cc7e8, total * 5);

    child_00403040();
    child_004068a0();
    child_00443760();
    splash_progress_004a4a70(8);
    child_00411130();
    session_extension_service_00406520();
    splash_progress_004a4a70(9);
    child_004068f0();
    application_sim_boundary_004a8660();

    startup_sorted_table_insert_00414c30(
        startup_sorted_table_00606acc,
        ptr_to_u32(reinterpret_cast<const void*>(&view_route_finish_00463c30)),
        0u,
        100);
    startup_sequence_call_004b0fa0();
}

} // namespace porsche
