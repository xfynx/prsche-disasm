// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a361b.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_005a361b(const char*, const char*) {
    __asm {
        push 0x40
        push dword ptr [esp + 0xc]
        push dword ptr [esp + 0xc]
        call callee_005a35ea
        add esp, 0xc
        ret
    }
}
}
