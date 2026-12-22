// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00439360_1468.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00439360(void* self, void* unused) {
    __asm {
        mov eax, dword ptr [data_0065b928]
        sub esp, 0x14
        test eax, eax
        push ebx
        push esi
        mov esi, ecx
        jne L_00439360_4a0
        mov eax, dword ptr [esi + 0xf4]
        mov ecx, dword ptr [eax + 0xd98]
        test ecx, ecx
        je L_00439360_02c
        mov cl, byte ptr [eax + 0xd7f]
        jmp L_00439360_032
L_00439360_02c:
        mov cl, byte ptr [eax + 0xd80]
L_00439360_032:
        test cl, cl
        mov cl, byte ptr [eax + 0xd82]
        push ebp
        seta byte ptr [esp + 0x14]
        test cl, cl
        sete al
        push edi
        push eax
        push 8
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov ebp, dword ptr [esp + 0x18]
        mov ecx, esi
        push ebp
        push 2
        call startup_vtable_callee_00443670
        push ebp
        push 3
        mov ecx, esi
        call startup_vtable_callee_00443670
        call audio_probe_clock_0053c2e0
        mov ecx, dword ptr [data_005deb48]
        cdq
        sar ecx, 1
        idiv ecx
        mov edi, eax
        mov eax, dword ptr [esi + 0xf4]
        movsx ecx, byte ptr [eax + 0xd87]
        mov ebx, ecx
        shr ecx, 4
        and cl, 1
        shr ebx, 3
        mov byte ptr [esp + 0x12], cl
        mov ecx, dword ptr [eax + 0xb50]
        and bl, 1
        cmp ecx, 3
        mov byte ptr [esp + 0x13], bl
        jne L_00439360_0bd
        mov byte ptr [esp + 0x13], 1
        mov eax, edi
        mov bl, byte ptr [esp + 0x13]
        mov byte ptr [esp + 0x12], 1
        and eax, 1
        jmp L_00439360_0ca
L_00439360_0bd:
        test bl, bl
        je L_00439360_0c8
        mov eax, edi
        and eax, 1
        jmp L_00439360_0ca
L_00439360_0c8:
        xor eax, eax
L_00439360_0ca:
        push eax
        push 4
        mov ecx, esi
        call startup_vtable_callee_00443670
        test bl, bl
        je L_00439360_0e1
        mov eax, edi
        not eax
        and eax, 1
        jmp L_00439360_0e3
L_00439360_0e1:
        xor eax, eax
L_00439360_0e3:
        push eax
        push 6
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov al, byte ptr [esp + 0x12]
        test al, al
        je L_00439360_0fc
        mov eax, edi
        and eax, 1
        jmp L_00439360_0fe
L_00439360_0fc:
        xor eax, eax
L_00439360_0fe:
        push eax
        push 5
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov al, byte ptr [esp + 0x12]
        test al, al
        je L_00439360_119
        mov eax, edi
        not eax
        and eax, 1
        jmp L_00439360_11b
L_00439360_119:
        xor eax, eax
L_00439360_11b:
        push eax
        push 7
        mov ecx, esi
        call startup_vtable_callee_00443670
        test bl, bl
        je L_00439360_130
        mov eax, edi
        and eax, 1
        jmp L_00439360_137
L_00439360_130:
        mov eax, ebp
        and eax, 0xff
L_00439360_137:
        push eax
        push 0xa
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov al, byte ptr [esp + 0x12]
        test al, al
        je L_00439360_150
        and edi, 1
        mov eax, edi
        jmp L_00439360_158
L_00439360_150:
        and ebp, 0xff
        mov eax, ebp
L_00439360_158:
        push eax
        push 0xb
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov edx, dword ptr [esi + 0xf4]
        xor ebp, ebp
        mov ecx, esi
        mov bl, byte ptr [edx + 0xd87]
        and bl, 1
        mov byte ptr [esp + 0x14], bl
        mov edi, dword ptr [esp + 0x14]
        push edi
        push ebp
        call startup_vtable_callee_00443670
        push edi
        push 1
        mov ecx, esi
        call startup_vtable_callee_00443670
        push ebp
        push 9
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 1
        push 0xc
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 1
        push 0xd
        mov ecx, esi
        call startup_vtable_callee_00443670
        cmp byte ptr [esi + 0x567], bl
        je L_00439360_2c7
        mov edi, dword ptr [esi + 0x64]
        mov byte ptr [esi + 0x567], bl
        test bl, bl
        je L_00439360_256
        add edi, 0x110
        call get_tick_count_0053bfd0
        mov edx, dword ptr [edi]
        mov ecx, dword ptr [edi + 4]
        sub eax, edx
        cmp eax, ecx
        jb L_00439360_2c7
        mov edi, dword ptr [esi + 0x64]
        mov eax, dword ptr [esi + 0x70]
        add edi, 0x110
        mov dword ptr [esp + 0x14], eax
        cmp dword ptr [edi + 4], ebp
        jbe L_00439360_230
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x20], ebp
        sub eax, ecx
        mov ecx, dword ptr [edi + 4]
        mov dword ptr [esp + 0x1c], eax
        fild qword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], ecx
        mov dword ptr [esp + 0x20], ebp
        fidiv dword ptr [esp + 0x1c]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_23f
        fstp st(0)
        mov dword ptr [edi + 4], ebp
