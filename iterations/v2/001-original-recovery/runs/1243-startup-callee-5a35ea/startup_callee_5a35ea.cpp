// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a35ea.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_005a35ea(void* path, void* mode, int share) {
    __asm {
        push esi
        call callee_005a9d00
        mov esi, eax
        test esi, esi
        jne L_005a35ea_00e
        pop esi
        ret
L_005a35ea_00e:
        push edi
        push esi
        push dword ptr [esp + 0x18]
        push dword ptr [esp + 0x18]
        push dword ptr [esp + 0x18]
        call callee_005a9b90
        push esi
        mov edi, eax
        call formatter_stdio_unlock_pointer_005a373c
        add esp, 0x14
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
