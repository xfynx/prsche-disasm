// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/application_audio_device.hpp"
#include "porsche/application_services.hpp"
#include "porsche/formatter_stdio.hpp"
#include "porsche/frame_services.hpp"
#include "porsche/rtti.hpp"
#include "porsche/startup_service_516950.hpp"
#include "../434-audio-canonical-bindings/audio_canonical_434.hpp"
#include "../435-audio-stop-voice/audio_stop_435.hpp"
#include "../448-audio-groups/audio_groups_448.hpp"
#include "../556-application-audio-lifecycle/application_audio_lifecycle_556.hpp"
#include "../607-frame-audio-stream-ramp/frame_audio_stream_ramp_607.hpp"
#include "../608-frame-audio-channel-volume/frame_audio_channel_volume_608.hpp"
#include "../638-render-seed-prng/render_seed_prng_638.hpp"
#include "../790-sim-audio-queue-and-record-evict/sim_audio_queue_790.hpp"
#include "../798-sim-audio-startup-viv-load/sim_audio_startup_viv_load_798.hpp"
#include "../825-rtti-dynamic-cast-and-runtime-leaves/rtti_cast_825.hpp"
#include "../827-scene-rtti-descriptors/scene_rtti_descriptors_827.hpp"
#include "../917-sky-select-and-blend/sky_select_blend_917.hpp"
#include "../981-sim-boundaries-frontier/sim_boundaries_frontier_981.hpp"
#include "../985-sim-boundaries-closure/sim_boundaries_closure_985.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Newly owned .data and loader-zero .bss state for Run991.
extern std::int32_t sim_audio_active_count_00656864;
extern std::int32_t sim_audio_master_volume_005d174c;
extern const char sim_audio_ambient_error_fmt_005d1d34[41];

// External boundary owned by Run992 (sim-audio-queue-992).
std::int32_t __cdecl audio_group_start_005907b0(
    const void* header, const void* source, const void* descriptor);

// Recovered targets:
// - 004ae9d0..004aea7a (171B): sim_track_globals_clear_004ae9d0 (also declared in Run985)
// - 004a9890..004a98de ( 79B): sim_audio_channel_stop_004a9890
// - 00566430..0056651a (235B): audio_channel_status_00566430 (also declared in Run985)
// - 00590d50..00590d75 ( 38B): audio_voice_position_00590d50
// - 004a5400..004a540e ( 15B): sim_audio_pitch_scale_004a5400 (also declared in Run985)
// - 004af7c0..004af8c0 (257B): sim_audio_ambient_start_004af7c0 (also declared in Run985)
// - 00565e70..00565e9b ( 44B): sim_audio_stream_start_00565e70 (shared with Run992)
// - 00565ea0..00565efc ( 93B): sim_audio_group_open_00565ea0
// - 00566380..005663b3 ( 52B): audio_channel_is_inactive_00566380
void __cdecl sim_track_globals_clear_004ae9d0();
void __cdecl sim_audio_channel_stop_004a9890(std::int32_t channel_index);
std::int32_t __cdecl audio_channel_status_00566430(std::int32_t handle);
std::int32_t __cdecl audio_voice_position_00590d50(std::uint32_t voice_slot);
std::int32_t __cdecl sim_audio_pitch_scale_004a5400(std::uint32_t raw_f32);
void __cdecl sim_audio_ambient_start_004af7c0(std::int32_t level);
std::int32_t __cdecl sim_audio_stream_start_00565e70(
    std::int32_t channel, std::int32_t index, std::uint8_t* descriptor);
std::int32_t __cdecl sim_audio_group_open_00565ea0(
    std::uint8_t* descriptor, std::uint32_t unused_flags);
std::int32_t __cdecl audio_channel_is_inactive_00566380(std::int32_t handle);

} // namespace porsche
