// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run997: sim audio tail closure targets (5 functions, 1,433 code bytes):
// - 005903d0..0059041f ( 80B): audio_backend_next_group_id_005903d0
// - 005990c0..005990f0 ( 49B): audio_group_jitter_005990c0
// - 00590420..005907ad (910B): audio_group_voice_start_00590420
// - 00598ff0..005990b0 (193B): audio_prng_next_00598ff0
// - 00598f20..00598fe8 (201B): audio_group_record_start_00598f20
#include "sim_audio_tail_closure_997.hpp"

#include <cstring>

namespace porsche {

std::uint32_t audio_backend_group_cursor_006aeff8 = 0u;
std::uint32_t audio_prng_state_005e347c[6] = {
    0xf22d0e56u,
    0x883126e9u,
    0xc624dd2fu,
    0x0702c49cu,
    0x9e353f7du,
    0x6fdf3b64u,
};

namespace {

using B = std::uint8_t;
using W = std::uint16_t;
using U = std::uint32_t;
using I = std::int32_t;

inline W read_u16(const void* ptr, U offset = 0u) noexcept {
    W value = 0u;
    std::memcpy(&value, static_cast<const B*>(ptr) + offset, sizeof(value));
    return value;
}

inline std::int16_t read_i16(const void* ptr, U offset = 0u) noexcept {
    std::int16_t value = 0;
    std::memcpy(&value, static_cast<const B*>(ptr) + offset, sizeof(value));
    return value;
}

inline U read_u32(const void* ptr, U offset = 0u) noexcept {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(ptr) + offset, sizeof(value));
    return value;
}

inline I read_i32(const void* ptr, U offset = 0u) noexcept {
    I value = 0;
    std::memcpy(&value, static_cast<const B*>(ptr) + offset, sizeof(value));
    return value;
}

inline void write_u16(void* ptr, U offset, W value) noexcept {
    std::memcpy(static_cast<B*>(ptr) + offset, &value, sizeof(value));
}

inline void write_u32(void* ptr, U offset, U value) noexcept {
    std::memcpy(static_cast<B*>(ptr) + offset, &value, sizeof(value));
}

inline I clamp_0_127(I value) noexcept {
    if (value > 0x7f) {
        return 0x7f;
    }
    if (value < 0) {
        return 0;
    }
    return value;
}

} // namespace

std::uint32_t __cdecl audio_backend_next_group_id_005903d0() {
    B candidate = static_cast<B>(audio_backend_group_cursor_006aeff8);
    const auto* const channels = reinterpret_cast<const B*>(
        static_cast<std::uintptr_t>(audio_backend_channels_006b4a00));
    const I count = static_cast<I>(audio_backend_channel_count_006b49a4);

    for (;;) {
        candidate = static_cast<B>(candidate + 1u);
        audio_backend_group_cursor_006aeff8 =
            (audio_backend_group_cursor_006aeff8 & ~0xffu) | static_cast<U>(candidate);
        if (candidate == 0u) {
            candidate = 1u;
            audio_backend_group_cursor_006aeff8 =
                (audio_backend_group_cursor_006aeff8 & ~0xffu) | 1u;
        }
        bool conflict = false;
        for (I i = 0; i < count; ++i) {
            const B* const rec = channels + static_cast<U>(i) * 0x70u;
            if (rec[0x0fu] != 0u && rec[0x1eu] == candidate) {
                conflict = true;
                break;
            }
        }
        if (!conflict) {
            break;
        }
    }

    return audio_backend_group_cursor_006aeff8 & 0xffu;
}

