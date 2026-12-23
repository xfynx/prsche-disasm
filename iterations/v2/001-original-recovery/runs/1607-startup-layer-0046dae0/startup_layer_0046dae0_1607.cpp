// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046dae0_1607.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_0046dae0(void*, void*, void*) {
    __asm {
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [esp + 0xc]
        sub ecx, edx
        sar ecx, 2
        test ecx, ecx
        jle L_0046dae0_024
        push esi
        sub edx, eax
L_0046dae0_018:
        mov esi, dword ptr [edx + eax]
        mov dword ptr [eax], esi
        add eax, 4
        dec ecx
        jne L_0046dae0_018
        pop esi
L_0046dae0_024:
        ret
    }
}
}
