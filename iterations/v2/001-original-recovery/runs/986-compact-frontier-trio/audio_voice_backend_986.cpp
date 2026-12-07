// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Original 005897c0..005898aa (235B).
#include "audio_voice_backend_986.hpp"

#include <cstring>

namespace porsche {
namespace {

using B = std::uint8_t;
using U = std::uint32_t;
using I = std::int32_t;

inline std::uint16_t read_u16(const void* ptr, U offset = 0u) noexcept {
    std::uint16_t value = 0u;
    std::memcpy(&value, static_cast<const B*>(ptr) + offset, sizeof(value));
    return value;
}

inline void write_u16(void* ptr, U offset, std::uint16_t value) noexcept {
    std::memcpy(static_cast<B*>(ptr) + offset, &value, sizeof(value));
}

inline void write_u32(void* ptr, U offset, U value) noexcept {
    std::memcpy(static_cast<B*>(ptr) + offset, &value, sizeof(value));
}

} // namespace

int __cdecl audio_voice_backend_start_005897c0(
    unsigned int stream_slot,
    unsigned int voice_slot,
    unsigned int candidate,
    unsigned int descriptor_0e,
    unsigned int descriptor_12,
    unsigned int descriptor_14,
    const void* header,
    const void* params_0c,
    const void* params_14) {
    (void)stream_slot;
    (void)descriptor_0e;

    B* const voice_entry =
        reinterpret_cast<B*>(static_cast<std::uintptr_t>(audio_backend_voice_table_006b489c)) +
        static_cast<U>(voice_slot) * 0xf8u;
    B* const channel_entry =
        reinterpret_cast<B*>(static_cast<std::uintptr_t>(audio_backend_channels_006b4a00)) +
        static_cast<U>(voice_slot) * 0x70u;

    const auto* const hdr = static_cast<const B*>(header);
    const std::uint16_t header_word = read_u16(hdr, 0u);
    const B channel_count_u8 = hdr[2u];
    const auto channel_count_i8 = static_cast<std::int8_t>(channel_count_u8);

    write_u16(channel_entry, 0x18u, header_word);
    write_u32(channel_entry, 0x10u, 0u);
    voice_entry[0x14u] = channel_count_u8;

    U channel_words[4]{};
    U aux_words[4]{};
    if (channel_count_i8 > 0) {
        auto* const sample_words = static_cast<B*>(const_cast<void*>(params_0c));
        const bool skip_adjust =
            (channel_count_u8 == 2u) &&
            (application_audio_device_state_006b48c0[0x1cu] == 2u);
        for (I i = 0; i < static_cast<I>(static_cast<std::int8_t>(voice_entry[0x14u])); ++i) {
            const U word_off = static_cast<U>(i) * 2u;
            std::uint16_t val = read_u16(sample_words, word_off);
            if (!skip_adjust) {
                const U tbl_idx =
                    static_cast<U>(i) + static_cast<U>(channel_count_u8) * 4u;
                const std::uint16_t delta =
                    read_u16(&application_audio_device_state_006b48c0[0x154u + tbl_idx * 2u]);
                val = static_cast<std::uint16_t>(val - delta);
                write_u16(sample_words, word_off, val);
            }
            channel_words[i] = static_cast<U>(val);
        }
    }

    U mapped_mode = static_cast<U>(hdr[3u]);
    if (mapped_mode == 0u) {
        mapped_mode = 8u;
    } else if (mapped_mode == 2u) {
        mapped_mode = 9u;
    } else if (mapped_mode == 3u) {
        mapped_mode = 10u;
    }

    return audio_backend_voice_setup_00589fe0(
        voice_slot,
        candidate,
        mapped_mode,
        -1,
        -1,
        descriptor_12,
        descriptor_14,
        channel_words,
        aux_words,
        params_14,
        0u);
}

} // namespace porsche
