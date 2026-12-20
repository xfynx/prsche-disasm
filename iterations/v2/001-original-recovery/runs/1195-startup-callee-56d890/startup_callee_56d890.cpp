// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_56d890.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __stdcall child_0056d890(void* block) {
    __asm {
        push edi
        mov edi, dword ptr [esp + 8]
        test edi, edi
        mov eax, 1
        je L_0056d890_02c
        mov eax, dword ptr [edi]
        push esi
        push eax
        call crt_fclose_005a2024
        mov esi, eax
        add esp, 4
        neg esi
        sbb esi, esi
        push edi
        inc esi
        call child_0056dae0
        and esi, eax
        mov eax, esi
        pop esi
L_0056d890_02c:
        pop edi
        ret 4
    }
}
}
