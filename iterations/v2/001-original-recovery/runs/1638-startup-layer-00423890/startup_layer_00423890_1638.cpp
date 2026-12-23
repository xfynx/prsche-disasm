// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00423890_1638.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00423890(void*, void*) {
    __asm {
        mov eax, dword ptr [container_0060c99c]
        push esi
        test eax, eax
        je L_00423890_05d
        mov eax, dword ptr [eax]
        mov esi, dword ptr [eax + 8]
        cmp esi, eax
        je L_00423890_05d
L_00423890_013:
        mov eax, dword ptr [esi + 0x1c]
        push eax
        call free_00531f90
        mov eax, dword ptr [esi + 0xc]
        add esp, 4
        test eax, eax
        je L_00423890_03a
        mov esi, eax
        mov eax, dword ptr [esi + 8]
        test eax, eax
        je L_00423890_053
L_00423890_02f:
        mov esi, eax
        mov eax, dword ptr [esi + 8]
        test eax, eax
        jne L_00423890_02f
        jmp L_00423890_053
L_00423890_03a:
        mov eax, dword ptr [esi + 4]
        cmp esi, dword ptr [eax + 0xc]
        jne L_00423890_04c
L_00423890_042:
        mov esi, eax
        mov eax, dword ptr [eax + 4]
        cmp esi, dword ptr [eax + 0xc]
        je L_00423890_042
L_00423890_04c:
        cmp dword ptr [esi + 0xc], eax
        je L_00423890_053
        mov esi, eax
L_00423890_053:
        mov ecx, dword ptr [container_0060c99c]
        cmp esi, dword ptr [ecx]
        jne L_00423890_013
L_00423890_05d:
        pop esi
        ret
    }
}
}
