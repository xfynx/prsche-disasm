// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/application_alloc.hpp"
#include "porsche/application_main.hpp"
#include "porsche/application_state.hpp"
#include "porsche/fe_stream.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/formatter_stdio.hpp"
#include "porsche/install_paths.hpp"
#include "porsche/render_display.hpp"
#include "porsche/render_startup.hpp"
#include "porsche/startup_sequence.hpp"
#include "../290-frame-service-cluster/frame_service_290.hpp"
#include "../664-road-ribbon-sampler/road_ribbon_sampler_664.hpp"
#include "../864-session-extension-pool/session_extension_pool_864.hpp"
#include "../889-session-extension-service/session_extension_service_889.hpp"
#include "../896-session-extension-tick-leaves/session_extension_tick_896.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Existing canonical owners in the Run956 closure (declared here to avoid
// dragging transitive run-header include trees into standalone compilation).
extern char file_null_name_005e8e50[1];
extern std::uint32_t frame_reset_word_00606a8c;
extern std::uint32_t frame_reset_word_00606a90;
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t frame_reset_word_00606a9c;
extern std::uint32_t frame_reset_word_00606aa0;
extern void* startup_frame_tick_table_00606ad0;
extern void* scene_transfer_state_0061976c;
extern void* scene_buffer_0062814c;

void __cdecl startup_diagnostic_format_0059fd90(const char* format, ...);
float __cdecl vec3_distance_005323a0(const float* a, const float* b);
void __fastcall startup_sequence_service_00536080(void* receiver, void* unused_edx);
void __cdecl view_teardown_finish_0047f190();
void __fastcall render_driver_set_state15_00537900(
    void* cfg, void* unused_edx, std::uint32_t value);
void* __cdecl startup_sorted_table_create_00414bd0(
    const char* name, std::int32_t capacity);
void __cdecl startup_sorted_table_insert_00414c30(
    void* table, std::uint32_t value0, std::uint32_t value1, std::int32_t key);
void __cdecl application_sim_boundary_004a8660();
void __cdecl view_route_finish_00463c30();
void __cdecl application_sim_boundary_004690f0_proof_976();

// Newly owned .bss / .data storage for 00471b70 and 00414db0.
// Bounded domain note (Run296/Run301): 00471b70's original copy from 00657444
// to 00628940 is bounded to <= 31-byte track names so it stays within 00628940[32].
extern char startup_world_track_name_00628940[32];
extern char startup_world_track_path_00628964[128];
extern const char startup_world_path_fmt_005ccb98[7];
extern const char startup_world_load_error_fmt_005cfe84[35];
extern const char startup_world_done_log_005cfe6c[22];

extern std::uint32_t startup_sim_word_00606a94;
extern std::uint32_t startup_autobahn_mode_00606ae0;
extern void* startup_sorted_table_00606acc;
extern const char startup_autobahn_name_005cc7f8[9];
extern const char startup_sorted_table_sc32_005cc7f0[5];
extern const char startup_sorted_table_sc64_005cc7e8[5];

// Unrecovered callee boundaries with exact observed callsite ABIs.
void __fastcall session_extension_b_step_00405710(void* self, void* unused_edx);
void* __fastcall session_extension_helper_b_ctor_0040ca80(
    void* self, void* unused_edx, void* player);

void* __fastcall startup_world_ctor_004874a0(void* world, void* unused_edx);
std::uint8_t __fastcall startup_world_load_004876e0(
    void* world, void* unused_edx, const char* path);

void __cdecl sim_pool_record_release_00448bc0();
void __cdecl sim_slot_table_release_004521f0();
void __cdecl sim_audio_block_release_00458bb0();
void __cdecl sim_stream_block_release_0045dd10();
void __cdecl sim_pool_entry_release_00452660();
void __cdecl sim_frame_block_release_0044fb10();
void __cdecl sim_input_block_release_004515b0();
void __cdecl sim_stage_block_release_004553f0();
void __cdecl sim_resource_block_release_0043eda0();
void __cdecl sim_scene_block_release_00455ff0();
void __fastcall sim_render_block_release_0044ba00(void* state, void* unused_edx);
void __fastcall sim_registry_block_release_00538b20(
    void* driver_state, void* unused_edx);

void __cdecl child_004a17f0();
void __cdecl child_00403040();
void __cdecl child_004068a0();
void __cdecl child_00443760();
void __cdecl child_00411130();
void __cdecl child_004068f0();

// Recovered frontier targets (exact Run956 linker signatures).
// 1. 004058a0..00405900 (97B)
void __fastcall session_extension_b_tick_004058a0(void* self, void* unused_edx);
// 2. 00471b70..00471c35 (198B)
void __cdecl startup_sequence_call_00471b70();
// 3. 004690f0..004691b7 (200B)
void __cdecl application_sim_boundary_004690f0_proof_976();
// 4. 00414db0..00414ea1 (242B)
void __cdecl startup_sequence_call_00414db0();

} // namespace porsche
