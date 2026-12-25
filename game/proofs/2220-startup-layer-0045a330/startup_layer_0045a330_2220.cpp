// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045a330_2220.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0045a330(void* self, void* unused_edx, int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [ecx + 0xc], eax
        inc eax
        cmp eax, edx
        mov dword ptr [ecx + 0x10], eax
        jl L_0045a330_019
        mov dword ptr [ecx + 0x10], 0
L_0045a330_019:
        ret 4
    }
}
}
