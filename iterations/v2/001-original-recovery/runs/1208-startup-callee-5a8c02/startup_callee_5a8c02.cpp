// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a8c02.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005a8c02(void* stream) {
    __asm {
        mov edx, dword ptr [esp + 4]
        dec dword ptr [edx + 4]
        js L_005a8c02_012
        mov ecx, dword ptr [edx]
        movzx eax, byte ptr [ecx]
        inc ecx
        mov dword ptr [edx], ecx
        ret
L_005a8c02_012:
        push edx
        call formatter_stream_fill_005a77aa
        pop ecx
        ret
    }
}
}
