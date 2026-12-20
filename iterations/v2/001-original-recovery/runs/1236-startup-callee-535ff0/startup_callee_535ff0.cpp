// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_535ff0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00535ff0(void*, void*) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        push eax
        call callee_00554e30
        pop ecx
        ret
    }
}
}
