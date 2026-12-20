// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5a20a1.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl child_005a20a1(std::int32_t a, std::int32_t b, std::int32_t c, std::int32_t d) {
    __asm {
        push ebp
        mov ebp, esp
        push esi
        push dword ptr [ebp + 0x14]
        call formatter_stdio_lock_pointer_005a36ea
        push dword ptr [ebp + 0x14]
        push dword ptr [ebp + 0x10]
        push dword ptr [ebp + 0xc]
        push dword ptr [ebp + 8]
        call child_005a20d0
        push dword ptr [ebp + 0x14]
        mov esi, eax
        call formatter_stdio_unlock_pointer_005a373c
        add esp, 0x18
        mov eax, esi
        pop esi
        pop ebp
        ret
    }
}
}
