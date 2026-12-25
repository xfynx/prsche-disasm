// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005391b0_2180.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_005391b0(void* self, void* unused_edx, std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        lea edi, [esi + 0x148]
        mov ecx, edi
        call render_matrix_identity_00539c90
        fld dword ptr [esp + 0xc]
        fmul dword ptr [data_005bb894]
        mov ecx, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0xc]
        fptan
        fstp st(0)
        fdivr dword ptr [_DAT_005b24a8]
        fld st(0)
        fmul dword ptr [esi + 0x200]
        fstp dword ptr [edi]
        fmul dword ptr [esi + 0x204]
        fmul dword ptr [esp + 0x10]
        fchs
        fstp dword ptr [edi + 0x14]
        fld dword ptr [esi + 0x208]
        fchs
        fstp dword ptr [edi + 0x20]
        fld dword ptr [esi + 0x20c]
        fchs
        fstp dword ptr [edi + 0x24]
        fld dword ptr [esp + 0x18]
        fsub dword ptr [esp + 0x14]
        mov dword ptr [edi + 0x28], 0xbf800000
        mov dword ptr [edi + 0x3c], 0x3f800000
        mov dword ptr [esi + 0xcc], eax
        mov eax, dword ptr [esp + 0x10]
        fdivr dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xd8], eax
        mov eax, dword ptr [esi + 0x1d0]
        inc eax
        mov dword ptr [esi + 0xd0], ecx
        mov dword ptr [esi + 0xd4], edx
        mov dword ptr [esi + 0x220], 0
        mov dword ptr [esi + 0x1d0], eax
        pop edi
        fst dword ptr [esi + 0xdc]
        fmul dword ptr [esp + 0x10]
        fchs
        fstp dword ptr [esi + 0xe0]
        fld dword ptr [esp + 8]
        fmul dword ptr [data_005bb890]
        fld st(0)
        fmul dword ptr [esp + 0xc]
        fstp dword ptr [esp + 0x14]
        fld st(0)
        fptan
        fstp st(0)
        fstp dword ptr [esi + 0xf8]
        fld dword ptr [data_005bb88c]
        fsub st,st(1)
        fsin
        fstp dword ptr [esi + 0xfc]
        fstp st(0)
        fld dword ptr [esp + 0x14]
        fptan
        fstp st(0)
        fstp dword ptr [esi + 0x100]
        fld dword ptr [data_005bb88c]
        fsub dword ptr [esp + 0x14]
        fsin
        fstp dword ptr [esi + 0x104]
        pop esi
        ret 0x10
    }
}
}
