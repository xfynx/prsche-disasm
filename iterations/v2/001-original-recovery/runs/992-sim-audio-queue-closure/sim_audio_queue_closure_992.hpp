// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/application_audio_device.hpp"
#include "porsche/application_main.hpp"
#include "porsche/application_services.hpp"
#include "porsche/files.hpp"
#include "porsche/frame_services.hpp"
#include "../434-audio-canonical-bindings/audio_canonical_434.hpp"
#include "../451-audio-record-decoder/audio_record_decoder_451.hpp"
#include "../478-audio-resource-controls/audio_resource_controls_478.hpp"
#include "../556-application-audio-lifecycle/application_audio_lifecycle_556.hpp"
#include "../608-frame-audio-channel-volume/frame_audio_channel_volume_608.hpp"
#include "../790-sim-audio-queue-and-record-evict/sim_audio_queue_790.hpp"
#include "../794-sim-audio-queue-teardown/sim_audio_queue_teardown_794.hpp"
#include "../985-sim-boundaries-closure/sim_boundaries_closure_985.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Existing canonical owner in Run692 (fe_entry_leaves_692.cpp); declared
// directly to avoid transitive 400/435 header overload conflict on 0058a8b0.
extern std::uint32_t fe_loop_word_00606864;

// Newly owned .data cells (pinned to Porsche.exe 0x005d14b4 / 0x005d14c0 = 0x7f)
// and loader-zero .bss cell (0x00657398, interior of 0x00657388..0x006573a7 copy).
extern std::uint32_t audio_sfx_gain_005d14b4;
extern std::uint32_t audio_speech_gain_005d14c0;
extern std::uint32_t audio_state_dword_00657398;

// Recovered Run992 targets (004b08f0 and 004b0680 are declared in
// sim_boundaries_closure_985.hpp).
std::int32_t __cdecl sim_audio_sfx_scale_004a8300();
std::int32_t __cdecl sim_audio_speech_scale_004a8320();
std::int32_t __cdecl sim_audio_queue_stream_start_004b04e0(
    AudioQueueRequest00656b00* req, std::int32_t channel);
std::int32_t __cdecl file_operation_field14_00567c10(std::uint32_t id);
std::int32_t __cdecl audio_group_start_005907b0(
    const void* header, const void* source, const void* descriptor);

// Typed boundary owned by Run991 (sim-audio-leaves-991).
std::int32_t __cdecl sim_audio_stream_start_00565e70(
    std::int32_t channel, std::int32_t index, std::uint8_t* descriptor);

// Remaining unrecovered transitive externals called by 005907b0.
std::uint32_t __cdecl audio_backend_next_group_id_005903d0();
std::int32_t __cdecl audio_group_jitter_005990c0(std::int32_t range);
std::int32_t __cdecl audio_group_voice_start_00590420(
    const void* header, const void* descriptor, void* record,
    std::int32_t desc_5, std::int32_t desc_6, std::int32_t jitter);

} // namespace porsche
