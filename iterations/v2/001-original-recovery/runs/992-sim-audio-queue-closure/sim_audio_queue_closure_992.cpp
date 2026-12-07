// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run992: sim audio queue and group start closure targets:
// - 004a8300..004a831a (27B):  sim_audio_sfx_scale_004a8300
// - 004a8320..004a833a (27B):  sim_audio_speech_scale_004a8320
// - 004b04e0..004b059e (191B): sim_audio_queue_stream_start_004b04e0
// - 004b08f0..004b0a19 (298B): sim_audio_queue_promote_004b08f0
// - 004b0680..004b08e5 (614B): sim_audio_queue_submit_004b0680
// - 00567c10..00567c78 (105B): file_operation_field14_00567c10
// - 005907b0..00590a73 (708B): audio_group_start_005907b0
#include "sim_audio_queue_closure_992.hpp"

#include <cstddef>
#include <cstring>

namespace porsche {

std::uint32_t audio_sfx_gain_005d14b4 = 0x7fu;
std::uint32_t audio_speech_gain_005d14c0 = 0x7fu;
std::uint32_t audio_state_dword_00657398 = 0u;

namespace {

std::uint32_t read_u32(const void* p) noexcept {
    std::uint32_t v = 0u;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

void write_u32(void* p, std::uint32_t v) noexcept {
    std::memcpy(p, &v, sizeof(v));
}

void write_u16(void* p, std::uint16_t v) noexcept {
    std::memcpy(p, &v, sizeof(v));
}

std::int16_t read_i16(const void* p) noexcept {
    std::int16_t v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

std::uint32_t next_ring_index(std::uint32_t cur) noexcept {
    return (static_cast<std::int32_t>(cur) >= 0x3f) ? 0u : (cur + 1u);
}

void reset_queue_request(AudioQueueRequest00656b00& req) noexcept {
    req.raw_00 = 0u;
    req.handle_04 = -1;
    req.index_18 = -1;
    req.raw_08 = 0u;
    req.raw_0c = 0u;
    req.flag_1c = 0u;
    req.flag_1d = 0u;
    req.bank_1e = 2;
    req.flag_1f = 0u;
    req.id_14 = -1;
}

} // namespace

// 004a8300..004a831a (27B, __cdecl, ret 0).
std::int32_t __cdecl sim_audio_sfx_scale_004a8300() {
    const std::uint32_t prod =
        frame_services_words_005d1740[3] * audio_sfx_gain_005d14b4;
    const std::int32_t scaled = static_cast<std::int32_t>(prod * 85u);
    return scaled >> 14;
}

// 004a8320..004a833a (27B, __cdecl, ret 0).
std::int32_t __cdecl sim_audio_speech_scale_004a8320() {
    const std::uint32_t prod =
        frame_services_words_005d1740[3] * audio_speech_gain_005d14c0;
    const std::int32_t scaled = static_cast<std::int32_t>(prod * 85u);
    return scaled >> 14;
}

// 004b04e0..004b059e (191B, __cdecl, ret 0).
std::int32_t __cdecl sim_audio_queue_stream_start_004b04e0(
    AudioQueueRequest00656b00* req, std::int32_t channel) {
    alignas(4) std::uint8_t desc[0x1cu];
    (void)application_audio_stream_descriptor_00561960(desc);

    if (req->bank_1e == 3) {
        const std::uint8_t ch_byte = static_cast<std::uint8_t>(
            application_audio_records_006564a0[3].raw_00 & 0xffu);
        desc[4] = ch_byte;
        write_u32(desc, static_cast<std::uint32_t>(req->index_18));
    } else {
        const std::uint8_t ch_byte =
            static_cast<std::uint8_t>(static_cast<std::uint32_t>(channel) & 0xffu);
        write_u32(desc, 0u);
        desc[4] = ch_byte;
    }

    std::int32_t level = 0;
    if (req->raw_10 == audio_queue_banks_00657308[2].tag_00) {
        level = (req->index_18 < 4) ? sim_audio_speech_scale_004a8320()
                                    : sim_audio_sfx_scale_004a8300();
    } else {
        const std::int32_t scaled =
            static_cast<std::int32_t>(frame_services_words_005d1740[3] * 14964u);
        level = scaled >> 14;
    }
    desc[8] = static_cast<std::uint8_t>(static_cast<std::uint32_t>(level) & 0xffu);

    const std::uint32_t configured = application_audio_device_configured_00655d40;
    desc[9] = 0x40u;
    desc[0x0bu] = (configured != 0u) ? 1u : 0u;
    if (configured != 0u) {
        write_u16(desc + 0x18u, 0u);
    } else {
        desc[7] = 0x40u;
    }

    const std::int32_t start_ch = static_cast<std::int8_t>(desc[4]);
    const std::int32_t start_idx = static_cast<std::int32_t>(read_u32(desc));
    return sim_audio_stream_start_00565e70(start_ch, start_idx, desc);
}

// 004b08f0..004b0a19 (298B, __cdecl, ret 0).
void __cdecl sim_audio_queue_promote_004b08f0() {
    AudioQueueRequest00656b00& req =
        audio_queue_ring_00656b00[audio_queue_head_00656ae4];

    if (req.bank_1e < 0 || req.flag_1d != 0u ||
        (static_cast<std::int32_t>(global_005e99f4) >= 2 &&
         fe_loop_word_00606864 == 3u)) {
        reset_queue_request(req);
        audio_queue_head_00656ae4 = next_ring_index(audio_queue_head_00656ae4);
        return;
    }

    if (frame_audio_primary_handle_006573a8 != -1 ||
        frame_audio_secondary_handle_006573ac != -1) {
        return;
    }

    frame_audio_tag_00657388 = req.raw_00;
    audio_state_word_0065738c = req.handle_04;
    audio_state_dword_00657390 = req.raw_08;
    audio_state_dword_00657394 = req.raw_0c;
    audio_state_dword_00657398 = req.raw_10;
    audio_state_word_0065739c = req.id_14;
    audio_state_word_006573a0 = req.index_18;
    frame_audio_mode_006573a4 = static_cast<std::int8_t>(req.flag_1c);
    audio_state_byte_006573a5 = req.flag_1d;
    audio_state_byte_006573a6 = static_cast<std::uint8_t>(req.bank_1e);
    audio_state_byte_006573a7 = req.flag_1f;

    const std::int32_t second =
        (req.index_18 == -1) ? static_cast<std::int32_t>(req.raw_08 + 0x4000u)
                             : req.index_18;
    const std::int32_t ch = application_sim_boundary_004a8570(
        static_cast<std::int32_t>(req.bank_1e), second, 1);
    if (ch > -1 || req.bank_1e == 3) {
        frame_audio_primary_handle_006573a8 =
            sim_audio_queue_stream_start_004b04e0(&req, ch);
        frame_audio_secondary_handle_006573ac =
            sim_audio_queue_stream_start_004b04e0(&req, ch);
    }

    reset_queue_request(req);
    audio_queue_head_00656ae4 = next_ring_index(audio_queue_head_00656ae4);
}

// 00567c10..00567c78 (105B, __cdecl, ret 0).
std::int32_t __cdecl file_operation_field14_00567c10(std::uint32_t id) {
    FileDevice* const device = devices_006a5c7c + (id & 0x1fu);
    const std::uint32_t lock =
        (device->initialized != 0u) ? io_lock_00580ea0(&device->queued) : 0u;
    std::int32_t pending = 0;
    FileOperation* const op = operation_find_00567b80(device, id, &pending);
    std::int32_t result = 0;
    if (op != nullptr) {
        result = static_cast<std::int32_t>(op->field14);
    }
    if (device->initialized != 0u) {
        io_unlock_00580ec0(&device->queued, lock);
    }
    return result;
}

// 004b0680..004b08e5 (614B, __cdecl, ret 0).
void __cdecl sim_audio_queue_submit_004b0680() {
    const std::uint32_t begin_count = splash_progress_resource_begin_004ad670();
    const std::uint32_t end_count = splash_progress_resource_end_004ad6c0();
    if (static_cast<std::int32_t>(end_count) < static_cast<std::int32_t>(begin_count)) {
        return;
    }

    std::uint32_t read_pos = audio_queue_read_pos_00656af4;
    if (read_pos == audio_queue_tail_00657300) {
        return;
    }

    do {
        const std::int8_t queued = static_cast<std::int8_t>(
            (read_pos - audio_queue_consumer_00656ac8) & 0x3fu);
        if (queued >= 8) {
            break;
        }

        AudioQueueRequest00656b00& req = audio_queue_ring_00656b00[read_pos];
        if (req.bank_1e < 0) {
            req.handle_04 = -1;
            req.index_18 = -1;
            if (req.flag_1d != 0u) {
                audio_bank_record_set_004a8490(
                    static_cast<std::int32_t>(req.bank_1e), -1, nullptr, 0u);
            }
            read_pos = next_ring_index(audio_queue_read_pos_00656af4);
            audio_queue_read_pos_00656af4 = read_pos;
            continue;
        }

        bool discard = (req.bank_1e == 3);
        if (!discard && req.flag_1d == 0u && req.index_18 > -1) {
            if (application_sim_boundary_004a8570(
                    static_cast<std::int32_t>(req.bank_1e), req.index_18, 1) > -1) {
                discard = true;
            }
        }
        if (!discard && req.flag_1d == 0u) {
            if (application_sim_boundary_004a8570(
                    static_cast<std::int32_t>(req.bank_1e),
                    static_cast<std::int32_t>(req.raw_08 + 0x4000u), 1) > -1) {
                discard = true;
            }
        }
        if (discard) {
            req.handle_04 = -1;
            read_pos = next_ring_index(audio_queue_read_pos_00656af4);
            audio_queue_read_pos_00656af4 = read_pos;
            continue;
        }

        const std::uint32_t vol = (req.bank_1e == 2)
            ? frame_services_words_005d1740[3]
            : frame_services_words_005d1740[4];
        const std::int32_t byte_len = static_cast<std::int32_t>(req.raw_0c);
        const bool pool_ready =
            (audio_pool_base_00656acc != nullptr) &&
            (vol != 0u) &&
            (application_audio_active_005d1734 != 0u) &&
            (byte_len != 0) &&
            (byte_len <= 0x7ffc) &&
            !(static_cast<std::int32_t>(global_005e99f4) >= 2 &&
              fe_loop_word_00606864 == 3u);

        if (!pool_ready) {
            AudioQueueRequest00656b00& cur_req =
                audio_queue_ring_00656b00[audio_queue_read_pos_00656af4];
            cur_req.handle_04 = -1;
            cur_req.index_18 = -1;
            if (cur_req.flag_1d != 0u) {
                audio_bank_record_set_004a8490(
                    static_cast<std::int32_t>(cur_req.bank_1e), -1, nullptr, 0u);
            }
            read_pos = next_ring_index(audio_queue_read_pos_00656af4);
            audio_queue_read_pos_00656af4 = read_pos;
            continue;
        }

        const std::int32_t end_pos = static_cast<std::int32_t>(audio_pool_end_0065737a);
        const std::int32_t limit_pos = static_cast<std::int32_t>(audio_pool_limit_00656afc);
        if (byte_len <= limit_pos - end_pos) {
            req.handle_04 = end_pos;
            audio_pool_end_0065737a = static_cast<std::int16_t>(
                end_pos + static_cast<std::int16_t>(byte_len & 0xffff));
        } else if (audio_pool_end_0065737a > audio_pool_cursor_00656ae0 &&
                   byte_len <= static_cast<std::int32_t>(audio_pool_cursor_00656ae0)) {
            audio_pool_split_00657380 = audio_pool_end_0065737a;
            audio_pool_end_0065737a = static_cast<std::int16_t>(byte_len & 0xffff);
            audio_pool_limit_00656afc = audio_pool_cursor_00656ae0;
            req.handle_04 = 0;
        } else {
            req.handle_04 = -1;
        }

        if (req.handle_04 < 0) {
            break;
        }

        std::uint8_t* const dst = audio_pool_base_00656acc + req.handle_04;
        write_u32(dst, 0x4c494146u);
        req.id_14 = static_cast<std::int32_t>(request_read_00568b10(
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(req.raw_10)),
            req.raw_08,
            dst,
            byte_len,
            0x64u,
            nullptr));
        audio_queue_inflight_count_006573b4 =
            static_cast<std::uint8_t>(audio_queue_inflight_count_006573b4 + 1u);

        if (file_operation_field14_00567c10(static_cast<std::uint32_t>(req.id_14)) > 0) {
            read_pos = audio_queue_read_pos_00656af4;
            continue;
        }

        read_pos = next_ring_index(audio_queue_read_pos_00656af4);
        audio_queue_read_pos_00656af4 = read_pos;
    } while (read_pos != audio_queue_tail_00657300);
}

// 005907b0..00590a73 (708B, __cdecl, ret 0).
std::int32_t __cdecl audio_group_start_005907b0(
    const void* header, const void* source, const void* descriptor) {
    if (source == nullptr) {
        return -8;
    }

    const void* active_header = (header != nullptr) ? header : source;
    const auto* const desc_bytes = static_cast<const std::uint8_t*>(descriptor);
    const std::int32_t desc_5 = static_cast<std::int8_t>(desc_bytes[5]);
    const std::int32_t desc_6 = static_cast<std::int8_t>(desc_bytes[6]);

    const auto* const src_bytes = static_cast<const std::uint8_t*>(source);
    const std::uint32_t advance = ((src_bytes[3] & 2u) != 0u) ? 8u : 4u;
    std::uint32_t cursor = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(src_bytes) + advance);

