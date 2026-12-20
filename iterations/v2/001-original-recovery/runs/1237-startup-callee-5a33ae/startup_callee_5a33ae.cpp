// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a33ae.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) long __cdecl callee_005a33ae(void*) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        push esi
        call formatter_stdio_lock_pointer_005a36ea
        push esi
        call callee_005a33d0
        push esi
        mov edi, eax
        call formatter_stdio_unlock_pointer_005a373c
        add esp, 0xc
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
