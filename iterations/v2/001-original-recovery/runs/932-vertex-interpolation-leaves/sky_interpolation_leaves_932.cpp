// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f160..0045f170 (17B) and 0045f180..0045f1a0 (33B).
// Literal transcriptions; no calls and no absolute data.
#include "sky_interpolation_leaves_932.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

__declspec(naked) void __fastcall sky_interpolate_x_0045f160(void*, void*, std::uint32_t) {
    __asm {
        fld dword ptr [ecx + 4]
        fsub dword ptr [ecx]
        fmul dword ptr [esp + 4]
        fadd dword ptr [ecx]
        fstp dword ptr [ecx + 8]
        ret 4
    }
}

__declspec(naked) void __fastcall sky_interpolate_xy_0045f180(void*, void*, std::uint32_t) {
    __asm {
        fld dword ptr [ecx + 8]
        fsub dword ptr [ecx]
        fmul dword ptr [esp + 4]
        fadd dword ptr [ecx]
        fstp dword ptr [ecx + 0x10]
        fld dword ptr [ecx + 0xc]
        fsub dword ptr [ecx + 4]
        fmul dword ptr [esp + 4]
        fadd dword ptr [ecx + 4]
        fstp dword ptr [ecx + 0x14]
        ret 4
    }
}

} // namespace porsche
