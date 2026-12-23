// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl render_descriptor_bits_00537f90(const void* descriptor_format);
void* __cdecl render_display_texture_create_00535950(std::uint32_t w, std::uint32_t h, std::uint32_t bits, std::uint32_t flags);
void* __cdecl resize_00569640(void* p, std::int32_t size);
void* __cdecl child_005345a0(void* self, void* argument);
}
