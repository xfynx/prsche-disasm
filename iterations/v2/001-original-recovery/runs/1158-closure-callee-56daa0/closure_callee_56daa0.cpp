// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_56daa0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __stdcall child_0056daa0(void* object) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov eax, dword ptr [eax + 8]
        ret 4
    }
}
}
