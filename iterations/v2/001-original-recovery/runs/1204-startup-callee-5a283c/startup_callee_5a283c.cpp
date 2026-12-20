// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a283c.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005a283c(char* buffer, const char* format, ...) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x20
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [ebp - 0x14], 0x49
        push eax
        mov dword ptr [ebp - 0x18], eax
        mov dword ptr [ebp - 0x20], eax
        call formatter_strlen_005a6730
        mov dword ptr [ebp - 0x1c], eax
        lea eax, [ebp + 0x10]
        push eax
        lea eax, [ebp - 0x20]
        push dword ptr [ebp + 0xc]
        push eax
        call child_005a81a6
        add esp, 0x10
        leave
        ret
    }
}
}
