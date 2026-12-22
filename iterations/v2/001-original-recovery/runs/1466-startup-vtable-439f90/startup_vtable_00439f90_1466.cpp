// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00439f90_1466.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_00439f90(void* self, void* unused, int arg) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x110
        mov eax, dword ptr [data_0065b928]
        push ebx
        push esi
        push edi
        test eax, eax
        mov esi, ecx
        mov byte ptr [ebp - 1], 1
        je L_00439f90_076
        mov eax, dword ptr [esi + 0x2c0]
        mov edi, dword ptr [esi + 0xb0]
        xor ebx, ebx
        test eax, eax
        jle L_00439f90_032
        lea edi, [edi + eax*4]
        mov ebx, eax
L_00439f90_032:
        mov eax, dword ptr [esi]
        mov ecx, esi
        call dword ptr [eax + 0x40]
        cmp ebx, eax
        jae L_00439f90_061
        mov ecx, dword ptr [edi]
        push 0
        push 0x5cd680
        push 0x5cd668
        push 0
        push ecx
        call startup_vtable_callee_005a134b
        add esp, 0x14
        test eax, eax
        je L_00439f90_061
        mov ecx, eax
        call startup_vtable_callee_0043e670
L_00439f90_061:
        mov dword ptr [esi + 0x2c0], 0
        pop edi
        pop esi
        mov al, 1
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
L_00439f90_076:
        mov edi, dword ptr [esi + 0xf4]
        mov al, byte ptr [edi + 0x7f]
        test al, al
        jne L_00439f90_08e
        pop edi
        pop esi
        xor al, al
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
L_00439f90_08e:
        push 0
        call startup_vtable_callee_00465d80
        mov ecx, dword ptr [edi + 0x520]
        add esp, 4
        cmp ecx, eax
        jne L_00439f90_0d0
        push 0
        call startup_vtable_callee_00465770
        add esp, 4
        test eax, eax
        jne L_00439f90_0bb
        pop edi
        pop esi
        xor al, al
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
L_00439f90_0bb:
        mov dl, byte ptr [data_00627f43]
        shr dl, 3
        and dl, 1
        mov byte ptr [ebp - 0x21], dl
        jne L_00439f90_426
L_00439f90_0d0:
        mov ebx, dword ptr [data_006197c4]
        mov dword ptr [ebp - 0x10], 7
        xor edi, edi
        mov dword ptr [ebp - 0x20], ebx
        call startup_vtable_callee_0053c3d0
        cmp eax, 0x2800000
        jge L_00439f90_0f3
        mov edi, 1
L_00439f90_0f3:
        mov ebx, dword ptr [ebx*4 + data_005cd5b8]
        mov eax, dword ptr [data_00657424]
        add ebx, edi
        cmp eax, 2
        mov eax, dword ptr [ebp - 0x20]
        jl L_00439f90_114
        test eax, eax
        jbe L_00439f90_116
        test edi, edi
        jne L_00439f90_114
        dec ebx
        jmp L_00439f90_12c
L_00439f90_114:
        test eax, eax
L_00439f90_116:
        jne L_00439f90_12c
        mov ecx, dword ptr [esi + 0xf4]
        test byte ptr [ecx + 0x52c], 8
        je L_00439f90_12c
        test edi, edi
        jne L_00439f90_12c
        inc ebx
L_00439f90_12c:
        mov edx, dword ptr [esi + 0xf4]
        test byte ptr [edx + 0x52c], 0x10
        je L_00439f90_14c
        test edi, edi
        je L_00439f90_14a
        test eax, eax
        jne L_00439f90_14a
        mov ebx, 1
        jmp L_00439f90_14c
L_00439f90_14a:
        xor ebx, ebx
L_00439f90_14c:
        mov edi, dword ptr [esi + 0xb0]
        mov eax, dword ptr [esi + 0xb4]
        cmp edi, eax
        mov dword ptr [ebp - 8], 1
        je L_00439f90_18a
L_00439f90_163:
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        test eax, eax
        je L_00439f90_184
        mov ecx, dword ptr [ebp - 8]
        mov eax, dword ptr [esi + 0xb4]
        add edi, 4
        inc ecx
        cmp edi, eax
        mov dword ptr [ebp - 8], ecx
        jne L_00439f90_163
        jmp L_00439f90_18a
L_00439f90_184:
        mov ecx, dword ptr [ebp - 8]
        mov dword ptr [ebp - 0x10], ecx
