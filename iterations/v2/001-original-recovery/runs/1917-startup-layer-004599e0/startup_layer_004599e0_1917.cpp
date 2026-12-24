// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004599e0_1917.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004599e0(void* self, void* unused_edx) {
    __asm {
        mov edx, dword ptr [scene_flare_resource_00627e18]
        push esi
        xor eax, eax
        mov esi, dword ptr [edx + 0x104]
        lea edx, [esi + 0xce8]
L_004599e0_015:
        cmp dword ptr [edx], 0
        jne L_004599e0_024
        dec eax
        sub edx, 0x3c
        test eax, eax
        jge L_004599e0_015
        xor eax, eax
L_004599e0_024:
        lea eax, [eax + eax*2]
        lea eax, [eax + eax*4]
        lea edx, [esi + eax*4 + 0xce8]
        pop esi
        mov dword ptr [ecx], edx
        ret
    }
}
}
