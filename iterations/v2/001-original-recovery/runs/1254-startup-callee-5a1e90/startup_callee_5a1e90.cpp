// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a1e90.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_005a1e90() {
    __asm {
        push ecx
        cmp eax, 0x1000
        lea ecx, [esp + 8]
        jb L_005a1e90_020
L_005a1e90_00c:
        sub ecx, 0x1000
        sub eax, 0x1000
        test dword ptr [ecx], eax
        cmp eax, 0x1000
        jae L_005a1e90_00c
L_005a1e90_020:
        sub ecx, eax
        mov eax, esp
        test dword ptr [ecx], eax
        mov esp, ecx
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [eax + 4]
        push eax
        ret
    }
}
}
