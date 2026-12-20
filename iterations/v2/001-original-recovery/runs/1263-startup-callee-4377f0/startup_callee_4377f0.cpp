// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4377f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_004377f0(void* self, void* unused) {
    __asm {
        mov eax, ecx
        xor ecx, ecx
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax], offset startup_vtable_005b358c
        ret
    }
}
}
