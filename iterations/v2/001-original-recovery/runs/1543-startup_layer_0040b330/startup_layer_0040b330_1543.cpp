// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040b330_1543.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0040b330(void* object) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [session_random_multiplier_005d102c]
        mov dword ptr [esp], 0x3f800000
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and ecx, 0xffff
        and eax, 3
        mov dword ptr [esp + 4], 0x3f666666
        mov dword ptr [esp + 8], 0x3f4ccccd
        mov dword ptr [esp + 0xc], 0x3f333333
        mov edx, dword ptr [esp + eax*4]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [session_random_state_005d1028], ecx
        mov dword ptr [eax + 0xeec], edx
        add esp, 0x10
        ret
    }
}
}
