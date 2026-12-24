// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00489370_1763.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00489370(void* self, void* unused_edx, void* arg) {
    __asm {
        push esi
        push edi
        mov edi, ecx
        xor esi, esi
        mov eax, dword ptr [edi + 0x18]
        test eax, eax
        jbe L_00489370_024
        push ebx
        mov ebx, dword ptr [esp + 0x10]
L_00489370_012:
        push ebx
        push esi
        mov ecx, edi
        call sink_00489530
        mov eax, dword ptr [edi + 0x18]
        inc esi
        cmp esi, eax
        jb L_00489370_012
        pop ebx
L_00489370_024:
        pop edi
        pop esi
        ret 4
    }
}
}