L_00439f90_18a:
        mov eax, dword ptr [ebp - 0x10]
        mov edx, dword ptr [esi + 0xf4]
        sub eax, ebx
        add edx, 0x330
        mov dword ptr [ebp - 0x10], eax
        mov eax, dword ptr [edx]
        mov dword ptr [ebp - 0x30], eax
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [ebp - 0x2c], ecx
        lea ecx, [ebp - 0x3c]
        mov edx, dword ptr [edx + 8]
        push ecx
        mov ecx, esi
        mov dword ptr [ebp - 0x28], edx
        call dword ptr [eax + 0x14]
        mov edx, dword ptr [eax]
        fld dword ptr [ebp - 0x30]
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [ebp - 0x1c], edx
        fsub dword ptr [ebp - 0x1c]
        mov edx, dword ptr [eax + 8]
        mov dword ptr [ebp - 0x18], ecx
        mov ecx, dword ptr [esi + 0xf4]
        mov dword ptr [ebp - 0x14], edx
        lea eax, [ebp - 0x30]
        add ecx, 0x364
        fstp dword ptr [ebp - 0x30]
        fld dword ptr [ebp - 0x2c]
        fsub dword ptr [ebp - 0x18]
        push eax
        push ecx
        lea ecx, [ebp - 0x110]
        fstp dword ptr [ebp - 0x2c]
        fld dword ptr [ebp - 0x28]
        fsub dword ptr [ebp - 0x14]
        fstp dword ptr [ebp - 0x28]
        call startup_vtable_callee_00539cd0
        mov eax, dword ptr [esi + 0xf4]
        mov dword ptr [ebp - 0x34], 0x3f800000
        add eax, 0x3a8
        mov edi, dword ptr [ebp - 0x34]
        mov edx, dword ptr [eax]
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [ebp - 0x40], edx
        mov edx, dword ptr [eax + 8]
        fld dword ptr [ebp - 0x40]
        fmul dword ptr [data_005b2628]
        mov eax, dword ptr [ebp - 0x40]
        mov dword ptr [ebp - 0x3c], ecx
        mov dword ptr [ebp - 0x60], eax
        mov dword ptr [ebp - 0x70], eax
        mov dword ptr [ebp - 0x50], eax
        mov dword ptr [ebp - 0x38], edx
        fstp dword ptr [ebp - 0x60]
        fld dword ptr [ebp - 0x38]
        mov dword ptr [ebp - 0x6c], ecx
        mov dword ptr [ebp - 0x5c], ecx
        mov dword ptr [ebp - 0x4c], ecx
        lea eax, [ebp - 0xd0]
        lea ecx, [ebp - 0x70]
        push eax
        fchs
        push ecx
        mov dword ptr [ebp - 0x48], edx
        fstp dword ptr [ebp - 0x48]
        push 3
        lea ecx, [ebp - 0x110]
        mov dword ptr [ebp - 0x68], edx
        mov dword ptr [ebp - 0x64], edi
        mov dword ptr [ebp - 0x58], edx
        mov dword ptr [ebp - 0x54], edi
        mov dword ptr [ebp - 0x44], edi
        call startup_vtable_callee_0053a0f0
        mov ecx, dword ptr [data_00628130]
        lea edx, [ebp - 0xa0]
        lea eax, [ebp - 0xd0]
        push edx
        mov edx, dword ptr [ecx + 0x10]
        push eax
        push 1
        mov ecx, dword ptr [edx + 0xc]
        call startup_vtable_callee_00539700
        mov edx, dword ptr [data_00628130]
        lea eax, [ebp - 0x90]
        push eax
        lea ecx, [ebp - 0xc0]
        mov eax, dword ptr [edx + 0x10]
        push ecx
        push 1
        mov ecx, dword ptr [eax + 0xc]
        call startup_vtable_callee_00539700
        mov eax, dword ptr [data_00628130]
        lea ecx, [ebp - 0x80]
        push ecx
        lea edx, [ebp - 0xb0]
        mov ecx, dword ptr [eax + 0x10]
        push edx
        push 1
        mov ecx, dword ptr [ecx + 0xc]
        call startup_vtable_callee_00539700
        fld dword ptr [ebp - 0x90]
        fsub dword ptr [ebp - 0xa0]
        fld dword ptr [ebp - 0x8c]
        fsub dword ptr [ebp - 0x9c]
        fld st(0)
        fmul st,st(1)
        fld st(2)
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [ebp - 8]
        mov edx, dword ptr [ebp - 8]
        fstp st(0)
        fstp st(0)
        fld dword ptr [ebp - 0x80]
        fsub dword ptr [ebp - 0xa0]
        fld dword ptr [ebp - 0x7c]
        fsub dword ptr [ebp - 0x9c]
        sar edx, 1
        add edx, 0x1fc00000
        fld st(0)
        fmul st,st(1)
        fld st(2)
        fmul st,st(3)
        mov dword ptr [ebp - 0xc], edx
        faddp st(1),st
        fstp dword ptr [ebp - 8]
        mov eax, dword ptr [ebp - 8]
        fstp st(0)
        fstp st(0)
        fld dword ptr [ebp - 0xc]
        sar eax, 1
        add eax, 0x1fc00000
        mov dword ptr [ebp - 8], eax
        fadd dword ptr [ebp - 8]
        fild dword ptr [data_00657a48]
        fdivr dword ptr [data_005b2a8c]
        fmulp st(1),st
        fst dword ptr [ebp - 0xc]
        fcomp dword ptr [data_005b2600]
        fnstsw ax
        test ah, 0x41
        je L_00439f90_375
        mov byte ptr [ebp - 1], 0
        pop edi
        mov al, byte ptr [ebp - 1]
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
L_00439f90_375:
        mov ecx, dword ptr [ebp - 0xc]
        mov dword ptr [ebp - 8], 0x42f00000
        mov edx, dword ptr [ebp - 8]
        mov eax, 0x5f400000
        sar edx, 1
        sub eax, edx
        sar ecx, 1
        mov dword ptr [ebp - 0xc], eax
        add ecx, 0x1fc00000
        fld dword ptr [ebp - 0xc]
        mov dword ptr [ebp - 0x14], ecx
        fmul dword ptr [ebp - 0x14]
        fsubr dword ptr [data_005b24a8]
        fcom dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00439f90_3ba
        fstp st(0)
        fld dword ptr [data_005b23f8]
