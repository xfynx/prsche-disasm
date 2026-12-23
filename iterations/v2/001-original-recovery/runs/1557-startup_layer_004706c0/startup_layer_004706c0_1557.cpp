// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004706c0_1557.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall startup_item_predicate_004706c0(void* self, void* unused, void* arg) {
    __asm {
        sub esp, 0x3c
        mov al, 1
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esi + 0x80]
        cmp ecx, 1
        jne L_004706c0_260
        lea eax, [esi + 0xa4]
        add esi, 0xb0
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x34], ecx
        mov dword ptr [esp + 0x2c], edx
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x38], edx
        mov dword ptr [esp + 0x30], eax
        mov eax, dword ptr [esi + 8]
        mov esi, dword ptr [esp + 0x44]
        mov dword ptr [esp + 0x3c], eax
        lea ecx, [esi + 0x7f8]
        mov edx, dword ptr [esi + 0x7f8]
        mov dword ptr [esp + 0x10], edx
        lea edx, [esi + 0xa44]
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [edx]
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [esi + 0x558]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [esp + 0x20], ecx
        mov edx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x24], edx
        mov ecx, dword ptr [eax + 0x518]
        test ecx, ecx
        je L_004706c0_0f2
        lea ecx, [esp + 4]
        lea edx, [esp + 0x10]
        push ecx
        lea eax, [esp + 0x20]
        push edx
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea ecx, [esp + 0x2c]
        lea edx, [esp + 0x14]
        push ecx
        lea eax, [esp + 0x30]
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        lea ecx, [esp + 0x24]
        lea edx, [esp + 0x3c]
        push ecx
        lea eax, [esp + 0x34]
        push edx
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea ecx, [esp + 0x40]
        lea edx, [esp + 0x34]
        push ecx
        lea eax, [esp + 0x44]
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        add esp, 0x40
L_004706c0_0f2:
        fld dword ptr [esp + 0x14]
        fadd dword ptr [session_probe_threshold_005b38ec]
        fcomp dword ptr [esp + 0x2c]
        fnstsw ax
        test ah, 1
        jne L_004706c0_2f1
        fld dword ptr [esp + 0x20]
        fadd dword ptr [session_probe_threshold_005b38ec]
        fcomp dword ptr [esp + 0x2c]
        fnstsw ax
        test ah, 1
        jne L_004706c0_2f1
        fld dword ptr [esp + 0x14]
        fsub dword ptr [session_probe_threshold_005b38ec]
        fcomp dword ptr [esp + 0x2c]
        fnstsw ax
        test ah, 0x41
        je L_004706c0_2f1
        fld dword ptr [esp + 0x20]
        fsub dword ptr [session_probe_threshold_005b38ec]
        fcomp dword ptr [esp + 0x2c]
        fnstsw ax
        test ah, 0x41
        je L_004706c0_2f1
        lea ecx, [esp + 0x28]
        push 0
        lea edx, [esp + 0x14]
        push ecx
        push edx
        mov dword ptr [esp + 0x44], 0
        mov dword ptr [esp + 0x38], 0
        mov dword ptr [esp + 0x2c], 0
        mov dword ptr [esp + 0x20], 0
        call callee_00489cc0
        add esp, 0xc
        test al, al
        jne L_004706c0_2f3
        lea eax, [esi + 0x8bc]
        mov ecx, dword ptr [esi + 0x8bc]
        mov dword ptr [esp + 0x10], ecx
        lea ecx, [esi + 0x980]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], edx
        mov edx, dword ptr [esi + 0x558]
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x20], eax
        mov dword ptr [esp + 0x20], 0
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x24], ecx
        mov eax, dword ptr [edx + 0x518]
        test eax, eax
        je L_004706c0_245
        lea eax, [esp + 4]
        lea ecx, [esp + 0x10]
        push eax
        lea edx, [esp + 0x20]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        lea eax, [esp + 0x2c]
        lea ecx, [esp + 0x14]
        push eax
        lea edx, [esp + 0x30]
        push ecx
        push edx
        push 1
        call vec3_add_batch_00532300
        lea eax, [esp + 0x24]
        lea ecx, [esp + 0x3c]
        push eax
        lea edx, [esp + 0x34]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        lea eax, [esp + 0x40]
        lea ecx, [esp + 0x34]
        push eax
        lea edx, [esp + 0x44]
        push ecx
        push edx
        push 1
        call vec3_add_batch_00532300
        add esp, 0x40
L_004706c0_245:
        lea eax, [esp + 0x28]
        push 0
        lea ecx, [esp + 0x14]
        push eax
        push ecx
        call callee_00489cc0
        add esp, 0xc
        pop esi
        add esp, 0x3c
        ret 4
L_004706c0_260:
        test ecx, ecx
        jne L_004706c0_2f3
        mov eax, dword ptr [esi]
        lea edx, [esp + 4]
        lea ecx, [esp + 0x10]
        push edx
        push ecx
        mov ecx, esi
        call dword ptr [eax + 0x38]
        mov edx, dword ptr [esp + 0x48]
        push eax
        add edx, 0x330
        push edx
        push 1
        call vec3_sub_batch_00532330
        fld dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 0x10
        fnstsw ax
        test ah, 0x40
        je L_004706c0_2c8
        fld dword ptr [esp + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_004706c0_2c8
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004706c0_2d7
L_004706c0_2c8:
        lea eax, [esp + 4]
        fstp st(0)
        push eax
        call vec3_length_00532b20
        add esp, 4
L_004706c0_2d7:
        fld dword ptr [esi + 0x84]
        fxch st(1)
        fcompp
        fnstsw ax
        test ah, 1
        je L_004706c0_2f1
        mov al, 1
        pop esi
        add esp, 0x3c
        ret 4
L_004706c0_2f1:
        xor al, al
L_004706c0_2f3:
        pop esi
        add esp, 0x3c
        ret 4
    }
}
}
