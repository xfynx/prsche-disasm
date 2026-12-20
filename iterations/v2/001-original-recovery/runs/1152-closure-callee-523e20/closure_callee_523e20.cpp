// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_523e20.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_00523e20(void* a, void* b) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        push eax
        push edi
        call callee_00523fb0
        mov esi, eax
        add esp, 8
        test esi, esi
        jl L_00523e20_024
        push esi
        push edi
        call callee_00523e50
        add esp, 8
L_00523e20_024:
        mov eax, esi
        pop edi
        pop esi
        ret
    }
}
}
