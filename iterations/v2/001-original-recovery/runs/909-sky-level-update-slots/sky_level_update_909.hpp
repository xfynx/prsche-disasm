// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Unrecovered callees: ECX=this, EDX scratch, stack arguments and callee cleanup.
void __fastcall sky_owned_block_update_0045df50(
    void* self, void* unused_edx, std::uint32_t third, std::uint32_t fourth);
// These words are the original binary32 argument representations, after the
// caller's FLD/FSTP transport; the final word is copied directly or 1.0f.
void __fastcall sky_map_parameters_00460f40(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t third, std::uint32_t fourth, std::uint32_t fifth);

// Vtable slot 0: ECX=this, four stack words, RET16.
void __fastcall sky_level_basic_update_0045b340(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t third, std::uint32_t fourth);
void __fastcall sky_level_multi_update_0045bce0(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t third, std::uint32_t fourth);

// Vtable slot 3: ECX=this, no stack arguments, RET0.
void __fastcall sky_level_basic_parameters_0045b520(void* self, void* unused_edx);
void __fastcall sky_level_multi_parameters_0045bf00(void* self, void* unused_edx);

} // namespace porsche
