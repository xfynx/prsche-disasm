// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a8c1c.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005a8c1c(int character,void* stream) {
    __asm {
        cmp dword ptr [esp + 4], -1
        je L_005a8c1c_016
        push dword ptr [esp + 8]
        push dword ptr [esp + 8]
        call formatter_stream_ungetc_core_005acdff
        pop ecx
        pop ecx
L_005a8c1c_016:
        ret
    }
}
}
