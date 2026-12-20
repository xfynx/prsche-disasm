// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_40e670.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0040e670() {
    __asm {
        mov eax, dword ptr [data_00628bc0]
        xor edx, edx
        mov ecx, dword ptr [eax + 0xc]
        mov eax, dword ptr [ecx + 0x88]
        mov dword ptr [startup_branch_flags], 1
        test eax, eax
        sete dl
        mov dword ptr [startup_branch_flags+8], edx
        mov dword ptr [startup_branch_flags+4], 0xbe
        ret
    }
}
}