L_00439f90_3ba:
        mov edx, dword ptr [esi + 0xf4]
        mov ecx, dword ptr [ebp - 0x10]
        dec ecx
        mov dword ptr [ebp - 0x14], 0
        mov al, byte ptr [edx + 0x52c]
        mov dword ptr [ebp - 0x18], ecx
        fimul dword ptr [ebp - 0x18]
        test al, 0x10
        jne L_00439f90_3eb
        fld st(0)
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [data_005b23f0]
        fmulp st(1),st
L_00439f90_3eb:
        fsub qword ptr [data_005b2778]
        fstp dword ptr [ebp - 0x14]
        fld dword ptr [ebp - 0x14]
        fistp dword ptr [ebp - 0xc]
        mov eax, dword ptr [ebp - 0xc]
        mov edx, dword ptr [esi]
        mov ecx, esi
        add ebx, eax
        call dword ptr [edx + 0x40]
        cmp dword ptr [ebp - 0x20], 1
        jbe L_00439f90_411
        sub eax, 2
        jmp L_00439f90_412
L_00439f90_411:
        dec eax
L_00439f90_412:
        cmp ebx, eax
        jl L_00439f90_41a
        mov ebx, eax
        jmp L_00439f90_420
L_00439f90_41a:
        test ebx, ebx
        jge L_00439f90_420
        xor ebx, ebx
L_00439f90_420:
        mov dword ptr [esi + 0x2c0], ebx
L_00439f90_426:
        mov eax, dword ptr [esi + 0x2c0]
        mov edi, dword ptr [esi + 0xb0]
        xor ebx, ebx
        test eax, eax
        jle L_00439f90_46a
L_00439f90_438:
        mov eax, dword ptr [edi]
        push 0
        push 0x5cd680
        push 0x5cd668
        push 0
        push eax
        call startup_vtable_callee_005a134b
        add esp, 0x14
        test eax, eax
        je L_00439f90_45c
        mov ecx, eax
        call startup_vtable_callee_0043e670
L_00439f90_45c:
        mov eax, dword ptr [esi + 0x2c0]
        inc ebx
        add edi, 4
        cmp ebx, eax
        jl L_00439f90_438
L_00439f90_46a:
        mov al, byte ptr [ebp - 1]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
    }
}
}
