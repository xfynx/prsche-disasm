// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_40aed0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0040aed0() {
    __asm {
        mov eax, dword ptr [data_005e6e30]
        test eax, eax
        je L_0040aed0_01c
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [data_005e6e30], 0
L_0040aed0_01c:
        ret
    }
}
}
