// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045df50..0045e10c (445B): ECX=this, two DWORD stack arguments, RET8.
#include "sky_block_916.hpp"
#include <cstring>

namespace porsche {
using U = std::uint32_t;
using B = unsigned char;

// Original four-byte readonly scalar; no existing canonical owner (Run914 closure).
const float sky_block_minimum_005b2580 = 2.0f;

template<class T>
static T load_member(const void* base, U offset) {
    T value;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof value);
    return value;
}

template<class T>
static void store_member(void* base, U offset, T value) {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof value);
}

static void copy_map_forward(void* destination, const void* source, U dimension) {
    // SHL2 then SHR2 discards the high two product bits. REP MOVSB count is zero.
    U count = (dimension * dimension) & 0x3fffffffu;
    B* output = static_cast<B*>(destination);
    const B* input = static_cast<const B*>(source);
    while (count--) {
        U word;
        std::memcpy(&word, input, 4);
        std::memcpy(output, &word, 4);
        input += 4;
        output += 4;
    }
}

static U coordinate_integer(float value) {
    // Canonical CRT helper consumes live ST0 and returns EDX:EAX (low DWORD used).
    // Row conversion below is instead FISTP32 under the caller's current RC.
    __asm fld value
    return static_cast<U>(audio_stream_ftol_005a0f98());
}

void __fastcall sky_owned_block_update_0045df50(void* self, void*, U first, U second) {
    B* block = load_member<B*>(self, 0);
    if (block[0x1918]) {
        copy_map_forward(load_member<void*>(self, 0x14),
                         load_member<void*>(self, 0x18), load_member<U>(self, 0x20));
        sky_block_refresh_0045e3d0(load_member<void*>(self, 0), nullptr, second);
        return;
    }

    void* sky = scene_route_sky_bytes_00627e38;
    if (!*static_cast<B*>(sky)) {
        sky_block_create_0045e160(self, nullptr, first);
        return;
    }

    // The parser owns all seven output words on the bounded valid record path.
    // Preserve opaque/unwritten locals outside that domain; do not zero-fill them.
    float coordinates[2];
    U record[5];
    sky_block_select_0045cef0(sky, nullptr, coordinates, record, &second);
    block = load_member<B*>(self, 0);
    if (block[0x1918]) return;

    copy_map_forward(load_member<void*>(self, 0x18),
                     load_member<void*>(self, 0x14), load_member<U>(self, 0x20));
    block = load_member<B*>(self, 0);
    store_member<U>(block, 0x1908, coordinate_integer(coordinates[0]));
    store_member<U>(block, 0x190c, coordinate_integer(coordinates[1]));
    store_member<U>(block, 0x1910, record[0]);
    store_member<U>(block, 0x191c, record[1]);
    store_member<U>(block, 0x1920, record[2]);
    store_member<U>(block, 0x1924, record[3]);
    store_member<U>(block, 0x192c, second);
    store_member<U>(block, 0x1928, record[4]);

    // Reread after the map copy, conversions and record stores.
    if (!block[0x1918]) {
        for (U row = 0; row < 200; ++row) {
            float product, ratio;
            int x, y;
            __asm {
                call rand_unit_005561d0
                mov eax, block
                fimul dword ptr [eax+0x1924]
                fstp product
                call rand_unit_005561d0
                mov eax, block
                fimul dword ptr [eax+0x1910]
                fmul dword ptr [eax+0x1920]
                fcom sky_block_minimum_005b2580
                fnstsw ax
                test ah, 1
                jz denominator_ready
                fstp st(0)
                fld sky_block_minimum_005b2580
            denominator_ready:
                fld product
                fadd st(0), st(0)
                fdivrp st(1), st(0)
                fst ratio
                fcomp _DAT_005b24a8
                fnstsw ax
                test ah, 1
                jz ratio_ready
                mov ratio, 0x3f800000
            ratio_ready:
                fld product
                fistp x
                fld ratio
                fistp y
            }
            const U offset = row * 32;
            store_member<int>(block, offset + 12, y);
            store_member<int>(block, offset, x);
            store_member<U>(block, offset + 8, 0);
            store_member<U>(block, offset + 4, 0xffffffffu);
            store_member<U>(block, offset + 16, 255);
            store_member<U>(block, offset + 20, 255);
            store_member<U>(block, offset + 24, 255);
            store_member<U>(block, offset + 28, 255);
        }
    }
    block[0x1918] = 1;
}
} // namespace porsche
