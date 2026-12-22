// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00532600_1486.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00532600(void* out, const void* in) {
    __asm {
        sub esp, 8
        lea eax, [esp + 4]
        lea ecx, [esp]
        lea edx, [esp + 0x10]
        push eax
        push ecx
        push edx
        call callee_00532800
        fld dword ptr [esp + 0x10]
        mov eax, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0xc]
        xor ecx, ecx
        fstp dword ptr [eax]
        fld dword ptr [esp + 0xc]
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 0x14], ecx
        mov dword ptr [eax + 0x1c], ecx
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [eax + 0x10], 0x3f800000
        fchs
        fstp dword ptr [eax + 8]
        mov dword ptr [eax + 0x18], edx
        mov dword ptr [eax + 0x20], ecx
        add esp, 0x14
        ret
    }
}
}