    audio_backend_lock_005896d0();
    const std::uint32_t group_id = audio_backend_next_group_id_005903d0();

    alignas(4) std::uint8_t record[0xa4u];
    std::int32_t handles[12];
    alignas(4) std::uint32_t payload[4];
    std::int32_t count = 0;
    std::int32_t result = -9;
    std::int32_t started_first_pass = 0;
    std::int32_t jitter = 0;

    std::int32_t more = 0;
    do {
        more = audio_group_decode_00599100(&cursor, record);
        if (started_first_pass == 0) {
            const std::int16_t hdr_word = read_i16(record);
            if (hdr_word != 0) {
                jitter = audio_group_jitter_005990c0(static_cast<std::int32_t>(hdr_word));
            }
            started_first_pass = 1;
        }

        if (desc_6 >= static_cast<std::int8_t>(record[0x08u]) &&
            desc_6 <= static_cast<std::int8_t>(record[0x09u]) &&
            desc_5 >= static_cast<std::int8_t>(record[0x0au]) &&
            desc_5 <= static_cast<std::int8_t>(record[0x0bu])) {
            result = audio_group_voice_start_00590420(
                active_header, descriptor, record, desc_5, desc_6, jitter);
            if (result < 0) {
                audio_backend_unlock_005896f0();
                for (std::int32_t i = 0; i < count; ++i) {
                    (void)audio_channel_stop_00565d60(
                        static_cast<std::uint32_t>(handles[i]));
                }
                return result;
            }

            handles[count++] = result;
            auto* const callbacks_base =
                application_audio_device_state_006b48c0.data() + 0x120u;
            std::int8_t cb_slot_count = static_cast<std::int8_t>(record[0x17u]);
            while (cb_slot_count > 0) {
                --cb_slot_count;
                record[0x17u] = static_cast<std::uint8_t>(cb_slot_count);
                const std::size_t slot = static_cast<std::size_t>(cb_slot_count) * 4u;
                payload[0] = 1u;
                payload[1] = read_u32(record + 0x34u + slot);
                payload[2] = read_u32(record + 0x44u + slot);
                payload[3] = static_cast<std::uint32_t>(handles[0]);

                std::int8_t num_cbs = static_cast<std::int8_t>(
                    application_audio_device_state_006b48c0[0xe2u]);
                for (std::int32_t i = 0; i < num_cbs; ++i) {
                    const std::uint32_t fn = read_u32(
                        callbacks_base + static_cast<std::size_t>(i) * 4u);
                    reinterpret_cast<void(__cdecl*)(std::uint32_t*)>(
                        static_cast<std::uintptr_t>(fn))(payload);
                    num_cbs = static_cast<std::int8_t>(
                        application_audio_device_state_006b48c0[0xe2u]);
                }
                cb_slot_count = static_cast<std::int8_t>(record[0x17u]);
            }
        }
    } while (more != 0);

