// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00474b90_2205.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_00474b90(void* self, void* unused_edx, void* arg) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov esi, ecx
        push edi
        call tiny_vptr2_00474ac0
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi], 0x5b4674
        mov eax, esi
        pop edi
        pop esi
        ret 4
    }
}
}
