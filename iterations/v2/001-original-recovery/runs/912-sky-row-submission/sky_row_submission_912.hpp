// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstddef>
#include <cstdint>

namespace porsche {

// Only fields consumed by these four original methods are named. Producer and
// allocation invariants remain open; the signed selectors are not array bounds.
struct SkyRowSubmission912 {
    void* device;                         // +0: virtual slot 1 receives submissions
    void* cells;                          // +4: eight-byte {count, pointer} cells
    std::uint32_t opaque_08;
    std::uint32_t opaque_0c;
    std::uint32_t default_count;           // +0x10: replaces requested 0xffffffff
    std::uint32_t dispatch_word;           // +0x14: forwarded unchanged
    std::uint8_t opaque_18[9];
    std::int8_t tail_selector;             // +0x21
    std::int8_t vertices_selector;         // +0x22
    std::int8_t indices_selector;          // +0x23
    std::int8_t row_stride;                // +0x24
    std::uint8_t opaque_25[3];
};
static_assert(sizeof(void*) == 4 && sizeof(SkyRowSubmission912) == 0x28);
static_assert(offsetof(SkyRowSubmission912, cells) == 4);
static_assert(offsetof(SkyRowSubmission912, default_count) == 0x10);
static_assert(offsetof(SkyRowSubmission912, dispatch_word) == 0x14);
static_assert(offsetof(SkyRowSubmission912, tail_selector) == 0x21);
static_assert(offsetof(SkyRowSubmission912, vertices_selector) == 0x22);
static_assert(offsetof(SkyRowSubmission912, indices_selector) == 0x23);
static_assert(offsetof(SkyRowSubmission912, row_stride) == 0x24);

// Original ECX=this transports, matching the declarations used by Run910.
// Setters store count first, then reread selectors/cells before storing pointer.
void __fastcall sky_row_vertices_004687f0(
    void* self, void* unused_edx, std::int32_t row, void* vertices, std::uint32_t bytes);
void __fastcall sky_row_indices_00468830(
    void* self, void* unused_edx, std::int32_t row, void* indices, std::uint32_t bytes);
void __fastcall sky_row_tail_004687c0(
    void* self, void* unused_edx, void* indices, std::uint32_t bytes);
void __fastcall sky_row_draw_00468410(void* self, void* unused_edx, std::uint32_t bytes);

} // namespace porsche
