// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a3531.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_005a3531(void*, long, int) {
    __asm {
        push ebp
        mov ebp, esp
        push esi
        push dword ptr [ebp + 8]
        call formatter_stdio_lock_pointer_005a36ea
        push dword ptr [ebp + 0x10]
        push dword ptr [ebp + 0xc]
        push dword ptr [ebp + 8]
        call callee_005a355d
        push dword ptr [ebp + 8]
        mov esi, eax
        call formatter_stdio_unlock_pointer_005a373c
        add esp, 0x14
        mov eax, esi
        pop esi
        pop ebp
        ret
    }
}
}
