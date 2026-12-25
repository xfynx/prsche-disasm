// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00456160_2148.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_vtable_callee_00456160(void* self, void* unused, int a, int b) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [ecx]
        push ebx
        push esi
        push edi
        mov esi, dword ptr [eax]
        xor edi, edi
        xor ebx, ebx
        mov dword ptr [esp + 0xc], 0x43c80000
        mov ecx, dword ptr [esi + 8]
        cmp ecx, esi
        je L_00456160_0f0
        push ebp
        mov ebp, dword ptr [esp + 0x24]
L_00456160_026:
        mov edx, dword ptr [ecx + 0x10]
        mov eax, dword ptr [ecx + 0x14]
        fld dword ptr [ebp]
        fsub dword ptr [edx]
        mov dword ptr [esp + 0x18], eax
        fstp dword ptr [esp + 0x24]
        fld dword ptr [ebp + 8]
        fsub dword ptr [edx + 8]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00456160_04e
        fchs
L_00456160_04e:
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 1
        je L_00456160_065
        fchs
L_00456160_065:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00456160_07e
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_00456160_086
L_00456160_07e:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_00456160_086:
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_00456160_0b1
        fld dword ptr [edx + 0xc]
        fadd dword ptr [session_cell_005b2464]
        fld st(1)
        fcompp
        fnstsw ax
        test ah, 1
        je L_00456160_0b1
        fstp dword ptr [esp + 0x10]
        mov edi, dword ptr [ecx + 0x10]
        mov ebx, dword ptr [ecx + 0x14]
        jmp L_00456160_0b3
L_00456160_0b1:
        fstp st(0)
L_00456160_0b3:
        mov eax, dword ptr [ecx + 0xc]
        test eax, eax
        je L_00456160_0ce
        mov ecx, eax
        mov eax, dword ptr [ecx + 8]
        test eax, eax
        je L_00456160_0e7
L_00456160_0c3:
        mov ecx, eax
        mov eax, dword ptr [ecx + 8]
        test eax, eax
        jne L_00456160_0c3
        jmp L_00456160_0e7
L_00456160_0ce:
        mov eax, dword ptr [ecx + 4]
        cmp ecx, dword ptr [eax + 0xc]
        jne L_00456160_0e0
L_00456160_0d6:
        mov ecx, eax
        mov eax, dword ptr [eax + 4]
        cmp ecx, dword ptr [eax + 0xc]
        je L_00456160_0d6
L_00456160_0e0:
        cmp dword ptr [ecx + 0xc], eax
        je L_00456160_0e7
        mov ecx, eax
L_00456160_0e7:
        cmp ecx, esi
        jne L_00456160_026
        pop ebp
L_00456160_0f0:
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [eax], edi
        pop edi
        mov dword ptr [eax + 4], ebx
        pop esi
        pop ebx
        add esp, 0xc
        ret 8
    }
}
}
