// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_554e30.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00554e30(void*) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 0x2c]
        and ecx, 0xfffffffd
        or ecx, 1
        mov dword ptr [eax + 0x2c], ecx
        ret
    }
}
}
