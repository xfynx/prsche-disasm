// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e770_1831.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0041e770(void) {
    __asm {
        mov eax, dword ptr [sim_lists_vec_0060c904]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov eax, dword ptr [eax + 0x40]
        cmp eax, 1
        je L_0041e770_020
        cmp eax, 3
        je L_0041e770_020
        xor al, al
        ret
L_0041e770_020:
        mov al, 1
        ret
    }
}
}
