// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004a20d0_1443.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_tick_call_004a20d0(unsigned int, unsigned int, unsigned int) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x20]
        push edi
        mov edi, dword ptr [esp + 0x20]
        mov eax, dword ptr [esi + 0xac]
        xor ecx, ecx
        mov edx, dword ptr [edi + 0x760]
        mov dword ptr [esp + 0x18], eax
        xor ebp, ebp
        fld dword ptr [edx + 0xfc]
        fmul dword ptr [esi + 0xb4]
        mov dword ptr [esi + 0xb8], ecx
        mov dword ptr [esi + 0xbc], ecx
        mov dword ptr [esi + 0x98], ecx
        mov dword ptr [esi + 0x90], ecx
        fmul dword ptr [float_005b4aa4]
        fstp dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004a20d0_0c9
        fld dword ptr [esp + 0x20]
        fmul dword ptr [float_005b2640]
        mov eax, dword ptr [esi + 0xa4]
        mov ecx, dword ptr [esi + 0x9c]
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x10], ecx
        fstp dword ptr [esp + 0x24]
        mov ebx, dword ptr [esp + 0x24]
        push ebx
        call math_fsin_tau_005327e0
        fstp dword ptr [esp + 0x28]
        push ebx
        call math_fcos_tau_005327f0
        fld st(0)
        fmul dword ptr [esp + 0x18]
        fld dword ptr [esp + 0x2c]
        fmul dword ptr [esp + 0x1c]
        add esp, 8
        xor ecx, ecx
        fsubp st(1), st
        fstp dword ptr [esi + 0x9c]
        fld dword ptr [esp + 0x24]
        fmul dword ptr [esp + 0x10]
        fxch st(1)
        fmul dword ptr [esp + 0x14]
        faddp st(1),st
        fstp dword ptr [esi + 0xa4]
L_004a20d0_0c9:
        fld dword ptr [esi + 0xa8]
        fcomp dword ptr [float_005b23f8]
        mov ebx, 1
        fnstsw ax
        test bl, ah
        je L_004a20d0_134
        fld dword ptr [esi + 0xa4]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test bl, ah
        je L_004a20d0_134
        fld dword ptr [float_00628fb0]
        fcomp dword ptr [float_005b2468]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_113
        mov al, byte ptr [edi + 0xd82]
        test al, al
        je L_004a20d0_19c
L_004a20d0_113:
        fld dword ptr [esi + 0xa4]
        fld dword ptr [esi + 0xa8]
        fst dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_194
        fstp st(0)
        fld dword ptr [esp + 0x24]
        jmp L_004a20d0_194
L_004a20d0_134:
        fld dword ptr [esi + 0xa8]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_19c
        fld dword ptr [esi + 0xa4]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_19c
        fld dword ptr [float_00628fb0]
        fcomp dword ptr [float_005b2468]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_175
        cmp byte ptr [edi + 0xd82], bl
        jg L_004a20d0_19c
L_004a20d0_175:
        fld dword ptr [esi + 0xa4]
        fld dword ptr [esi + 0xa8]
        fst dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_004a20d0_194
        fstp st(0)
        fld dword ptr [esp + 0x24]
L_004a20d0_194:
        fstp dword ptr [esi + 0xa8]
        mov ebp, ebx
L_004a20d0_19c:
        mov edx, dword ptr [edi + 0x760]
        cmp ebp, ecx
        fld dword ptr [edx + 0xf4]
        fmul dword ptr [esi + 0xa8]
        fstp dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [esi + 0xa8], eax
        je L_004a20d0_1e4
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 1
        je L_004a20d0_1d7
        fchs
L_004a20d0_1d7:
        fcomp dword ptr [esi + 0xac]
        fnstsw ax
        test ah, 0x41
        je L_004a20d0_22a
L_004a20d0_1e4:
        mov al, byte ptr [edi + 0xd85]
        test al, al
        je L_004a20d0_33f
        cmp dword ptr [esi + 0xc0], ecx
        jne L_004a20d0_33f
        fld dword ptr [edi + 0xd60]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [edi + 0xd60]
        fnstsw ax
        test ah, 1
        je L_004a20d0_219
        fchs
L_004a20d0_219:
        fcomp dword ptr [float_005b23f0]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_33f
L_004a20d0_22a:
        mov al, byte ptr [edi + 0xd85]
        test al, al
        jne L_004a20d0_3c4
        mov edx, dword ptr [edi + 0x558]
        cmp dword ptr [edx + 0x24], ecx
        jne L_004a20d0_2be
        fld dword ptr [float_005b26a8]
        fsub dword ptr [esi + 0xac]
        fadd st, st(0)
        fcomp dword ptr [edi + 0xd60]
        fnstsw ax
        test ah, 1
        jne L_004a20d0_2be
        cmp byte ptr [edi + 0xd80], 0xec
        jb L_004a20d0_2be
        fld dword ptr [edi + 0xd60]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [edi + 0xd60]
        fnstsw ax
        test ah, 1
        je L_004a20d0_282
        fchs
