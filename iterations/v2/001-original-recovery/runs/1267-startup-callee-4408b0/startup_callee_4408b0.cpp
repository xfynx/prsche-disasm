// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4408b0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_004408b0(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        xor ecx, ecx
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax], ecx
        ret
    }
}
}
