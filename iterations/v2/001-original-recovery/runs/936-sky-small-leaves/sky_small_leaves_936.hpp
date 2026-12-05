// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical providers, declared only.
std::int32_t __fastcall scene_sky_find_name_00460b50(void* self, void* unused_edx, const char* name);
std::uint32_t __cdecl render_resource_node_format_00556690(const void* descriptor);

// Existing vtable identity written into new block objects.
extern const void* const sky_texture_vtable_005b3ef4[6];

// 0045fae0: ECX=descriptor, advances the +0x08 text pointer past every
// leading '#'-terminated segment, RET, returns the new pointer.
const char* __fastcall sky_vertex_parse_word_0045fae0(void* descriptor, void* unused_edx);

// 00460c60: ECX=receiver, one stack pointer, RET 4, forwards to 00460b50.
std::int32_t __fastcall scene_flare_slot_00460c60(void* self, void* unused_edx, const char* name);

// 00460d40: ECX=receiver, one stack index, RET 4; true for formats 3..5.
int __fastcall sky_grid_slot_00460d40(void* self, void* unused_edx, std::uint32_t index);

// 0045e640: ECX=receiver, two stack words, RET 8, initializes a texture block.
void* __fastcall sky_block_construct_0045e640(void* self, void* unused_edx, std::uint32_t field4, std::uint32_t field_c);

} // namespace porsche
