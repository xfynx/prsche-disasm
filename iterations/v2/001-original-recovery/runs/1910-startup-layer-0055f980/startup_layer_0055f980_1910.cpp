// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055f980_1910.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0055f980(void* record) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        push esi
        mov edi, 1
        call sink_0055f9b0
        add esp, 4
        test eax, eax
        je L_0055f980_026
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [esi + 0x14]
        cmp eax, ecx
        jne L_0055f980_026
        pop edi
        xor eax, eax
        pop esi
        ret
L_0055f980_026:
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