std::uint32_t __cdecl audio_prng_next_00598ff0() {
    const U s4 = audio_prng_state_005e347c[4];
    const U s5 = audio_prng_state_005e347c[5];

    U acc = s4 + s5;
    const U c0 = (acc < s5 || acc < s4) ? 1u : 0u;
    audio_prng_state_005e347c[4] = acc;

    const U s3 = audio_prng_state_005e347c[3];
    acc = acc + (s3 + c0);
    const U c1 = (acc < s3) ? 1u : 0u;
    audio_prng_state_005e347c[3] = acc;

    const U s2 = audio_prng_state_005e347c[2];
    acc = acc + (s2 + c1);
    const U c2 = (acc < s2) ? 1u : 0u;
    audio_prng_state_005e347c[2] = acc;

    const U s1 = audio_prng_state_005e347c[1];
    acc = acc + (s1 + c2);
    const U c3 = (acc < s1) ? 1u : 0u;
    audio_prng_state_005e347c[1] = acc;

    U s0 = audio_prng_state_005e347c[0] + (acc + c3);
    const U next_s5 = s5 + 1u;
    audio_prng_state_005e347c[5] = next_s5;
    audio_prng_state_005e347c[0] = s0;

    if (next_s5 == 0u) {
        if (++audio_prng_state_005e347c[4] == 0u &&
            ++audio_prng_state_005e347c[3] == 0u &&
            ++audio_prng_state_005e347c[2] == 0u &&
            ++audio_prng_state_005e347c[1] == 0u) {
            ++s0;
            audio_prng_state_005e347c[0] = s0;
        }
    }

    return s0;
}

std::int32_t __cdecl audio_group_jitter_005990c0(std::int32_t range) {
    if (range > 0x10000) {
        range = 0x10000;
    } else if (range < 0) {
        range = 0;
    }
    const I centered =
        static_cast<I>(audio_prng_next_00598ff0() & 0x7fffu) - 0x4000;
    return (centered * range) >> 14;
}

std::int32_t __cdecl audio_group_record_start_00598f20(
    const void* record,
    std::uint32_t candidate,
    const void* header,
    std::uint32_t voice_slot,
    std::uint32_t descriptor_0e,
    std::uint32_t descriptor_12,
    std::uint32_t descriptor_14) {
    (void)descriptor_0e;

    B* const channel_entry =
        reinterpret_cast<B*>(static_cast<std::uintptr_t>(audio_backend_channels_006b4a00)) +
        voice_slot * 0x70u;
    B* const voice_entry =
        reinterpret_cast<B*>(static_cast<std::uintptr_t>(audio_backend_voice_table_006b489c)) +
        voice_slot * 0xf8u;

    const auto* const rec = static_cast<const B*>(record);
    write_u16(channel_entry, 0x18u, read_u16(rec, 0x56u));
    write_u32(channel_entry, 0x10u, read_u32(rec, 0x58u));

    const B channel_count_u8 = rec[0x03u];
    voice_entry[0x14u] = channel_count_u8;
    const I channel_count_i8 = static_cast<I>(static_cast<std::int8_t>(channel_count_u8));

    U aux_words[4]{};
    U channel_words[4]{};
    if (channel_count_i8 > 0) {
        const U base = static_cast<U>(reinterpret_cast<std::uintptr_t>(header));
        for (I i = 0; i < channel_count_i8; ++i) {
            const U idx_off = static_cast<U>(i) * 4u;
            aux_words[i] = base + read_u32(rec, 0x68u + idx_off);
            channel_words[i] = read_u32(rec, 0x90u + idx_off);
        }
    }

    return audio_backend_voice_setup_00589fe0(
        voice_slot,
        candidate,
        static_cast<U>(rec[0x13u]),
        read_i32(rec, 0x5cu),
        read_i32(rec, 0x60u),
        descriptor_12,
        descriptor_14,
        channel_words,
        aux_words,
        rec + 0x78u,
        read_u32(rec, 0xa0u));
}

