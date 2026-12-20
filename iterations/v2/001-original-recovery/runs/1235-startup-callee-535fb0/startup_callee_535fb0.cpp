// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_535fb0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00535fb0(void*, void*, void*, void*) {
    __asm {
        mov ecx, dword ptr [ecx + 8]
        sub esp, 0x18
        lea eax, [esp]
        push eax
        push ecx
        call render_resource_texture_query_00554de0
        add esp, 8
        test eax, eax
        je L_00535fb0_034
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [edx], eax
        mov edx, dword ptr [esp + 4]
        mov dword ptr [ecx], edx
        mov al, 1
        add esp, 0x18
        ret 8
L_00535fb0_034:
        xor al, al
        add esp, 0x18
        ret 8
    }
}
}
