// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004282c0_1612.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004282c0(void*, void*) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov eax, dword ptr [esp + 0xc]
        cmp ecx, edx
        je L_004282c0_02a
        push esi
L_004282c0_011:
        test eax, eax
        je L_004282c0_01f
        mov esi, dword ptr [ecx]
        mov dword ptr [eax], esi
        mov esi, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], esi
L_004282c0_01f:
        add ecx, 8
        add eax, 8
        cmp ecx, edx
        jne L_004282c0_011
        pop esi
L_004282c0_02a:
        ret
    }
}
}
