// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004138d0_1640.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_004138d0(unsigned int, void*) {
    __asm {
        mov eax, dword ptr [esp + 8]
        test eax, eax
        je L_004138d0_03d
        mov eax, dword ptr [frame_reset_word_00606ac8]
        lea ecx, [eax - 1]
        and eax, 0x1f
        and ecx, 0x1f
        mov edx, dword ptr [ecx*4 + data_005e954c]
        mov ecx, dword ptr [eax*4 + data_005e954c]
        not edx
        and edx, ecx
        mov ecx, dword ptr [esp + 4]
        mov eax, 1
        shl eax, cl
        test eax, edx
        je L_004138d0_060
        mov eax, 1
        ret
L_004138d0_03d:
        mov edx, dword ptr [frame_reset_word_00606ac8]
        mov ecx, dword ptr [esp + 4]
        mov eax, 1
        and edx, 0x1f
        shl eax, cl
        test dword ptr [edx*4 + data_005e954c], eax
        je L_004138d0_060
        mov eax, 1
        ret
L_004138d0_060:
        xor eax, eax
        ret
    }
}
}
