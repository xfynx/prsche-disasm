// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_414c20.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00414c20(unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push eax
        call free_00531f90
        pop ecx
        ret
    }
}
}