L_00439360_230:
        fld dword ptr [edi + 0xc]
        mov edx, dword ptr [esp + 0x14]
        fstp dword ptr [edi + 8]
        mov dword ptr [edi + 0xc], edx
        jmp L_00439360_2b9
L_00439360_23f:
        fld dword ptr [edi + 0xc]
        fsub dword ptr [edi + 8]
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [edi + 0xc], edx
        fmulp st(1),st
        fadd dword ptr [edi + 8]
        fstp dword ptr [edi + 8]
        jmp L_00439360_2b9
L_00439360_256:
        add edi, 0x110
        call get_tick_count_0053bfd0
        mov edx, dword ptr [edi]
        mov ecx, dword ptr [edi + 4]
        sub eax, edx
        cmp eax, ecx
        jb L_00439360_2c7
        mov edi, dword ptr [esi + 0x64]
        add edi, 0x110
        cmp dword ptr [edi + 4], ebp
        jbe L_00439360_2b0
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x20], ebp
        sub eax, ecx
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [edi + 4]
        fild qword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], ebp
        fidiv dword ptr [esp + 0x1c]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_321
        fstp st(0)
        mov dword ptr [edi + 4], ebp
L_00439360_2b0:
        fld dword ptr [edi + 0xc]
L_00439360_2b3:
        fstp dword ptr [edi + 8]
        mov dword ptr [edi + 0xc], ebp
L_00439360_2b9:
        call get_tick_count_0053bfd0
        mov dword ptr [edi], eax
        mov dword ptr [edi + 4], 0x3e8
L_00439360_2c7:
        fld dword ptr [esi + 0x70]
        fcomp dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00439360_3cd
        mov edi, dword ptr [esi + 0x64]
        add edi, 0x110
        cmp dword ptr [edi + 4], ebp
        jbe L_00439360_33b
        call get_tick_count_0053bfd0
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x20], ebp
        sub eax, ecx
        mov ecx, dword ptr [edi + 4]
        mov dword ptr [esp + 0x1c], eax
        fild qword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], ecx
        mov dword ptr [esp + 0x20], ebp
        fidiv dword ptr [esp + 0x1c]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_32e
        fstp st(0)
        mov dword ptr [edi + 4], ebp
        jmp L_00439360_33b
L_00439360_321:
        fld dword ptr [edi + 0xc]
        fsub dword ptr [edi + 8]
        fmulp st(1),st
        fadd dword ptr [edi + 8]
        jmp L_00439360_2b3
L_00439360_32e:
        fld dword ptr [edi + 0xc]
        fsub dword ptr [edi + 8]
        fmulp st(1),st
        fadd dword ptr [edi + 8]
        jmp L_00439360_33e
L_00439360_33b:
        fld dword ptr [edi + 0xc]
L_00439360_33e:
        fdiv dword ptr [esi + 0x70]
        fstp dword ptr [esp + 0x14]
L_00439360_345:
        test bl, bl
        jne L_00439360_36f
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_36f
        push 1
        push ebp
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 1
        push 1
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_36f:
        mov edi, dword ptr [esp + 0x14]
        mov ecx, esi
        push edi
        push ebp
        call startup_vtable_callee_004436a0
        push edi
        push 1
        mov ecx, esi
        call startup_vtable_callee_004436a0
        pop edi
        pop ebp
        test bl, bl
        je L_00439360_463
        mov al, byte ptr [esp + 0x10]
        test al, al
        jne L_00439360_463
        mov edx, dword ptr [data_005b35a8]
        mov ecx, esi
        push edx
        push 2
        call startup_vtable_callee_004436a0
        mov eax, dword ptr [data_005b35a8]
        mov ecx, esi
        push eax
        push 3
        call startup_vtable_callee_004436a0
        mov bl, byte ptr [esp + 0xb]
        test bl, bl
        je L_00439360_3e8
        mov dword ptr [esp + 0x10], 0x3f800000
        jmp L_00439360_3f2
L_00439360_3cd:
        test bl, bl
        je L_00439360_3de
        mov dword ptr [esp + 0x14], 0x3f800000
        jmp L_00439360_345
