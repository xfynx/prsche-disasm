// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_4032d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004032d0() {
    __asm {
        mov ecx, dword ptr [data_005e671c]
        test ecx, ecx
        je L_004032d0_01a
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
        mov dword ptr [data_005e671c], 0
L_004032d0_01a:
        ret
    }
}
}
