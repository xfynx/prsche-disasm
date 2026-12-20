// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "main_callee_523ad0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall child_00523ad0(void*, void*, std::uint32_t, std::uint32_t) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx]
        push eax
        push ecx
        call child_005240a0
        add esp, 8
        test eax, eax
        je L_00523ad0_020
        push eax
        call crt_atoi_005a1f4a
        add esp, 4
        ret 8
L_00523ad0_020:
        mov eax, dword ptr [esp + 8]
        ret 8
    }
}
}
