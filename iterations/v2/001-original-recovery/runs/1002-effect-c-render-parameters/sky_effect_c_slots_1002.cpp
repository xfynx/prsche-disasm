// Original effect C rendering and map-parameter transports, Run1002.
#include "sky_effect_c_slots_1002.hpp"
#include <cstring>

namespace porsche {
namespace {
template <typename T> T member(const void* object, std::uint32_t offset) {
    T value;
    std::memcpy(&value, static_cast<const unsigned char*>(object) + offset, sizeof(value));
    return value;
}
std::uint32_t x87_word(const void* object, std::uint32_t offset) {
    const auto* address = static_cast<const unsigned char*>(object) + offset;
    std::uint32_t bits;
    // FLD/FSTP quiet signaling NaNs and retain original masked status effects.
    __asm {
        mov eax, address
        fld dword ptr [eax]
        fstp dword ptr bits
    }
    return bits;
}
} // namespace

void __fastcall sky_effect_c_render_0045ca90(void* self, void*, std::uint32_t, std::uint32_t) {
    for (std::uint32_t index = 0; index < 15u; ++index) {
        void* slot = member<void*>(self, 0x2cu + index * 4u);
        if (slot == nullptr) { continue; }
        void* descriptor = member<void*>(slot, 0);
        sky_row_set_aux_00468740(member<void*>(slot, 4), nullptr, 0, member<void*>(descriptor, 4));
        descriptor = member<void*>(slot, 0);
        sky_row_indices_00468830(member<void*>(slot, 4), nullptr, 0,
                                member<void*>(descriptor, 0x18), member<std::uint32_t>(descriptor, 0x14));
        descriptor = member<void*>(slot, 0);
        sky_row_tail_004687c0(member<void*>(slot, 4), nullptr,
                             member<void*>(descriptor, 0x18), member<std::uint32_t>(descriptor, 0x14));
        descriptor = member<void*>(slot, 0);
        sky_row_draw_00468410(member<void*>(slot, 4), nullptr, member<std::uint32_t>(descriptor, 0x14));
    }
}

void __fastcall sky_effect_c_parameters_0045cb00(void* self, void*) {
    const void* context = member<void*>(member<void*>(self, 0x28), 0x104);
    const std::uint32_t fifth = member<std::uint32_t>(context, 0xce4);
    const std::uint32_t fourth = x87_word(context, 0x3c);
    const std::uint32_t third = x87_word(context, 0x48);
    const std::uint32_t second = x87_word(context, 0x44);
    const std::uint32_t first = x87_word(context, 0x40);
    sky_map_parameters_00460f40(member<void*>(self, 0x6c), nullptr, first, second, third, fourth, fifth);
}
} // namespace porsche
