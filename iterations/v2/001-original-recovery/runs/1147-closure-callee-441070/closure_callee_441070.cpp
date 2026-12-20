// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_441070.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00441070(void* param) {
    __asm {
        push 0x60
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00441070_020
        mov ecx, dword ptr [esp + 4]
        push ecx
        mov ecx, eax
        call callee_004409d0
        mov dword ptr [data_006115d8], eax
        ret
L_00441070_020:
        mov dword ptr [data_006115d8], 0
        ret
    }
}
}
