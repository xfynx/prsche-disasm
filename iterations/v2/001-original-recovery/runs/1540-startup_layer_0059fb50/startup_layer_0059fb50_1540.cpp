// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059fb50_1540.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall application_container_release_0059fb50(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        xor edi, edi
        mov ecx, dword ptr [esi]
        cmp ecx, edi
        je L_0059fb50_01d
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
        mov dword ptr [esi], edi
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi + 8], edi
        pop edi
        pop esi
        ret
L_0059fb50_01d:
        mov ecx, dword ptr [esi + 4]
        push ecx
        call application_page_release_0059ed90
        add esp, 4
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi + 8], edi
        pop edi
        pop esi
        ret
    }
}
}
