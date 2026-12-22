// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00532800_1482.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00532800(void* a, void* b, void* c) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov ecx, dword ptr [eax]
        mov esi, ecx
        mov dword ptr [esp + 8], ecx
        push esi
        call math_fsin_tau_005327e0
        mov edx, dword ptr [esp + 0x10]
        push esi
        fstp dword ptr [edx]
        call math_fcos_tau_005327f0
        mov eax, dword ptr [esp + 0x18]
        add esp, 8
        fstp dword ptr [eax]
        pop esi
        ret
    }
}
}
