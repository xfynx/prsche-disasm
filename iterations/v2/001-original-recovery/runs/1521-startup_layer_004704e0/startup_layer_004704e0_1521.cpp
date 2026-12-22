// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004704e0_1521.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall startup_item_test_004704e0(void* self, void* unused_edx, void* object) {
    __asm {
        sub esp, 0x18
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x28]
        mov esi, ecx
        push edi
        call startup_item_predicate_004706c0
        cmp al, 1
        jne L_004704e0_1d7
        lea eax, [esi + 0xc8]
        xor bl, bl
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0xc], ecx
        fld dword ptr [esp + 0xc]
        mov edx, dword ptr [eax + 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], edx
        mov dword ptr [esp + 0x14], eax
        fnstsw ax
        test ah, 0x40
        je L_004704e0_069
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_004704e0_069
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004704e0_08a
L_004704e0_069:
        lea ecx, [edi + 0x37c]
        lea edx, [esp + 0xc]
        push ecx
        push edx
        call vec3_dot_00532910
        fcomp dword ptr [render_surface_half_005b23f0]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        jne L_004704e0_08c
L_004704e0_08a:
        mov bl, 1
L_004704e0_08c:
        cmp bl, 1
        jne L_004704e0_1d5
        lea eax, [esi + 0xbc]
        xor bl, bl
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x18], ecx
        fld dword ptr [esp + 0x18]
        mov edx, dword ptr [eax + 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x20], eax
        fnstsw ax
        test ah, 0x40
        je L_004704e0_0e8
        fld dword ptr [esp + 0x1c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_004704e0_0e8
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004704e0_184
L_004704e0_0e8:
        lea ecx, [edi + 0x33c]
        mov edx, dword ptr [edi + 0x33c]
        mov dword ptr [esp + 0xc], edx
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x10], eax
        mov ecx, dword ptr [ecx + 8]
        fnstsw ax
        mov dword ptr [esp + 0x14], ecx
        test ah, 0x40
        je L_004704e0_139
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_004704e0_139
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004704e0_14d
L_004704e0_139:
        lea edx, [esp + 0xc]
        lea eax, [esp + 0xc]
        push edx
        push eax
        call vec3_normalize_005328d0
        add esp, 8
        jmp L_004704e0_165
L_004704e0_14d:
        mov dword ptr [esp + 0xc], 0
        mov dword ptr [esp + 0x10], 0x3f800000
        mov dword ptr [esp + 0x14], 0
L_004704e0_165:
        lea ecx, [esp + 0xc]
        lea edx, [esp + 0x18]
        push ecx
        push edx
        call vec3_dot_00532910
        fcomp dword ptr [render_surface_half_005b23f0]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        jne L_004704e0_186
L_004704e0_184:
        mov bl, 1
L_004704e0_186:
        cmp bl, 1
        jne L_004704e0_1d5
        fld dword ptr [esi + 0x90]
        fld dword ptr [edi + 0x35c]
        fadd dword ptr [session_scale_005b2604]
        fcompp
        fnstsw ax
        test ah, 0x41
        jne L_004704e0_1ca
        fld dword ptr [esi + 0x94]
        fadd dword ptr [session_scale_005b2604]
        fcomp dword ptr [edi + 0x35c]
        fnstsw ax
        test ah, 0x41
        jne L_004704e0_1ca
        pop edi
        mov al, bl
        pop esi
        pop ebx
        add esp, 0x18
        ret 4
L_004704e0_1ca:
        pop edi
        pop esi
        xor al, al
        pop ebx
        add esp, 0x18
        ret 4
L_004704e0_1d5:
        mov al, bl
L_004704e0_1d7:
        pop edi
        pop esi
        pop ebx
        add esp, 0x18
        ret 4
    }
}
}
