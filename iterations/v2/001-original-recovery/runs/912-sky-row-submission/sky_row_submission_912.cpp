// Original row-cell setters and virtual submission, Run912.
#include "sky_row_submission_912.hpp"

#include <cstring>

namespace porsche {
namespace {

using U = std::uint32_t;

template <typename T>
T member(const void* object, U offset) {
    T value;
    std::memcpy(&value, static_cast<const std::uint8_t*>(object) + offset, sizeof(value));
    return value;
}

U signed_selector(const void* self, U offset) {
    return static_cast<U>(static_cast<std::int32_t>(member<std::int8_t>(self, offset)));
}

U row_slot(const void* self, std::int32_t row, U selector_offset) {
    // IMUL/ADD and the scaled effective address wrap at 32 bits on original x86.
    return signed_selector(self, 0x24) * static_cast<U>(row) + signed_selector(self, selector_offset);
}

void store_word(U address, U value) {
    std::memcpy(reinterpret_cast<void*>(static_cast<std::uintptr_t>(address)), &value, sizeof(value));
}

U address(const void* pointer) {
    return static_cast<U>(reinterpret_cast<std::uintptr_t>(pointer));
}

void set_row(void* self, std::int32_t row, void* pointer, U count, U selector_offset) {
    const U first_slot = row_slot(self, row, selector_offset);
    const U first_buffer = member<U>(self, 4);
    store_word(first_buffer + first_slot * 8u, count);
    const U second_slot = row_slot(self, row, selector_offset);
    const U second_buffer = member<U>(self, 4);
    store_word(second_buffer + second_slot * 8u + 4u, address(pointer));
}

} // namespace

void __fastcall sky_row_vertices_004687f0(void* self, void*, std::int32_t row, void* vertices, U bytes) {
    set_row(self, row, vertices, bytes, 0x22);
}

void __fastcall sky_row_indices_00468830(void* self, void*, std::int32_t row, void* indices, U bytes) {
    set_row(self, row, indices, bytes, 0x23);
}

void __fastcall sky_row_tail_004687c0(void* self, void*, void* indices, U bytes) {
    const U first_slot = signed_selector(self, 0x21);
    const U first_buffer = member<U>(self, 4);
    store_word(first_buffer + first_slot * 8u, bytes);
    const U second_slot = signed_selector(self, 0x21);
    const U second_buffer = member<U>(self, 4);
    store_word(second_buffer + second_slot * 8u + 4u, address(indices));
}

void __fastcall sky_row_draw_00468410(void* self, void*, U bytes) {
    if (bytes == 0xffffffffu) {
        bytes = member<U>(self, 0x10);
    }
    if (bytes != 0u) {
        void* device = member<void*>(self, 0);
        void* cells = member<void*>(self, 4);
        U dispatch_word = member<U>(self, 0x14);
        auto* table = member<const U*>(device, 0);
        using Submit = void(__fastcall*)(void*, void*, void*, U, U);
        auto submit = reinterpret_cast<Submit>(static_cast<std::uintptr_t>(table[1]));
        submit(device, nullptr, cells, dispatch_word, bytes);
    }
}

} // namespace porsche
