// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523b20.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall child_00523b20(void* self, void* unused_edx, void* text, float value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx]
        push eax
        push ecx
        call child_005240a0
        add esp, 8
        test eax, eax
        je L_00523b20_020
        push eax
        call child_005a21b8
        add esp, 4
        ret 8
L_00523b20_020:
        fld dword ptr [esp + 8]
        ret 8
    }
}
}
