// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00533fc0_2039.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00533fc0() {
    __asm {
        mov eax, dword ptr [window_shutdown_config_005de620+0x20]
        mov edx, dword ptr [window_shutdown_config_005de620+0x18]
        push esi
        mov esi, dword ptr [window_shutdown_config_005de620+0x14]
        sub eax, edx
        mov edx, dword ptr [window_shutdown_config_005de620+0x1c]
        sub edx, esi
        xor ecx, ecx
        mov cl, byte ptr [window_shutdown_config_005de620+0xd]
        imul eax, edx
        add ecx, 7
        pop esi
        and ecx, 0xfffffff8
        imul eax, ecx
        cdq
        and edx, 7
        add eax, edx
        sar eax, 3
        add eax, 0x12
        cmp ecx, 8
        jne L_00533fc0_047
        add eax, 0x300
L_00533fc0_047:
        ret
    }
}
}
