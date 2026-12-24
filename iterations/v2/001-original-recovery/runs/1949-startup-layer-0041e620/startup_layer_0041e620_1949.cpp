// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e620_1949.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0041e620(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [sim_lists_vec_0060c904]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov ecx, dword ptr [eax + 0x44]
        test ecx, ecx
        jne L_0041e620_01f
        mov dword ptr [eax + 0x44], 2
        ret
L_0041e620_01f:
        inc ecx
        mov dword ptr [eax + 0x44], ecx
        mov eax, dword ptr [sim_lists_vec_0060c904]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov ecx, 4
        cmp dword ptr [eax + 0x44], ecx
        jle L_0041e620_040
        mov dword ptr [eax + 0x44], ecx
L_0041e620_040:
        ret
    }
}
}
