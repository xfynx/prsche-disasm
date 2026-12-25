// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045d2b0_2187.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0045d2b0(void* self, void* unused_edx) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi + 0x50]
        mov ecx, dword ptr [esi + 0x48]
        push eax
        call route_key_weight_0045a560
        fstp dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 4]
        push 1
        push ecx
        mov ecx, dword ptr [esi + 0x48]
        call callee_0045a720
        pop esi
        pop ecx
        ret
    }
}
}
