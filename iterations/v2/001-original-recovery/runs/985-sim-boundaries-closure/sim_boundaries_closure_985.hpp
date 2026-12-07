// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/fe_stream.hpp"
#include "../691-app-sim-teardown-audio-unload/application_sim_teardown_691.hpp"
#include "../702-entry-fe-scene-route-transfer-leaves/entry_fe_scene_leaves_702.hpp"
#include "../790-sim-audio-queue-and-record-evict/sim_audio_queue_790.hpp"
#include "../794-sim-audio-queue-teardown/sim_audio_queue_teardown_794.hpp"
#include "../981-sim-boundaries-frontier/sim_boundaries_frontier_981.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// 16-byte record allocated as a 16-entry block (0x100 bytes) by 004aea80.
struct SimTrackGlobal00656ac0 {
    std::uint32_t dword_00;
    std::int32_t dword_04;
    std::uint32_t dword_08;
    std::int16_t word_0c;
    std::uint16_t pad_0e;
};
static_assert(sizeof(SimTrackGlobal00656ac0) == 0x10u, "track global stride 0x10");

// Newly owned .data literal and loader-zero .bss pointer for 004aea80.
extern const char sim_track_globals_text_005d1c28[13];
extern SimTrackGlobal00656ac0* sim_audio_track_globals_00656ac0;

// Unrecovered callee boundaries with exact observed callsite ABIs.
void __cdecl sim_track_globals_clear_004ae9d0();
std::int32_t __cdecl audio_channel_status_00566430(std::int32_t handle);
std::int32_t __cdecl sim_audio_pitch_scale_004a5400(std::uint32_t raw_f32);
void __cdecl sim_audio_ambient_start_004af7c0(std::int32_t level);
void __cdecl sim_audio_queue_promote_004b08f0();
void __cdecl sim_audio_queue_submit_004b0680();

// Recovered targets (declarations live in sim_boundaries_frontier_981.hpp and
// application_sim_teardown_691.hpp):
// 1. 0046d9b0..0046d9b5 (6B):   std::uint32_t* __cdecl scene_elem_vector_get_0046d9b0()
// 2. 004ac170..004ac18a (27B):  void* __fastcall audio_elem_pose_004ac170(void*, void*)
// 3. 004aea80..004aeabf (64B):  void __cdecl sim_audio_pool_reset_004aea80()
// 4. 004b0a20..004b0ce3 (708B): void __cdecl application_sim_boundary_004b0a20()

} // namespace porsche
