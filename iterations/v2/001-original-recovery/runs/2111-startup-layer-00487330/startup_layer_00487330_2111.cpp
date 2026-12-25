// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00487330_2111.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00487330(void* self, void* unused_edx, const void* a, const void* b) {
    __asm {
        mov edx, dword ptr [esp + 4]
        fld dword ptr [edx + 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00487330_01b
        mov eax, 1
        jmp L_00487330_01d
L_00487330_01b:
        xor eax, eax
L_00487330_01d:
        mov byte ptr [ecx], al
        mov eax, dword ptr [edx]
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [edx + 8]
        mov dword ptr [ecx + 8], eax
        mov eax, dword ptr [esp + 8]
        fld dword ptr [eax]
        fsub dword ptr [edx]
        fstp dword ptr [ecx + 0xc]
        fld dword ptr [eax + 8]
        fsub dword ptr [edx + 8]
        fst dword ptr [ecx + 0x10]
        fld dword ptr [ecx + 0xc]
        fld st(0)
        fmul st,st(1)
        fstp dword ptr [esp + 4]
        fstp st(0)
        fld st(0)
        fmul st,st(1)
        fadd dword ptr [esp + 4]
        fstp dword ptr [ecx + 0x14]
        fstp st(0)
        fld dword ptr [ecx + 0x10]
        fld st(0)
        fmul st,st(1)
        fadd dword ptr [esp + 4]
        fdivr dword ptr [_DAT_005b24a8]
        fstp dword ptr [ecx + 0x18]
        fstp st(0)
        ret 8
    }
}
}
