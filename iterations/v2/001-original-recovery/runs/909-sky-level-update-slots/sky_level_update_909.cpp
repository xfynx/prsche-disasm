// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run909: BasicSky/MultiSky vtable slots 0 and 3, 388 original bytes.
#include "sky_level_update_909.hpp"

#include <cstring>

namespace porsche {
namespace {

template <typename T>
T load_member(const void* object, unsigned offset) {
    T value;
    std::memcpy(&value, static_cast<const unsigned char*>(object) + offset, sizeof(value));
    return value;
}

std::uint32_t load_x87_word(const void* object, unsigned offset) {
    const unsigned char* address = static_cast<const unsigned char*>(object) + offset;
    std::uint32_t rounded_bits;
    // FLD/FSTP is observable for signaling NaNs and the x87 status word.
    __asm {
        mov eax, address
        fld dword ptr [eax]
        fstp dword ptr rounded_bits
    }
    return rounded_bits;
}

using MapUpdate = void(__fastcall*)(void*, void*, std::uint32_t,
                                    std::uint32_t, std::uint32_t);

void update_map(void* object, std::uint32_t selected,
                std::uint32_t third, std::uint32_t fourth) {
    void** table = load_member<void**>(object, 0);
    reinterpret_cast<MapUpdate>(table[0])(object, table, selected, third, fourth);
}

} // namespace

void __fastcall sky_level_basic_update_0045b340(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t third, std::uint32_t fourth) {
    (void)unused_edx;
    sky_owned_block_update_0045df50(load_member<void*>(self, 0x30), nullptr, third, fourth);
    const std::uint32_t selected = load_member<unsigned char>(self, 0x58) != 0 ? second : first;
    update_map(load_member<void*>(self, 0x34), selected, third, fourth);
}

void __fastcall sky_level_multi_update_0045bce0(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t third, std::uint32_t fourth) {
    (void)unused_edx;
    for (std::int32_t index = 0; index < load_member<std::int32_t>(self, 0x7c); ++index) {
        void* block = load_member<void*>(self, 0x34 + static_cast<unsigned>(index) * 4);
        sky_owned_block_update_0045df50(block, nullptr, third, fourth);
    }
    const std::uint32_t selected = load_member<unsigned char>(self, 0x84) != 0 ? second : first;
    update_map(load_member<void*>(self, 0x40), selected, third, fourth);
}

void __fastcall sky_level_basic_parameters_0045b520(void* self, void* unused_edx) {
    (void)unused_edx;
    const bool alternate = load_member<unsigned char>(self, 0x58) != 0;
    void* context = load_member<void*>(load_member<void*>(self, 0x28), 0x104);
    const unsigned base = alternate ? 0xb00 : 0;
    const std::uint32_t fifth = alternate ? 0x3f800000u : load_member<std::uint32_t>(context, 0xce4);
    const std::uint32_t fourth = load_x87_word(context, base + 0x3c);
    const std::uint32_t third = load_x87_word(context, base + 0x48);
    const std::uint32_t second = load_x87_word(context, base + 0x44);
    const std::uint32_t first = load_x87_word(context, base + 0x40);
    sky_map_parameters_00460f40(load_member<void*>(self, 0x2c), nullptr,
                               first, second, third, fourth, fifth);
}

void __fastcall sky_level_multi_parameters_0045bf00(void* self, void* unused_edx) {
    (void)unused_edx;
    const bool alternate = load_member<unsigned char>(self, 0x84) != 0;
    void* context = load_member<void*>(load_member<void*>(self, 0x2c), 0x104);
    const unsigned base = alternate ? 0xb00 : 0;
    const std::uint32_t fifth = alternate ? 0x3f800000u : load_member<std::uint32_t>(context, 0xce4);
    const std::uint32_t fourth = load_x87_word(context, base + 0x3c);
    const std::uint32_t third = load_x87_word(context, base + 0x48);
    const std::uint32_t second = load_x87_word(context, base + 0x44);
    const std::uint32_t first = load_x87_word(context, base + 0x40);
    sky_map_parameters_00460f40(load_member<void*>(self, 0x30), nullptr,
                               first, second, third, fourth, fifth);
}

} // namespace porsche
