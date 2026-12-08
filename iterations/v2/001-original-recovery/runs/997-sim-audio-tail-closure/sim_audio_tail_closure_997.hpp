// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "../434-audio-canonical-bindings/audio_canonical_434.hpp"
#include "../435-audio-stop-voice/audio_stop_435.hpp"
#include "../608-frame-audio-channel-volume/frame_audio_channel_volume_608.hpp"
#include "../610-frame-audio-send-level/frame_audio_send_level_610.hpp"
#include "../719-audio-group-step/audio_group_step_719.hpp"
#include "../761-audio-backend-range-canonical-state/audio_backend_range_761.hpp"
#include "../773-audio-voice-allocator/audio_allocator_773.hpp"
#include "../777-audio-voice-pitch/audio_voice_pitch_777.hpp"
#include "../986-compact-frontier-trio/audio_voice_backend_986.hpp"
#include "../992-sim-audio-queue-closure/sim_audio_queue_closure_992.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Newly owned loader-zero .bss cell (006aeff8..006aeffb, 4B) and
// .data PRNG state array (005e347c..005e3493, 24B).
extern std::uint32_t audio_backend_group_cursor_006aeff8;
extern std::uint32_t audio_prng_state_005e347c[6];

// Recovered Run997 targets (005903d0, 005990c0, 00590420 are also declared in
// sim_audio_queue_closure_992.hpp with identical signatures).
std::uint32_t __cdecl audio_backend_next_group_id_005903d0();
std::int32_t __cdecl audio_group_jitter_005990c0(std::int32_t range);
std::int32_t __cdecl audio_group_voice_start_00590420(
    const void* header, const void* descriptor, void* record,
    std::int32_t desc_5, std::int32_t desc_6, std::int32_t jitter);
std::uint32_t __cdecl audio_prng_next_00598ff0();
std::int32_t __cdecl audio_group_record_start_00598f20(
    const void* record,
    std::uint32_t candidate,
    const void* header,
    std::uint32_t voice_slot,
    std::uint32_t descriptor_0e,
    std::uint32_t descriptor_12,
    std::uint32_t descriptor_14);

} // namespace porsche
