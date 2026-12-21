// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040f0b0_1403.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_reset_0040f0b0(void* frame) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        add eax, 0xad4
        xor ecx, ecx
        mov edx, eax
        mov esi, 8
        mov dword ptr [eax + 0x24], ecx
        mov dword ptr [eax + 0x20], ecx
        mov dword ptr [eax + 0x3c], ecx
        mov dword ptr [eax + 0x40], ecx
        mov dword ptr [eax + 0x44], ecx
        mov dword ptr [eax + 0x48], ecx
        mov dword ptr [eax + 0x4c], ecx
        mov dword ptr [eax + 0x50], 0x1c0
L_0040f0b0_02f:
        mov dword ptr [edx + 0x54], ecx
        mov dword ptr [edx], ecx
        add edx, 4
        dec esi
        jne L_0040f0b0_02f
        mov dword ptr [eax + 0x74], ecx
        mov dword ptr [eax + 0x78], ecx
        mov dword ptr [eax + 0x7c], ecx
        mov dword ptr [eax + 0x84], ecx
        mov dword ptr [eax + 0x80], ecx
        mov dword ptr [eax + 0x88], ecx
        mov dword ptr [eax + 0x8c], ecx
        mov dword ptr [eax + 0x90], ecx
        mov dword ptr [eax + 0x94], ecx
        mov dword ptr [eax + 0x22c], ecx
        mov dword ptr [eax + 0x230], ecx
        mov dword ptr [eax + 0x234], ecx
        mov dword ptr [eax + 0x238], ecx
        mov dword ptr [eax + 0x23c], ecx
        mov dword ptr [eax + 0x240], ecx
        mov dword ptr [eax + 0x244], ecx
        mov dword ptr [eax + 0x248], ecx
        mov dword ptr [eax + 0x24c], ecx
        mov dword ptr [eax + 0x250], ecx
        mov dword ptr [eax + 0x254], ecx
        pop esi
        ret
    }
}
}
