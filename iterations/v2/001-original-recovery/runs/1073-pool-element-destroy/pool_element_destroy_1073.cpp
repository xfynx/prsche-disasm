// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_element_destroy_1073.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall pool_element_destroy_0044de00(void*, void*, unsigned int) {
    __asm {
        mov al, byte ptr [esp + 4]
        push esi
        test al, 1
        mov esi, ecx
        je L_0044de00_014
        push esi
        call application_release_0059f050
        add esp, 4
L_0044de00_014:
        mov eax, esi
        pop esi
        ret 4
    }
}
}
