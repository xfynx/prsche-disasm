// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4a55d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_004a55d0(void* stream) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [edx + 8]
        mov eax, dword ptr [ecx]
        add ecx, 4
        mov dword ptr [edx + 8], ecx
        ret
    }
}
}
