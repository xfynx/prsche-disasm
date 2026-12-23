// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00403000_1541.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00403000(void* arg) {
    __asm {
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov ecx, eax
        mov dword ptr [session_random_product_00655a0c], eax
        and ecx, 0xffff
        mov dword ptr [session_random_state_005d1028], ecx
        mov ecx, dword ptr [esp + 4]
        shr eax, 8
        mov edx, dword ptr [ecx + 0xe38]
        and eax, 3
        mov eax, dword ptr [edx + eax*4 + 0xc]
        mov dword ptr [ecx + 0xec8], eax
        ret
    }
}
}
