// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523aa0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00523aa0(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00523aa0_018
        push eax
        call callee_00523e00
        add esp, 4
        mov dword ptr [esi], 0
L_00523aa0_018:
        mov eax, dword ptr [esi + 4]
        test eax, eax
        je L_00523aa0_02c
        push eax
        call callee_0056dae0
        mov dword ptr [esi + 4], 0
L_00523aa0_02c:
        pop esi
        ret
    }
}
}