L_00439360_3de:
        mov dword ptr [esp + 0x14], 0
        jmp L_00439360_36f
L_00439360_3e8:
        mov ecx, dword ptr [data_005b35a8]
        mov dword ptr [esp + 0x10], ecx
L_00439360_3f2:
        mov edx, dword ptr [esp + 0x10]
        mov ecx, esi
        push edx
        push 0xa
        call startup_vtable_callee_004436a0
        mov al, byte ptr [esp + 0xa]
        test al, al
        je L_00439360_412
        mov dword ptr [esp + 0x10], 0x3f800000
        jmp L_00439360_41b
L_00439360_412:
        mov eax, dword ptr [data_005b35a8]
        mov dword ptr [esp + 0x10], eax
L_00439360_41b:
        mov ecx, dword ptr [esp + 0x10]
        push ecx
        push 0xb
        mov ecx, esi
        call startup_vtable_callee_004436a0
        push 1
        push 2
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 1
        push 3
        mov ecx, esi
        call startup_vtable_callee_00443670
        test bl, bl
        jne L_00439360_44e
        push 1
        push 0xa
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_44e:
        mov al, byte ptr [esp + 0xa]
        test al, al
        jne L_00439360_566
        push 1
        push 0xb
        jmp L_00439360_55f
L_00439360_463:
        push 0x3f800000
        push 2
        mov ecx, esi
        call startup_vtable_callee_004436a0
        push 0x3f800000
        push 3
        mov ecx, esi
        call startup_vtable_callee_004436a0
        push 0x3f800000
        push 0xa
        mov ecx, esi
        call startup_vtable_callee_004436a0
        push 0x3f800000
        push 0xb
        mov ecx, esi
        call startup_vtable_callee_004436a0
        jmp L_00439360_566
L_00439360_4a0:
        push 1
        push 0
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov edx, dword ptr [data_005b359c]
        mov ecx, esi
        push edx
        push 0
        call startup_vtable_callee_004436a0
        push 1
        push 1
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov eax, dword ptr [data_005b359c]
        mov ecx, esi
        push eax
        push 1
        call startup_vtable_callee_004436a0
        push 1
        push 2
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov ecx, dword ptr [data_005b35a4]
        push ecx
        push 2
        mov ecx, esi
        call startup_vtable_callee_004436a0
        push 1
        push 3
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov edx, dword ptr [data_005b35a4]
        mov ecx, esi
        push edx
        push 3
        call startup_vtable_callee_004436a0
        push 1
        push 0xa
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov eax, dword ptr [data_005b35a4]
        mov ecx, esi
        push eax
        push 0xa
        call startup_vtable_callee_004436a0
        push 1
        push 0xb
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov ecx, dword ptr [data_005b35a4]
        push ecx
        push 0xb
        mov ecx, esi
        call startup_vtable_callee_004436a0
        push 1
        push 8
        mov ecx, esi
        call startup_vtable_callee_00443670
        mov edx, dword ptr [data_005b35a0]
        mov ecx, esi
        push edx
        push 8
        call startup_vtable_callee_004436a0
        push 1
        push 9
L_00439360_55f:
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_566:
        mov eax, dword ptr [esi + 0xf4]
        fld dword ptr [eax + 0x4e4]
        fcomp dword ptr [data_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_595
        push 0
        push 0
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 4
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_595:
        mov ecx, dword ptr [esi + 0xf4]
        fld dword ptr [ecx + 0x4ec]
        fcomp dword ptr [data_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_5c4
        push 0
        push 1
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 5
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_5c4:
        mov edx, dword ptr [esi + 0xf4]
        fld dword ptr [edx + 0x4f4]
        fcomp dword ptr [data_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_5fe
        push 0
        push 3
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 7
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 0xb
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_5fe:
        mov eax, dword ptr [esi + 0xf4]
        fld dword ptr [eax + 0x4fc]
        fcomp dword ptr [data_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_638
        push 0
        push 2
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 6
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 0xa
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_638:
        mov ecx, dword ptr [esi + 0xf4]
        fld dword ptr [ecx + 0x4f8]
        fcomp dword ptr [data_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_65c
        push 0
        push 8
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_65c:
        mov edx, dword ptr [esi + 0xf4]
        fld dword ptr [edx + 0x504]
        fcomp dword ptr [data_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00439360_68b
        push 0
        push 0xc
        mov ecx, esi
        call startup_vtable_callee_00443670
        push 0
        push 0xd
        mov ecx, esi
        call startup_vtable_callee_00443670
L_00439360_68b:
        pop esi
        pop ebx
        add esp, 0x14
        ret
    }
}
}