    if (count == 0) {
        audio_backend_unlock_005896f0();
        return result;
    }

    auto* const channels_base = reinterpret_cast<std::uint8_t*>(
        static_cast<std::uintptr_t>(audio_backend_channels_006b4a00));
    if (count == 1) {
        const std::int32_t ch = audio_backend_find_channel_00589d20(
            static_cast<std::uint32_t>(handles[0]));
        if (ch >= 0) {
            std::uint8_t* const rec =
                channels_base + static_cast<std::size_t>(ch) * 0x70u;
            rec[0x1eu] = 0u;
            rec[0x1bu] = 0u;
        }
        audio_backend_unlock_005896f0();
        return result;
    }

    std::uint8_t* last_rec = nullptr;
    for (std::int32_t i = 0; i < count; ++i) {
        const std::int32_t ch = audio_backend_find_channel_00589d20(
            static_cast<std::uint32_t>(handles[i]));
        if (ch >= 0) {
            std::uint8_t* const rec =
                channels_base + static_cast<std::size_t>(ch) * 0x70u;
            rec[0x1eu] = static_cast<std::uint8_t>(group_id & 0xffu);
            rec[0x1bu] = 0u;
            last_rec = rec;
        }
    }
    if (last_rec != nullptr) {
        last_rec[0x1bu] = 1u;
    }
    audio_backend_unlock_005896f0();
    return result;
}

} // namespace porsche
