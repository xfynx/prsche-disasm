// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053ece0_1954.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl endpoint_0053ece0(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6) {
    __asm {
        sub esp, 0x10
        push ebx
        mov ebx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 4], 0x461c4000
        mov dword ptr [esp + 0xc], 0x461c4000
        mov al, byte ptr [ebx]
        mov dword ptr [esp + 8], 0xc61c4000
        test al, al
        mov dword ptr [esp + 0x10], 0xc61c4000
        je L_0053ece0_117
        push esi
        mov esi, dword ptr [esp + 0x1c]
        push edi
        push 6
        push esi
        call callee_0053e9c0
        push 0
        push 6
        push esi
        mov edi, eax
        call font_setstate_0053e5c0
        push ebx
        push 0
        push 0
        push esi
        call callee_0053e360
        push edi
        push 6
        push esi
        mov ebx, eax
        call font_setstate_0053e5c0
        mov eax, dword ptr [ebx + 4]
        add esp, 0x30
        test eax, eax
        pop edi
        pop esi
        jle L_0053ece0_1af
        mov ecx, dword ptr [ebx + 8]
        mov edx, eax
        fld dword ptr [esp + 8]
L_0053ece0_07b:
        fld dword ptr [ecx]
        fcomp dword ptr [esp + 4]
        fnstsw ax
        test ah, 0x41
        je L_0053ece0_08e
        fld dword ptr [ecx]
        fstp dword ptr [esp + 4]
L_0053ece0_08e:
        fld dword ptr [ecx + 4]
        fcomp dword ptr [esp + 0xc]
        fnstsw ax
        test ah, 0x41
        je L_0053ece0_0a3
        fld dword ptr [ecx + 4]
        fstp dword ptr [esp + 0xc]
L_0053ece0_0a3:
        fld dword ptr [ecx]
        fld st(1)
        fcompp
        fnstsw ax
        test ah, 0x41
        je L_0053ece0_0b4
        fstp st(0)
        fld dword ptr [ecx]
L_0053ece0_0b4:
        fld dword ptr [ecx + 4]
        fcomp dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        jne L_0053ece0_0c9
        fld dword ptr [ecx + 4]
        fstp dword ptr [esp + 0x10]
L_0053ece0_0c9:
        add ecx, 0x20
        dec edx
        jne L_0053ece0_07b
        fst dword ptr [esp + 8]
L_0053ece0_0d3:
        fld dword ptr [ebx + 0x18]
        fxch st(1)
        fcompp
        fnstsw ax
        test ah, 0x41
        je L_0053ece0_0e8
        fld dword ptr [ebx + 0x18]
        fstp dword ptr [esp + 8]
L_0053ece0_0e8:
        fld dword ptr [ebx + 0x1c]
        fcomp dword ptr [esp + 4]
        fnstsw ax
        test ah, 0x41
        je L_0053ece0_0fd
        fld dword ptr [ebx + 0x1c]
        fstp dword ptr [esp + 4]
L_0053ece0_0fd:
        push ebx
        call callee_0053e540
        fld dword ptr [esp + 8]
        fcomp dword ptr [frame_step_005b2764]
        add esp, 4
        fnstsw ax
        test ah, 0x40
        je L_0053ece0_11f
L_0053ece0_117:
        mov dword ptr [esp + 4], 0
L_0053ece0_11f:
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [frame_step_005b2764]
        pop ebx
        fnstsw ax
        test ah, 0x40
        je L_0053ece0_139
        mov dword ptr [esp + 8], 0
L_0053ece0_139:
        fld dword ptr [esp + 4]
        fcomp dword ptr [sky_noise_offset_005b2760]
        fnstsw ax
        test ah, 0x40
        je L_0053ece0_152
        mov dword ptr [esp + 4], 0
L_0053ece0_152:
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [sky_noise_offset_005b2760]
        fnstsw ax
        test ah, 0x40
        je L_0053ece0_16b
        mov dword ptr [esp + 0xc], 0
L_0053ece0_16b:
        mov eax, dword ptr [esp + 0x1c]
        test eax, eax
        je L_0053ece0_179
        mov ecx, dword ptr [esp]
        mov dword ptr [eax], ecx
L_0053ece0_179:
        mov eax, dword ptr [esp + 0x20]
        test eax, eax
        je L_0053ece0_187
        mov edx, dword ptr [esp + 8]
        mov dword ptr [eax], edx
L_0053ece0_187:
        mov eax, dword ptr [esp + 0x24]
        test eax, eax
        je L_0053ece0_199
        fld dword ptr [esp + 4]
        fsub dword ptr [esp]
        fstp dword ptr [eax]
L_0053ece0_199:
        mov eax, dword ptr [esp + 0x28]
        test eax, eax
        je L_0053ece0_1ab
        fld dword ptr [esp + 0xc]
        fsub dword ptr [esp + 8]
        fstp dword ptr [eax]
L_0053ece0_1ab:
        add esp, 0x10
        ret
L_0053ece0_1af:
        fld dword ptr [esp + 8]
        jmp L_0053ece0_0d3
    }
}
}
