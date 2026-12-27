// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053a0f0_2274.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0053a0f0(void*, void*) {
    __asm {
        sub esp, 0x10
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x20]
        test edi, edi
        je L_0053a0f0_177
        mov ebx, dword ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x28]
        cmp ebx, edx
        jne L_0053a0f0_0de
        lea eax, [ebx + 8]
L_0053a0f0_025:
        fld dword ptr [eax - 4]
        fmul dword ptr [ecx + 0x10]
        fld dword ptr [ecx + 0x20]
        fmul dword ptr [eax]
        mov esi, edx
        add eax, 0x10
        add edx, 0x10
        dec edi
        faddp st(1),st
        fld dword ptr [eax - 0xc]
        fmul dword ptr [ecx + 0x30]
        faddp st(1),st
        fld dword ptr [eax - 0x18]
        fmul dword ptr [ecx]
        faddp st(1),st
        fstp dword ptr [esp + 0xc]
        fld dword ptr [ecx + 0x24]
        fmul dword ptr [eax - 0x10]
        fld dword ptr [eax - 0x14]
        fmul dword ptr [ecx + 0x14]
        mov ebx, dword ptr [esp + 0xc]
        faddp st(1),st
        fld dword ptr [eax - 0xc]
        fmul dword ptr [ecx + 0x34]
        faddp st(1),st
        fld dword ptr [eax - 0x18]
        fmul dword ptr [ecx + 4]
        faddp st(1),st
        fstp dword ptr [esp + 0x10]
        fld dword ptr [eax - 0xc]
        fmul dword ptr [ecx + 0x38]
        fld dword ptr [eax - 0x18]
        fmul dword ptr [ecx + 8]
        faddp st(1),st
        fld dword ptr [ecx + 0x28]
        fmul dword ptr [eax - 0x10]
        faddp st(1),st
        fld dword ptr [eax - 0x14]
        fmul dword ptr [ecx + 0x18]
        faddp st(1),st
        fstp dword ptr [esp + 0x14]
        fld dword ptr [eax - 0x14]
        fmul dword ptr [ecx + 0x1c]
        fld dword ptr [eax - 0xc]
        fmul dword ptr [ecx + 0x3c]
        faddp st(1),st
        fld dword ptr [ecx + 0x2c]
        fmul dword ptr [eax - 0x10]
        faddp st(1),st
        fld dword ptr [ecx + 0xc]
        fmul dword ptr [eax - 0x18]
        mov dword ptr [esi], ebx
        mov ebx, dword ptr [esp + 0x10]
        faddp st(1),st
        mov dword ptr [esi + 4], ebx
        mov ebx, dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x18]
        mov dword ptr [esi + 8], ebx
        mov ebx, dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xc], ebx
        jne L_0053a0f0_025
        pop edi
        pop esi
        pop ebx
        add esp, 0x10
        ret 0xc
L_0053a0f0_0de:
        mov esi, edx
        lea eax, [ebx + 8]
        sub edx, ebx
L_0053a0f0_0e5:
        fld dword ptr [ecx + 0x30]
        fmul dword ptr [eax + 4]
        fld dword ptr [ecx + 0x20]
        fmul dword ptr [eax]
        add eax, 0x10
        add esi, 0x10
        dec edi
        faddp st(1),st
        fld dword ptr [ecx + 0x10]
        fmul dword ptr [eax - 0x14]
        faddp st(1),st
        fld dword ptr [ecx]
        fmul dword ptr [eax - 0x18]
        faddp st(1),st
        fstp dword ptr [esi - 0x10]
        fld dword ptr [ecx + 0x34]
        fmul dword ptr [eax - 0xc]
        fld dword ptr [ecx + 0x24]
        fmul dword ptr [eax - 0x10]
        faddp st(1),st
        fld dword ptr [ecx + 4]
        fmul dword ptr [eax - 0x18]
        faddp st(1),st
        fld dword ptr [eax - 0x14]
        fmul dword ptr [ecx + 0x14]
        faddp st(1),st
        fstp dword ptr [eax + edx - 0x14]
        fld dword ptr [ecx + 0x18]
        fmul dword ptr [eax - 0x14]
        fld dword ptr [ecx + 0x38]
        fmul dword ptr [eax - 0xc]
        faddp st(1),st
        fld dword ptr [ecx + 0x28]
        fmul dword ptr [eax - 0x10]
        faddp st(1),st
        fld dword ptr [ecx + 8]
        fmul dword ptr [eax - 0x18]
        faddp st(1),st
        fstp dword ptr [eax + edx - 0x10]
        fld dword ptr [ecx + 0xc]
        fmul dword ptr [eax - 0x18]
        fld dword ptr [ecx + 0x1c]
        fmul dword ptr [eax - 0x14]
        faddp st(1),st
        fld dword ptr [ecx + 0x3c]
        fmul dword ptr [eax - 0xc]
        faddp st(1),st
        fld dword ptr [ecx + 0x2c]
        fmul dword ptr [eax - 0x10]
        faddp st(1),st
        fstp dword ptr [eax + edx - 0xc]
        jne L_0053a0f0_0e5
L_0053a0f0_177:
        pop edi
        pop esi
        pop ebx
        add esp, 0x10
        ret 0xc
    }
}
}
