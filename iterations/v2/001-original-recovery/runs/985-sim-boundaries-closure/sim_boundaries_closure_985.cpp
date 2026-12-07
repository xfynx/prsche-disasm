// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run985: simulation boundaries closure targets:
// - 0046d9b0..0046d9b5 (6B):   scene_elem_vector_get_0046d9b0
// - 004ac170..004ac18a (27B):  audio_elem_pose_004ac170
// - 004aea80..004aeabf (64B):  sim_audio_pool_reset_004aea80
// - 004b0a20..004b0ce3 (708B): application_sim_boundary_004b0a20
#include "sim_boundaries_closure_985.hpp"

#include <cstddef>
#include <cstring>

namespace porsche {

const char sim_track_globals_text_005d1c28[13] = "trck globals";
SimTrackGlobal00656ac0* sim_audio_track_globals_00656ac0 = nullptr;

// 0046d9b0..0046d9b5 (6B, __cdecl, ret 0).
std::uint32_t* __cdecl scene_elem_vector_get_0046d9b0() {
    return scene_elem_vector_00628168;
}

// 004ac170..004ac18a (27B, __fastcall, ret 0).
void* __fastcall audio_elem_pose_004ac170(void* audio_elem, void* unused_edx) {
    (void)unused_edx;
    auto* const base = static_cast<std::uint8_t*>(audio_elem);
    const auto* const src = base + 0x08u;
    auto* const dst = base + 0x7cu;
    for (std::size_t i = 0u; i < 3u; ++i) {
        std::uint32_t word = 0u;
        std::memcpy(&word, src + i * 4u, sizeof(word));
        std::memcpy(dst + i * 4u, &word, sizeof(word));
    }
    return dst;
}

// 004aea80..004aeabf (64B, __cdecl, ret 0).
void __cdecl sim_audio_pool_reset_004aea80() {
    if (sim_audio_track_globals_00656ac0 == nullptr) {
        sim_audio_track_globals_00656ac0 = static_cast<SimTrackGlobal00656ac0*>(
            allocate_00531ca0(sim_track_globals_text_005d1c28, 0x100, 0u));
        for (std::size_t i = 0u; i < 16u; ++i) {
            sim_audio_track_globals_00656ac0[i].dword_04 = -1;
        }
    }
    sim_track_globals_clear_004ae9d0();
}

// 004b0a20..004b0ce3 (708B, __cdecl, ret 0).
void __cdecl application_sim_boundary_004b0a20() {
    if (frame_audio_primary_handle_006573a8 != -1 &&
        frame_audio_secondary_handle_006573ac != -1) {
        const std::int32_t bank = static_cast<std::int8_t>(audio_state_byte_006573a6);
        const std::int32_t second =
            (audio_state_word_006573a0 == -1)
                ? static_cast<std::int32_t>(audio_state_dword_00657390 + 0x4000u)
                : audio_state_word_006573a0;
        (void)application_sim_boundary_004a8570(bank, second, 1);

        if (audio_channel_status_00566430(frame_audio_primary_handle_006573a8) < 5 &&
            audio_channel_status_00566430(frame_audio_secondary_handle_006573ac) < 5) {
            if (audio_queue_head_00656ae4 != audio_queue_tail_00657300) {
                AudioQueueRequest00656b00& head_req =
                    audio_queue_ring_00656b00[audio_queue_head_00656ae4];
                if (head_req.bank_1e == 3 &&
                    head_req.index_18 == 0x13 &&
                    frame_audio_tag_00657388 == 0u) {
                    head_req.index_18 = 0x14;
                }
            }
            frame_audio_primary_handle_006573a8 = -1;
            frame_audio_secondary_handle_006573ac = -1;
            frame_audio_tag_00657388 = 0u;
            audio_state_word_0065738c = -1;
            audio_state_word_006573a0 = -1;
            audio_state_dword_00657390 = 0u;
            audio_state_dword_00657394 = 0u;
            frame_audio_mode_006573a4 = 0;
            audio_state_byte_006573a5 = 0u;
            audio_state_byte_006573a6 = 2u;
            audio_state_byte_006573a7 = 0u;
            audio_state_word_0065739c = -1;
        }
    }

    std::uint32_t cur = audio_queue_head_00656ae4;
    if (cur != audio_queue_tail_00657300) {
        do {
            const AudioQueueRequest00656b00& req = audio_queue_ring_00656b00[cur];
            if (req.flag_1d == 0u && req.bank_1e != 3 && req.bank_1e > -1) {
                const std::int32_t second =
                    (req.index_18 == -1)
                        ? static_cast<std::int32_t>(req.raw_08 + 0x4000u)
                        : req.index_18;
                (void)application_sim_boundary_004a8570(
                    static_cast<std::int32_t>(req.bank_1e), second, 1);
            }
            cur = (static_cast<std::int32_t>(cur) >= 0x3f) ? 0u : (cur + 1u);
        } while (cur != audio_queue_tail_00657300);
    }

    if (audio_queue_consumer_00656ac8 != audio_queue_read_pos_00656af4) {
        audio_queue_pump_004af970();
    }

    std::uint32_t consumer = audio_queue_consumer_00656ac8;
    bool have_active_flag_1f = false;
    std::uint32_t active_raw_00 = 0u;
    if (frame_audio_primary_handle_006573a8 != -1 ||
        frame_audio_secondary_handle_006573ac != -1) {
        have_active_flag_1f = (static_cast<std::int8_t>(audio_state_byte_006573a7) > 0);
        active_raw_00 = frame_audio_tag_00657388;
    } else if (audio_queue_head_00656ae4 != consumer &&
               audio_queue_head_00656ae4 != audio_queue_tail_00657300) {
        const std::uint32_t next_idx =
            (static_cast<std::int32_t>(audio_queue_head_00656ae4) >= 0x3f)
                ? 0u
                : (audio_queue_head_00656ae4 + 1u);
        const AudioQueueRequest00656b00& next_req = audio_queue_ring_00656b00[next_idx];
        have_active_flag_1f = (static_cast<std::int8_t>(next_req.flag_1f) > 0);
        active_raw_00 = next_req.raw_00;
    }

    if (have_active_flag_1f) {
        if (active_raw_00 == 0u) {
            sim_audio_ambient_start_004af7c0(0x30);
        } else {
            const auto* const obj =
                reinterpret_cast<const std::uint8_t*>(static_cast<std::uintptr_t>(active_raw_00));
            std::uint32_t raw_f32 = 0u;
            std::memcpy(&raw_f32, obj + 0x78u, sizeof(raw_f32));
            std::int32_t level = (sim_audio_pitch_scale_004a5400(raw_f32) >> 16) + 0x20;
            if (level >= 0x7f) {
                level = 0x7f;
            }
            sim_audio_ambient_start_004af7c0(level);
        }
        consumer = audio_queue_consumer_00656ac8;
    } else {
        for (std::uint32_t i = 0u; i < 2u; ++i) {
            const std::int32_t hx = frame_audio_extra_handles_00656ae8[i];
            if (hx != -1) {
                (void)audio_channel_stop_00565d60(static_cast<std::uint32_t>(hx));
                consumer = audio_queue_consumer_00656ac8;
                frame_audio_extra_handles_00656ae8[i] = -1;
            }
        }
    }

    const std::uint32_t tail = audio_queue_tail_00657300;
    const std::uint32_t head = audio_queue_head_00656ae4;
    bool skip_promote = false;
    if (consumer != tail && audio_queue_ring_00656b00[consumer].flag_1d == 0u) {
        const AudioQueueRequest00656b00& cons_req = audio_queue_ring_00656b00[consumer];
        const AudioQueueRequest00656b00& head_req = audio_queue_ring_00656b00[head];
        if (cons_req.raw_00 == head_req.raw_00 &&
            head_req.bank_1e >= 0 &&
            head_req.flag_1d == 0u &&
            ((consumer - head) & 0x3fu) <= 0x10u) {
            skip_promote = true;
        }
    }
    if (!skip_promote && head != consumer && head != tail) {
        sim_audio_queue_promote_004b08f0();
    }
    sim_audio_queue_submit_004b0680();
}

} // namespace porsche
