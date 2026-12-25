// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053e2e0_2051.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl callee_0053e2e0(void* context, void* source) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        lea ecx, [esp + 0xc]
        push edi
        mov edi, dword ptr [eax + 0x30]
        push ecx
        xor esi, esi
        call edi
        add esp, 4
        test eax, eax
        je L_0053e2e0_028
L_0053e2e0_019:
        lea edx, [esp + 0x10]
        inc esi
        push edx
        call edi
        add esp, 4
        test eax, eax
        jne L_0053e2e0_019
L_0053e2e0_028:
        mov eax, esi
        pop edi
        pop esi
        ret
    }
}
}
