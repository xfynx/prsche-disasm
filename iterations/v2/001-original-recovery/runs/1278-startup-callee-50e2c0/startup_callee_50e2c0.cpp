// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_50e2c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_0050e2c0(void* self, void* unused_edx, void* out) {
    __asm {
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [eax + 8]
        mov eax, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        ret 4
    }
}
}