std::int32_t __cdecl audio_group_voice_start_00590420(
    const void* header,
    const void* descriptor,
    void* record,
    std::int32_t desc_5,
    std::int32_t desc_6,
    std::int32_t jitter) {
    const auto* const desc = static_cast<const B*>(descriptor);
    const auto* const rec = static_cast<const B*>(record);

    I desc_7 = static_cast<I>(static_cast<std::int8_t>(desc[7u]));
    const I desc_8 = static_cast<I>(static_cast<std::int8_t>(desc[8u]));
    const I desc_9 = static_cast<I>(static_cast<std::int8_t>(desc[9u]));
    const I desc_10 = static_cast<I>(static_cast<std::int8_t>(desc[10u]));

    I level_11 = static_cast<I>(static_cast<std::int8_t>(rec[0x11u]));
    if (static_cast<std::int8_t>(rec[0x12u]) != 0) {
        level_11 += audio_group_jitter_005990c0(
            static_cast<I>(static_cast<std::int8_t>(rec[0x12u])));
    }
    level_11 = clamp_0_127(level_11);

    U cursor = 0u;
    U candidate = audio_group_step_0058a970(&cursor, rec);
    U handle = 0xfffffff7u; // Bounded partial domain: original leaves handle uninitialized if 0058a970 returns 0 immediately.

    while (candidate != 0u) {
        U first = 0u;
        U last = 0u;
        audio_backend_candidate_range_0058a4b0(candidate, &first, &last);

        const I voice_slot = audio_backend_allocate_voice_005898f0(
            static_cast<I>(static_cast<std::int8_t>(rec[0x03u])),
            static_cast<U>(static_cast<I>(static_cast<std::int8_t>(rec[0x0cu]))),
            &handle,
            first,
            last);
        if (voice_slot < 0) {
            candidate = audio_group_step_0058a970(&cursor, rec);
            continue;
        }

        B* const ch_table = reinterpret_cast<B*>(
            static_cast<std::uintptr_t>(audio_backend_channels_006b4a00));
        B* const voice = ch_table + static_cast<U>(voice_slot) * 0x70u;

        const B rec_1e = rec[0x1eu];
        voice[0x43u] = rec_1e;

        const I rec_d = static_cast<I>(static_cast<std::int8_t>(rec[0x0du]));
        W field_68 = static_cast<W>(
            ((desc_5 - rec_d) * 100 + static_cast<I>(read_i16(rec, 4u))) & 0xffff);
        if (jitter != 0) {
            field_68 = static_cast<W>((static_cast<I>(field_68) + jitter) & 0xffff);
        }
        const std::int16_t rec_6 = read_i16(rec, 6u);
        if (rec_6 != 0) {
            field_68 = static_cast<W>(
                (static_cast<I>(field_68) +
                 audio_group_jitter_005990c0(static_cast<I>(rec_6))) &
                0xffff);
        }
        write_u16(voice, 0x68u, field_68);

        write_u32(voice, 0x54u, read_u32(rec, 0x20u));
        write_u32(voice, 0x58u, read_u32(rec, 0x24u));
        write_u32(voice, 0x2cu, static_cast<U>(desc_8) << 16u);
        write_u32(voice, 0x24u, 0u);
        voice[0x1fu] = static_cast<B>(desc_7 & 0xff);

        if (rec_1e != 1u) {
            desc_7 = (desc_7 - 0x40) * static_cast<I>(static_cast<std::int8_t>(rec_1e)) + 0x40;
        }
        desc_7 = clamp_0_127(desc_7 + level_11 - 0x40);

        I level_14 = static_cast<I>(static_cast<std::int8_t>(rec[0x14u]));
        if (static_cast<std::int8_t>(rec[0x15u]) != 0) {
            level_14 += audio_group_jitter_005990c0(
                static_cast<I>(static_cast<std::int8_t>(rec[0x15u])));
        }
        level_14 = clamp_0_127(level_14);

        voice[0x3eu] = static_cast<B>(level_11 & 0xff);
        voice[0x41u] = 0u;
        voice[0x3cu] = static_cast<B>(((level_14 * desc_6) / 127) & 0xff);
        voice[0x3fu] = static_cast<B>(desc_9 & 0xff);
        voice[0x40u] = rec[0x0fu];
        voice[0x42u] = rec[0x0eu];
        write_u16(
            voice,
            0x66u,
            static_cast<W>(static_cast<I>(static_cast<std::int8_t>(rec[0x10u])) * 100));

        const U ptr_28 = read_u32(rec, 0x28u);
        write_u32(voice, 0x50u, ptr_28);
        const I val_19 = static_cast<I>(static_cast<std::int8_t>(rec[0x19u])) << 16;
        write_u32(voice, 0x34u, static_cast<U>(val_19));

        const B* const env_ptr =
            reinterpret_cast<const B*>(static_cast<std::uintptr_t>(ptr_28));
        const I env_0 = read_i32(env_ptr, 0u);
        const I env_denom = (env_0 < 0) ? 0x7fffffff : env_0;
        write_u32(voice, 0x38u, static_cast<U>(env_denom));

        const I env_4 = read_i32(env_ptr, 4u);
        write_u32(voice, 0x30u, static_cast<U>(((env_4 << 16) - val_19) / env_denom));

        const B rec_1c = rec[0x1cu];
        write_u32(voice, 0x60u, read_u32(rec, 0x30u));
        voice[0x48u] = rec[0x1au];
        voice[0x49u] = rec_1c;
        write_u32(voice, 0x5cu, read_u32(rec, 0x2cu));
        write_u16(voice, 0x64u, read_u16(rec, 0x54u));

        if (rec[0x1bu] != 0u) {
            const U mod_1b = static_cast<U>(static_cast<I>(static_cast<std::int8_t>(rec[0x1bu])));
            voice[0x4au] = static_cast<B>((audio_prng_next_00598ff0() % mod_1b) & 0xffu);
        } else {
            voice[0x4au] = 0u;
        }

        if (rec[0x1du] != 0u) {
            // Original 0059068f retains bl = rec[0x1c] and divides eax by (ebx & 0xff).
            const U mod_1c = static_cast<U>(rec_1c);
            voice[0x4bu] = static_cast<B>((audio_prng_next_00598ff0() % mod_1c) & 0xffu);
        } else {
            voice[0x4bu] = 0u;
        }

        write_u16(voice, 0x6au, 0u);
        const W desc_0e = read_u16(desc, 0x0eu);
        const W desc_0c = read_u16(desc, 0x0cu);
        write_u16(voice, 0x4cu, desc_0e);
        write_u16(voice, 0x6cu, desc_0c);

        audio_voice_recompute_pitch_00589f40(static_cast<U>(voice_slot));
        voice[0x44u] = rec[0x16u];
        voice[0x45u] = static_cast<B>(desc_10 & 0xff);
        audio_voice_recompute_send_00589d70(0u, static_cast<U>(voice_slot));
        audio_voice_recompute_gain_00589df0(static_cast<U>(voice_slot));

        write_u16(voice, 0x0cu, read_u16(desc, 0u));
        voice[0x0eu] = desc[4u];

        W field_14 = 0u;
        W field_16 = 0u;
        if (desc[0x0bu] != 0u) {
            field_14 = read_u16(desc, 0x18u);
            field_16 = static_cast<W>(read_i16(desc, 0x1au));
        } else {
            field_14 = static_cast<W>((desc_7 - 0x40) << 8);
            field_16 = 0u;
        }
        write_u16(voice, 0x14u, field_14);
        write_u16(voice, 0x16u, field_16);

        const I started = audio_group_record_start_00598f20(
            rec,
            candidate,
            header,
            static_cast<U>(voice_slot),
            static_cast<U>(desc_0e),
            static_cast<U>(read_u16(desc, 0x12u)),
            static_cast<U>(read_u16(desc, 0x14u)));
        if (started >= 0) {
            return static_cast<I>(handle);
        }

        const I ch_count = static_cast<I>(static_cast<std::int8_t>(rec[0x03u]));
        for (I i = 0; i < ch_count; ++i) {
            const std::int16_t sub_slot =
                read_i16(voice, 4u + static_cast<U>(i) * 2u);
            audio_backend_voice_finalize_00589c00(
                static_cast<U>(static_cast<I>(sub_slot)));
        }

        handle = 0xfffffff7u;
        candidate = audio_group_step_0058a970(&cursor, rec);
    }

    return static_cast<I>(handle);
}

} // namespace porsche
