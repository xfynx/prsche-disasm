// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_4030d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004030d0() {
    __asm {
        mov eax, dword ptr [data_005e752c]
        test eax, eax
        je L_004030d0_01c
        push eax
        call application_release_0059f050
        add esp, 4
        mov dword ptr [data_005e752c], 0
L_004030d0_01c:
        mov eax, dword ptr [data_005e66b0]
        test eax, eax
        je L_004030d0_042
        mov ecx, dword ptr [data_00657414]
        test ecx, ecx
        je L_004030d0_042
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [data_005e66b0], 0
L_004030d0_042:
        ret
    }
}
}
