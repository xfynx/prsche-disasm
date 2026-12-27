// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004af440_2276.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004af440(void*, void*) {
    __asm {
        sub esp, 0x54
        push ebx
        push esi
        push edi
        call callee_0046d9b0
        mov edi, eax
        xor esi, esi
        mov dword ptr [esp + 0xc], 0x461c3c00
        mov dword ptr [esp + 0x14], esi
        mov ebx, dword ptr [edi + 4]
        mov edx, dword ptr [edi]
        sub ebx, edx
        sar ebx, 2
        cmp ebx, esi
        mov dword ptr [esp + 0x10], ebx
        jle L_004af440_171
        push ebp
        mov ebp, dword ptr [esp + 0x68]
L_004af440_036:
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [eax + esi*4]
        lea eax, [esp + 0x1c]
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x38]
        fld dword ptr [eax]
        fsub dword ptr [ebp]
        mov ecx, dword ptr [edi]
        mov ecx, dword ptr [ecx + esi*4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov edx, dword ptr [ecx]
        fnstsw ax
        test ah, 1
        je L_004af440_06f
        lea eax, [esp + 0x28]
        push eax
        call dword ptr [edx + 0x38]
        fld dword ptr [eax]
        fsub dword ptr [ebp]
        fchs
        jmp L_004af440_07c
L_004af440_06f:
        lea eax, [esp + 0x34]
        push eax
        call dword ptr [edx + 0x38]
        fld dword ptr [eax]
        fsub dword ptr [ebp]
L_004af440_07c:
        mov ecx, dword ptr [edi]
        lea eax, [esp + 0x40]
        fstp dword ptr [esp + 0x68]
        mov ecx, dword ptr [ecx + esi*4]
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x38]
        fld dword ptr [eax + 8]
        fsub dword ptr [ebp + 8]
        mov ecx, dword ptr [edi]
        mov ecx, dword ptr [ecx + esi*4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov edx, dword ptr [ecx]
        fnstsw ax
        test ah, 1
        je L_004af440_0bb
        lea eax, [esp + 0x4c]
        push eax
        call dword ptr [edx + 0x38]
        fld dword ptr [eax + 8]
        fsub dword ptr [ebp + 8]
        fchs
        jmp L_004af440_0c9
L_004af440_0bb:
        lea eax, [esp + 0x58]
        push eax
        call dword ptr [edx + 0x38]
        fld dword ptr [eax + 8]
        fsub dword ptr [ebp + 8]
L_004af440_0c9:
        fld dword ptr [esp + 0x68]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004af440_0e6
        fmul dword ptr [data_005b2468]
        fadd dword ptr [esp + 0x68]
        fstp dword ptr [esp + 0x68]
        jmp L_004af440_0f8
L_004af440_0e6:
        fld dword ptr [esp + 0x68]
        fmul dword ptr [data_005b2468]
        fadd st,st(1)
        fstp dword ptr [esp + 0x68]
        fstp st(0)
L_004af440_0f8:
        fld dword ptr [esp + 0x68]
        fcomp dword ptr [data_005b2400]
        fnstsw ax
        test ah, 0x41
        je L_004af440_158
        fld dword ptr [esp + 0x68]
        fcomp dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_004af440_158
        mov eax, dword ptr [edi]
        push 0
        push 0x5cfde8
        push 0x5cf908
        mov ecx, dword ptr [eax + esi*4]
        push 0
        push ecx
        call callee_005a134b
        mov ebx, eax
        add esp, 0x14
        test ebx, ebx
        je L_004af440_154
        mov ecx, ebx
        call callee_004ac170
        cmp word ptr [eax + 0xc], 1
        jne L_004af440_154
        mov edx, dword ptr [esp + 0x68]
        mov dword ptr [esp + 0x18], ebx
        mov dword ptr [esp + 0x10], edx
L_004af440_154:
        mov ebx, dword ptr [esp + 0x14]
L_004af440_158:
        inc esi
        cmp esi, ebx
        jl L_004af440_036
        mov ecx, dword ptr [esp + 0x18]
        pop ebp
        test ecx, ecx
        je L_004af440_171
        push 1
        call callee_004ac0e0
L_004af440_171:
        pop edi
        pop esi
        pop ebx
        add esp, 0x54
        ret
    }
}
}