L_004a20d0_282:
        fcomp dword ptr [float_005b2400]
        fnstsw ax
        test ah, 1
        je L_004a20d0_297
        cmp dword ptr [edi + 0xdb8], ecx
        je L_004a20d0_2be
L_004a20d0_297:
        cmp dword ptr [edi + 0xda8], ecx
        je L_004a20d0_3c4
        cmp dword ptr [esi + 0x8c], ebx
        jg L_004a20d0_2be
        mov eax, dword ptr [edi + 0x760]
        cmp dword ptr [eax + 0x1c0], 2
        jne L_004a20d0_3c4
L_004a20d0_2be:
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [esi + 0xac]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_2dd
        mov edx, dword ptr [esi + 0xac]
        mov dword ptr [esi + 0xa8], edx
        jmp L_004a20d0_2fc
L_004a20d0_2dd:
        fld dword ptr [esi + 0xac]
        fchs
        fld dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 1
        je L_004a20d0_2fa
        fstp dword ptr [esi + 0xa8]
        jmp L_004a20d0_2fc
L_004a20d0_2fa:
        fstp st(0)
L_004a20d0_2fc:
        mov eax, dword ptr [edi + 0x558]
        cmp dword ptr [eax + 0x24], ecx
        je L_004a20d0_33f
        fld dword ptr [edi + 0xd60]
        fcomp dword ptr [float_005b24dc]
        fnstsw ax
        test ah, 1
        je L_004a20d0_33f
        mov edx, dword ptr [startup_sequence_word_00606ac4]
        and edx, 0x80000003
        jns L_004a20d0_32d
        dec edx
        or edx, 0xfffffffc
        inc edx
L_004a20d0_32d:
        jne L_004a20d0_339
        mov eax, dword ptr [esp + 0x28]
        push eax
        jmp L_004a20d0_3c9
L_004a20d0_339:
        mov dword ptr [esi + 0xb8], ecx
L_004a20d0_33f:
        fld dword ptr [esi + 0xa4]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esi + 0xa4]
        fnstsw ax
        test ah, 1
        je L_004a20d0_35a
        fchs
L_004a20d0_35a:
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004a20d0_408
        fld dword ptr [esi + 0xa4]
        fmul dword ptr [float_005b2448]
        mov edx, dword ptr [esi + 0x9c]
        push ecx
        fstp dword ptr [esp]
        push edx
        call math_angle_turns_00532860
        fld dword ptr [esi + 0xa4]
        fcomp dword ptr [float_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_3fa
        fld dword ptr [esi + 0x9c]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_3e1
        fsubr dword ptr [float_005b23f0]
        xor ecx, ecx
        fmul dword ptr [float_005b26b0]
        fst dword ptr [esp + 0x10]
        jmp L_004a20d0_412
L_004a20d0_3c4:
        mov ecx, dword ptr [esp + 0x28]
        push ecx
L_004a20d0_3c9:
        push esi
        push edi
        call symbol_004a1c70
        add esp, 0xc
        mov dword ptr [esi + 0xbc], ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_004a20d0_3e1:
        fld dword ptr [esi + 0x9c]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004a20d0_3fa
        fsubr dword ptr [float_005b2448]
L_004a20d0_3fa:
        fmul dword ptr [float_005b26b0]
        xor ecx, ecx
        fst dword ptr [esp + 0x10]
        jmp L_004a20d0_412
L_004a20d0_408:
        fld dword ptr [float_005b23f8]
        fst dword ptr [esp + 0x10]
L_004a20d0_412:
        fcom dword ptr [float_005b23f8]
        cmp dword ptr [esi + 0xc0], ecx
        fnstsw ax
        je L_004a20d0_523
        test ah, 1
        je L_004a20d0_42d
        fchs
L_004a20d0_42d:
        fcom dword ptr [float_005b26a8]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_442
        fstp st(0)
        fld dword ptr [float_005b26a8]
L_004a20d0_442:
        fmul dword ptr [esp + 0x18]
        fmul dword ptr [float_005b49b0]
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004a20d0_45f
        fchs
L_004a20d0_45f:
        fst dword ptr [esi + 0x90]
        fld dword ptr [esi + 0x9c]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esi + 0x9c]
        fnstsw ax
        test ah, 1
        je L_004a20d0_480
        fchs
