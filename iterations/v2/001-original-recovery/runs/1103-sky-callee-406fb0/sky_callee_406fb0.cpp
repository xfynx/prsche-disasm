// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_406fb0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00406fb0(void* object) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        mov ecx, dword ptr [esi + 0x1010]
        test ecx, ecx
        je L_00406fb0_01f
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
        mov dword ptr [esi + 0x1010], 0
L_00406fb0_01f:
        mov ecx, dword ptr [esi + 0x100c]
        test ecx, ecx
        je L_00406fb0_039
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
        mov dword ptr [esi + 0x100c], 0
L_00406fb0_039:
        pop esi
        ret
    }
}
}
