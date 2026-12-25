// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00419f50_2209.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00419f50(unsigned int a, unsigned int b) {
    __asm {
        sub esp, 0x10
        call sink_00420e00
        test al, al
        mov eax, dword ptr [esp + 0x18]
        je L_00419f50_015
        or eax, 0xff000000
L_00419f50_015:
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp], eax
        mov dword ptr [esp + 4], eax
        mov dword ptr [esp + 8], eax
        mov dword ptr [esp + 0xc], eax
        lea eax, [esp]
        push eax
        push ecx
        call callee_00419f90
        add esp, 0x18
        ret
    }
}
}
