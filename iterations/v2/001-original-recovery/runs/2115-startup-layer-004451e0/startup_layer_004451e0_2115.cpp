// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004451e0_2115.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004451e0(void* self, void* unused_edx) {
    __asm {
        mov al, byte ptr [ecx + 0x47c]
        test al, al
        je L_004451e0_025
        mov eax, dword ptr [ecx + 0xf4]
        mov edx, dword ptr [ecx + 0x78]
        add eax, 0x4e4
        add ecx, 0x98
        push eax
        push edx
        call callee_00448010
L_004451e0_025:
        ret
    }
}
}
