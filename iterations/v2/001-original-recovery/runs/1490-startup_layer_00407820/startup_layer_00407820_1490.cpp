// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00407820_1490.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_call_00407820(unsigned int object) {
    __asm {
        mov eax, dword ptr [session_random_multiplier_005d102c]
        push esi
        imul eax, dword ptr [session_random_state_005d1028]
        mov esi, dword ptr [esp + 8]
        mov dword ptr [session_random_product_00655a0c], eax
        push edi
        and eax, 0xffff
        push esi
        mov dword ptr [session_random_state_005d1028], eax
        call callee_00403000
        push esi
        call callee_0040b330
        push esi
        call callee_00407290
        push esi
        call callee_004075a0
        push esi
        call callee_0040af70
        mov eax, dword ptr [esi + 0xeb8]
        push 0
        push esi
        mov dword ptr [esi + 0xec0], eax
        call callee_00407690
        lea edi, [esi + 0x4e4]
        mov ecx, 0xa
        xor eax, eax
        add esp, 0x1c
        rep stosd
        pop edi
        pop esi
        ret
    }
}
}