L_004a20d0_480:
        fld dword ptr [esi + 0xa4]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esi + 0xa4]
        fnstsw ax
        test ah, 1
        je L_004a20d0_49b
        fchs
L_004a20d0_49b:
        fadd st,st(1)
        fcomp dword ptr [float_005b2644]
        fnstsw ax
        test ah, 1
        fstp st(0)
        je L_004a20d0_5ee
        fld dword ptr [esi + 0x9c]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        fcom dword ptr [float_005b23f8]
        test ah, 0x41
        fnstsw ax
        jne L_004a20d0_4f6
        test ah, 1
        je L_004a20d0_4d2
        fchs
L_004a20d0_4d2:
        fld dword ptr [esi + 0x9c]
        fst dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_004a20d0_4eb
        fstp st(0)
        fld dword ptr [esp + 0x24]
L_004a20d0_4eb:
        fstp dword ptr [esi + 0x90]
        jmp L_004a20d0_5f0
L_004a20d0_4f6:
        test ah, 1
        je L_004a20d0_4fd
        fchs
L_004a20d0_4fd:
        fchs
        fld dword ptr [esi + 0x9c]
        fst dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_518
        fstp st(0)
        fld dword ptr [esp + 0x24]
L_004a20d0_518:
        fstp dword ptr [esi + 0x90]
        jmp L_004a20d0_5f0
L_004a20d0_523:
        test ah, 1
        je L_004a20d0_52a
        fchs
L_004a20d0_52a:
        fstp dword ptr [esp + 0x24]
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [float_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_5bc
        fld dword ptr [esp + 0x24]
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [float_005b2580]
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_55c
        fstp st(0)
        fld dword ptr [float_005b2580]
L_004a20d0_55c:
        fmul dword ptr [esp + 0x18]
        fmul dword ptr [float_005b23f0]
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004a20d0_579
        fchs
L_004a20d0_579:
        fld dword ptr [esi + 0x9c]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        fcom dword ptr [float_005b23f8]
        test ah, 0x41
        fnstsw ax
        jne L_004a20d0_5c4
        test ah, 1
        je L_004a20d0_59b
        fchs
L_004a20d0_59b:
        fld dword ptr [esi + 0x9c]
        fst dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_004a20d0_5b4
        fstp st(0)
        fld dword ptr [esp + 0x24]
L_004a20d0_5b4:
        fstp dword ptr [esi + 0x90]
        jmp L_004a20d0_5f0
L_004a20d0_5bc:
        fld dword ptr [float_005b24a8]
        jmp L_004a20d0_55c
L_004a20d0_5c4:
        test ah, 1
        je L_004a20d0_5cb
        fchs
L_004a20d0_5cb:
        fchs
        fld dword ptr [esi + 0x9c]
        fst dword ptr [esp + 0x24]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a20d0_5e6
        fstp st(0)
        fld dword ptr [esp + 0x24]
L_004a20d0_5e6:
        fstp dword ptr [esi + 0x90]
        jmp L_004a20d0_5f0
L_004a20d0_5ee:
        fstp st(0)
L_004a20d0_5f0:
        mov eax, dword ptr [esi + 0xa8]
        mov dword ptr [esi + 0x94], ecx
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [esi + 0x98], eax
        push ecx
        push esi
        push edi
        call symbol_004a1dc0
        mov eax, dword ptr [application_state_006573e8 + 0x10]
        add esp, 0xc
        test eax, eax
        je L_004a20d0_636
        mov eax, dword ptr [esi + 0xc0]
        test eax, eax
        je L_004a20d0_636
        fld dword ptr [esi + 0x90]
        fmul dword ptr [float_005b2480]
        fstp dword ptr [esi + 0x90]
L_004a20d0_636:
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_004a20d0_6aa
        fld dword ptr [esp + 0x20]
        fmul dword ptr [float_005b4aa0]
        mov edx, dword ptr [esi + 0x98]
        mov eax, dword ptr [esi + 0x90]
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x18], eax
        fstp dword ptr [esp + 0x24]
        mov edi, dword ptr [esp + 0x24]
        push edi
        call math_fsin_tau_005327e0
        fstp dword ptr [esp + 0x28]
        push edi
        call math_fcos_tau_005327f0
        fld st(0)
        fmul dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x2c]
        fmul dword ptr [esp + 0x30]
        add esp, 8
        fsubp st(1), st
        fstp dword ptr [esi + 0x90]
        fmul dword ptr [esp + 0x28]
        fld dword ptr [esp + 0x24]
        fmul dword ptr [esp + 0x18]
        faddp st(1),st
        fstp dword ptr [esi + 0x98]
L_004a20d0_6aa:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
