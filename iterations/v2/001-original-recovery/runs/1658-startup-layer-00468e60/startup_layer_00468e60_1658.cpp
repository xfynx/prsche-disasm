// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00468e60_1658.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00468e60(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [render_display_00628130]
        push ecx
        fld dword ptr [ecx + 8]
        fstp dword ptr [esp]
        fld dword ptr [ecx + 4]
        push ecx
        fstp dword ptr [esp]
        push 0xff77bbff
        push 0x3f800000
        push 0x3f800000
        push 0
        push 0
        push 0
        call sink_004672f0
        mov ecx, eax
        mov dword ptr [esi + 4], ecx
        mov eax, dword ptr [data_00657d5c]
        test eax, eax
        je L_00468e60_04b
        push 0x3f59999a
        push 0x3e19999a
        jmp L_00468e60_052
L_00468e60_04b:
        push 0x3f800000
        push 0
L_00468e60_052:
        call sink_00466eb0
        mov ecx, dword ptr [render_display_00628130]
        push ecx
        fld dword ptr [ecx + 8]
        fstp dword ptr [esp]
        fld dword ptr [ecx + 4]
        push ecx
        fstp dword ptr [esp]
        push 0
        push 0x3f800000
        push 0x3f800000
        push 0
        push 0
        push 3
        call sink_004672f0
        mov dword ptr [esi + 8], eax
        mov ecx, dword ptr [render_display_00628130]
        push ecx
        fld dword ptr [ecx + 8]
        fstp dword ptr [esp]
        fld dword ptr [ecx + 4]
        push ecx
        fstp dword ptr [esp]
        push 0xff000000
        push 0x3f800000
        push 0x3f800000
        push 0x3f000000
        push 0x3f000000
        push 4
        call sink_004672f0
        mov dword ptr [esi + 0xc], eax
        mov dword ptr [data_00628140], esi
        mov eax, esi
        pop esi
        ret
    }
}
}
