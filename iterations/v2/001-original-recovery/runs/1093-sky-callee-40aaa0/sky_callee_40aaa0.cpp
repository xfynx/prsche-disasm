// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_40aaa0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0040aaa0(void* self) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        test byte ptr [esi + 0x52c], 2
        je L_0040aaa0_02b
        mov eax, dword ptr [esi + 0x1014]
        test eax, eax
        je L_0040aaa0_02b
        push eax
        call application_release_0059f050
        add esp, 4
        mov dword ptr [esi + 0x1014], 0
L_0040aaa0_02b:
        pop esi
        ret
    }
}
}
