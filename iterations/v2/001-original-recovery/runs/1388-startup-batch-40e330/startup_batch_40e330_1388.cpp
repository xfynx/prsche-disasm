// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40e330_1388.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall startup_403e40_call_0040e330(void*, void*, float) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        mov ecx, dword ptr [ecx + 4]
        push eax
        push ecx
        call startup_403e40_call_0040e740
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_0040e330_01f
        fchs
L_0040e330_01f:
        fcomp dword ptr [esp + 4]
        fnstsw ax
        test ah, 1
        je L_0040e330_032
        mov eax, 1
        ret 4
L_0040e330_032:
        xor eax, eax
        ret 4
    }
}
}
