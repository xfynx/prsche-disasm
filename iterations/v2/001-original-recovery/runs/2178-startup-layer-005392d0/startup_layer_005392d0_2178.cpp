// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005392d0_2178.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_005392d0(void* self, void* unused_edx, std::uint32_t a, std::uint32_t b, std::uint32_t c) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        lea edi, [esi + 0x148]
        mov dword ptr [esi + 0x220], 1
        mov ecx, edi
        call render_matrix_identity_00539c90
        mov eax, dword ptr [esi + 0x210]
        fld dword ptr [esp + 0xc]
        mov dword ptr [edi], eax
        mov eax, dword ptr [esp + 0xc]
        fmul dword ptr [esi + 0x214]
        fchs
        fstp dword ptr [edi + 0x14]
        fld dword ptr [esp + 0x14]
        fsub dword ptr [esp + 0x10]
        fld dword ptr [_DAT_005b2624]
        mov ecx, dword ptr [esi + 0x218]
        fdiv st,st(1)
        mov dword ptr [edi + 0x30], ecx
        mov edx, dword ptr [esi + 0x21c]
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [edi + 0x34], edx
        mov edx, dword ptr [esp + 0x14]
        fstp dword ptr [edi + 0x28]
        fld dword ptr [esp + 0x10]
        fdiv st,st(1)
        fchs
        fstp dword ptr [edi + 0x38]
        mov dword ptr [esi + 0xe4], eax
        mov eax, dword ptr [esi + 0x1d0]
        inc eax
        mov dword ptr [esi + 0xec], ecx
        mov dword ptr [esi + 0xe8], edx
        mov dword ptr [esi + 0xf0], 0x3f800000
        mov dword ptr [esi + 0xf4], 0
        mov dword ptr [esi + 0x1d0], eax
        pop edi
        pop esi
        fstp st(0)
        ret 0xc
    }
}
}
