// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/rtti.hpp"
#include "../382-rectangle/rectangle.hpp"
#include "../552-audio-adpcm-kernel/audio_coded_kernel_552.hpp"
#include "../664-road-ribbon-sampler/road_ribbon_sampler_664.hpp"
#include "../691-app-sim-teardown-audio-unload/application_sim_teardown_691.hpp"
#include "../790-sim-audio-queue-and-record-evict/sim_audio_queue_790.hpp"
#include "../825-rtti-dynamic-cast-and-runtime-leaves/rtti_cast_825.hpp"
#include "../827-scene-rtti-descriptors/scene_rtti_descriptors_827.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Existing canonical owner in Run798 (sim_audio_startup_viv_load_798.cpp).
extern std::uint32_t audio_music_track_count_0065737c;

// Newly owned read-only / initialized .data and .rdata cells for 004af5c0.
extern const double sim_sound_distance_bias_005b4bb0;
extern const char sim_sound_load_failed_text_005d1c38[8];
extern const char sim_sound_load_ok_text_005d1c40[4];
extern const char sim_sound_load_start_text_005d1c44[24];
extern RttiTypeDescriptor<17> rtti_audio_elem_desc_005cfde8;

// Newly owned .data and loader-zero .bss state for 004a8660.
struct SimSlot00656058 {
    std::uint32_t word_00;
    std::uint8_t opaque_04[0x1c];
};
static_assert(sizeof(SimSlot00656058) == 0x20u, "slot stride 0x20");

extern const char sim_game_text_005d1a0c[5];
extern std::uint8_t sim_audio_channel_limit_005d1690;

extern std::uint32_t sim_audio_word_00656000;
extern std::uint32_t sim_audio_word_00656004;
extern std::uint32_t sim_audio_word_00656028;
extern std::int32_t sim_audio_word_00656034;
extern std::uint32_t sim_audio_words_00656038[8];
extern SimSlot00656058 sim_audio_slots_00656058[8];
extern std::uint32_t sim_audio_limits_00656158[8];
extern std::uint32_t sim_audio_flags_006563c8[8];
extern std::uint32_t sim_audio_word_00656420;
extern std::uint32_t sim_audio_words_0065642c[8];
extern std::int32_t sim_audio_handles_0065644c[13];
extern std::int32_t sim_audio_handle_0065648c;
extern std::uint32_t sim_audio_word_00656490;
extern std::uint32_t sim_audio_word_00656494;
extern std::uint32_t sim_audio_word_00656498;
extern std::uint32_t sim_audio_volume_00656524;
extern std::uint32_t sim_audio_word_00656828;
extern std::uint32_t sim_audio_word_0065682c;
extern std::int32_t sim_audio_word_00656834;
extern std::uint32_t sim_audio_word_00656838;
extern std::uint32_t sim_audio_word_0065683c;
extern std::uint8_t sim_audio_byte_00656840;
extern std::uint32_t sim_audio_word_00656848;
extern std::uint8_t sim_audio_byte_00656859;
extern std::uint8_t sim_audio_byte_0065685a;
extern std::uint32_t sim_audio_word_0065685c;

// Unrecovered callee boundaries with exact observed callsite ABIs.
std::uint32_t* __cdecl scene_elem_vector_get_0046d9b0();
void* __fastcall audio_elem_pose_004ac170(void* audio_elem, void* unused_edx);
void __cdecl sim_audio_pool_reset_004aea80();

// Recovered frontier targets (exact Run956 linker signatures, declared in
// application_sim_teardown_691.hpp):
// 1. 004af5c0..004af759 (410B): void __cdecl application_sim_boundary_004af5c0()
// 2. 004a8660..004a8897 (568B): void __cdecl application_sim_boundary_004a8660()

} // namespace porsche
