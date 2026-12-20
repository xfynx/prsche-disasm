// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4a55a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004a55a0(void* object) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        test esi, esi
        je L_004a55a0_027
        cmp dword ptr [esi], 0
        jne L_004a55a0_01e
        mov eax, dword ptr [esi + 4]
        test eax, eax
        je L_004a55a0_01e
        push eax
        call free_00531f90
        add esp, 4
L_004a55a0_01e:
        push esi
        call free_00531f90
        add esp, 4
L_004a55a0_027:
        pop esi
        ret
    }
}
}
