// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4068a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004068a0() {
    __asm {
        push ecx
        mov dword ptr [data_005e7550_group.count], 0
        mov dword ptr [esp], 1
        mov eax, offset data_005e7550_group.value
L_004068a0_018:
        fild dword ptr [esp]
        mov ecx, dword ptr [esp]
        add eax, 4
        inc ecx
        cmp eax, offset data_005e7550_group.end
        fdivr dword ptr [data_005b24a8]
        mov dword ptr [esp], ecx
        fstp dword ptr [eax - 4]
        jl L_004068a0_018
        call callee_0040e670
        call callee_004031f0
        call startup_service_noop_00516950
        pop ecx
        ret
    }
}
}
