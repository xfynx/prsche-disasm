// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00438440_1471.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00438440(void* self, void* unused) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x8c
        mov eax, dword ptr [data_0065b928]
        push ebx
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esi + 0xf4]
        test eax, eax
        jne L_00438440_311
        mov eax, dword ptr [data_0065742c]
        mov dword ptr [ebp - 8], 0x3b97b426
        test eax, eax
        je L_00438440_038
        mov dword ptr [ebp - 8], 0xbb97b426
L_00438440_038:
        mov eax, dword ptr [data_00657424]
        fld dword ptr [ebp - 8]
        cmp eax, 2
        jl L_00438440_077
        fmul dword ptr [edi + 0xac8]
        push 1
        mov ecx, esi
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        push 2
        fld dword ptr [ebp - 8]
        mov dword ptr [eax + 4], ecx
        mov ecx, esi
        fmul dword ptr [edi + 0xacc]
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        jmp L_00438440_0a7
L_00438440_077:
        fmul dword ptr [edi + 0x86c]
        push 1
        mov ecx, esi
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        push 2
        fld dword ptr [ebp - 8]
        mov dword ptr [eax + 4], ecx
        mov ecx, esi
        fmul dword ptr [edi + 0x930]
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
L_00438440_0a7:
        push 1
        mov ecx, esi
        mov dword ptr [eax + 4], edx
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [edi + 0x828]
        push 2
        mov dword ptr [eax + 8], ecx
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [edi + 0x8ec]
        push 3
        mov ecx, esi
        mov dword ptr [eax + 8], edx
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [edi + 0x9b0]
        push 4
        mov dword ptr [eax + 8], ecx
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [edi + 0xa74]
        push 0xb
        mov dword ptr [eax + 8], edx
        mov eax, dword ptr [edi + 0x558]
        mov ecx, esi
        fld dword ptr [eax + 0x528]
        fmul dword ptr [edi + 0xdb4]
        fmul dword ptr [data_005b3060]
        fadd dword ptr [eax + 0x524]
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        push 0xc
        mov dword ptr [eax + 8], ecx
        mov eax, dword ptr [edi + 0x558]
        mov ecx, esi
        fld dword ptr [eax + 0x530]
        fmul dword ptr [edi + 0xec4]
        fmul dword ptr [data_005b36a4]
        fadd dword ptr [eax + 0x52c]
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        push 2
        mov ecx, esi
        mov dword ptr [eax + 8], edx
        call startup_vtable_callee_00443f10
        push 1
        mov ecx, esi
        mov ebx, eax
        call startup_vtable_callee_00443f10
        fld dword ptr [ebx + 4]
        fadd dword ptr [eax + 4]
        fstp dword ptr [ebp - 8]
        fld dword ptr [data_005b36a0]
        fdiv dword ptr [data_005b3590]
        fld dword ptr [ebp - 8]
        fcomp st(1)
        fnstsw ax
        test ah, 1
        je L_00438440_18c
        fstp dword ptr [ebp - 8]
        jmp L_00438440_1ad
L_00438440_18c:
        fstp st(0)
        fld dword ptr [data_005b369c]
        fdiv dword ptr [data_005b3590]
        fld dword ptr [ebp - 8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00438440_1ab
        fstp dword ptr [ebp - 8]
        jmp L_00438440_1ad
L_00438440_1ab:
        fstp st(0)
L_00438440_1ad:
        push 5
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 8]
        push 1
        mov dword ptr [eax + 8], ecx
        mov ecx, esi
        fld dword ptr [edi + 0x840]
        fchs
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        push 2
        mov dword ptr [eax], edx
        mov ecx, esi
        fld dword ptr [edi + 0x904]
        fchs
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        push 3
        mov dword ptr [eax], ecx
        mov ecx, esi
        fld dword ptr [edi + 0x9c8]
        fchs
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        push 4
        mov dword ptr [eax], edx
        mov ecx, esi
        fld dword ptr [edi + 0xa8c]
        fchs
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        push 1
        mov dword ptr [eax], ecx
        mov ecx, esi
        call startup_vtable_callee_00443f10
        push 0x12
        mov ecx, esi
        mov ebx, eax
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebx]
        push 0x12
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ebx + 4]
        mov dword ptr [eax + 4], ecx
        mov ecx, esi
        mov edx, dword ptr [ebx + 8]
        mov dword ptr [eax + 8], edx
        call startup_vtable_callee_00443f10
        push 2
        mov ecx, esi
        mov dword ptr [eax], 0
        call startup_vtable_callee_00443f10
        push 0x13
        mov ecx, esi
        mov ebx, eax
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebx]
        push 0x13
        mov dword ptr [eax], ecx
        mov edx, dword ptr [ebx + 4]
        mov dword ptr [eax + 4], edx
        mov ecx, dword ptr [ebx + 8]
        mov dword ptr [eax + 8], ecx
        mov ecx, esi
        call startup_vtable_callee_00443f10
        push 3
        mov ecx, esi
        mov dword ptr [eax], 0
        call startup_vtable_callee_00443f10
        push 0x14
        mov ecx, esi
        mov ebx, eax
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebx]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ebx + 4]
        mov dword ptr [eax + 4], ecx
        mov edx, dword ptr [ebx + 8]
        push 0x14
        mov ecx, esi
        mov dword ptr [eax + 8], edx
        call startup_vtable_callee_00443f10
        push 4
        mov ecx, esi
        mov dword ptr [eax], 0
        call startup_vtable_callee_00443f10
        push 0x15
        mov ecx, esi
        mov ebx, eax
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebx]
        push 0x15
        mov dword ptr [eax], ecx
        mov edx, dword ptr [ebx + 4]
        mov dword ptr [eax + 4], edx
        mov ecx, dword ptr [ebx + 8]
        mov dword ptr [eax + 8], ecx
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov dword ptr [eax], 0
        call startup_vtable_callee_0053c2e0
        mov dword ptr [ebp - 4], eax
        push 0x16
        fild dword ptr [ebp - 4]
        mov ecx, esi
        fmul dword ptr [data_005b273c]
        fstp dword ptr [ebp - 4]
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        mov dword ptr [eax + 4], edx
        jmp L_00438440_38e
L_00438440_311:
        mov eax, dword ptr [esi + 0x57c]
        mov dword ptr [ebp - 0xc], 0
        fld dword ptr [esi + 0x584]
        mov dword ptr [ebp - 0x10], eax
        mov ecx, dword ptr [esi + 0x588]
        fiadd dword ptr [ebp - 0x10]
        mov dword ptr [ebp - 4], ecx
        fcom dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_00438440_355
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 1
        je L_00438440_355
        fmul dword ptr [esi + 0x74]
        fstp dword ptr [ebp - 4]
        jmp L_00438440_380
L_00438440_355:
        fld dword ptr [ebp - 4]
        fsub dword ptr [data_005b24a8]
        fld st(1)
        fcompp
        fnstsw ax
        test ah, 1
        je L_00438440_373
        mov edx, dword ptr [esi + 0x74]
        fstp st(0)
        mov dword ptr [ebp - 4], edx
        jmp L_00438440_380
L_00438440_373:
        fld dword ptr [ebp - 4]
        fsub st,st(1)
        fmul dword ptr [esi + 0x74]
        fstp dword ptr [ebp - 4]
        fstp st(0)
L_00438440_380:
        push 0x10
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        mov dword ptr [eax], ecx
L_00438440_38e:
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x80
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jbe L_00438440_3ea
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [ebx]
        mov edx, dword ptr [ebx + 4]
        sub eax, ecx
        xor ecx, ecx
        mov dword ptr [ebp - 0x10], eax
        mov dword ptr [ebp - 0xc], ecx
        fild qword ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x10], edx
        mov dword ptr [ebp - 0xc], ecx
        fidiv dword ptr [ebp - 0x10]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_3d8
        mov eax, dword ptr [ebx + 0xc]
        mov dword ptr [ebx + 4], ecx
        fstp st(0)
        mov dword ptr [ebp - 4], eax
        jmp L_00438440_3f0
L_00438440_3d8:
        fld dword ptr [ebx + 0xc]
        fsub dword ptr [ebx + 8]
        fmul st,st(1)
        fadd dword ptr [ebx + 8]
        fstp dword ptr [ebp - 4]
        fstp st(0)
        jmp L_00438440_3f0
L_00438440_3ea:
        mov ecx, dword ptr [ebx + 0xc]
        mov dword ptr [ebp - 4], ecx
L_00438440_3f0:
        push 8
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        mov dword ptr [eax], edx
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x110
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jbe L_00438440_45a
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [ebx]
        sub eax, ecx
        xor ecx, ecx
        mov dword ptr [ebp - 0x10], eax
        mov eax, dword ptr [ebx + 4]
        mov dword ptr [ebp - 0xc], ecx
        fild qword ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x10], eax
        mov dword ptr [ebp - 0xc], ecx
        fidiv dword ptr [ebp - 0x10]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_448
        mov dword ptr [ebx + 4], ecx
        mov ecx, dword ptr [ebx + 0xc]
        fstp st(0)
        mov dword ptr [ebp - 4], ecx
        jmp L_00438440_460
L_00438440_448:
        fld dword ptr [ebx + 0xc]
        fsub dword ptr [ebx + 8]
        fmul st,st(1)
        fadd dword ptr [ebx + 8]
        fstp dword ptr [ebp - 4]
        fstp st(0)
        jmp L_00438440_460
L_00438440_45a:
        mov edx, dword ptr [ebx + 0xc]
        mov dword ptr [ebp - 4], edx
L_00438440_460:
        push 0x11
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov ecx, dword ptr [ebp - 4]
        mov dword ptr [eax], ecx
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x90
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jbe L_00438440_4ca
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [ebx]
        mov edx, dword ptr [ebx + 4]
        sub eax, ecx
        xor ecx, ecx
        mov dword ptr [ebp - 0x10], eax
        mov dword ptr [ebp - 0xc], ecx
        fild qword ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x10], edx
        mov dword ptr [ebp - 0xc], ecx
        fidiv dword ptr [ebp - 0x10]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_4b8
        mov eax, dword ptr [ebx + 0xc]
        mov dword ptr [ebx + 4], ecx
        fstp st(0)
        mov dword ptr [ebp - 4], eax
        jmp L_00438440_4d0
L_00438440_4b8:
        fld dword ptr [ebx + 0xc]
        fsub dword ptr [ebx + 8]
        fmul st,st(1)
        fadd dword ptr [ebx + 8]
        fstp dword ptr [ebp - 4]
        fstp st(0)
        jmp L_00438440_4d0
L_00438440_4ca:
        mov ecx, dword ptr [ebx + 0xc]
        mov dword ptr [ebp - 4], ecx
L_00438440_4d0:
        push 9
        mov ecx, esi
        call startup_vtable_callee_00443f10
        mov edx, dword ptr [ebp - 4]
        mov dword ptr [eax], edx
        mov eax, dword ptr [data_0065b928]
        test eax, eax
        jne L_00438440_6ec
        fld dword ptr [edi + 0xec4]
        fcomp dword ptr [data_005b3698]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_591
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x170
        call startup_vtable_callee_0053bfd0
        mov edx, dword ptr [ebx]
        mov ecx, dword ptr [ebx + 4]
        sub eax, edx
        cmp eax, ecx
        jb L_00438440_591
        mov ebx, dword ptr [esi + 0x64]
        mov eax, dword ptr [esi + 0x59c]
        add ebx, 0x170
        mov dword ptr [ebp - 4], eax
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jbe L_00438440_56a
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [ebx]
        sub eax, ecx
        mov ecx, dword ptr [ebx + 4]
        mov dword ptr [ebp - 0x10], eax
        xor eax, eax
        mov dword ptr [ebp - 0xc], eax
        fild qword ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x10], ecx
        mov dword ptr [ebp - 0xc], eax
        fidiv dword ptr [ebp - 0x10]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_57b
        fstp st(0)
        mov dword ptr [ebx + 4], 0
L_00438440_56a:
        fld dword ptr [ebx + 0xc]
        mov edx, dword ptr [ebp - 4]
        fstp dword ptr [ebx + 8]
        mov dword ptr [ebx + 0xc], edx
        jmp L_00438440_610
L_00438440_57b:
        fld dword ptr [ebx + 0xc]
        fsub dword ptr [ebx + 8]
        mov edx, dword ptr [ebp - 4]
        mov dword ptr [ebx + 0xc], edx
        fmulp st(1),st
        fadd dword ptr [ebx + 8]
        fstp dword ptr [ebx + 8]
        jmp L_00438440_610
L_00438440_591:
        fld dword ptr [edi + 0xec4]
        fcomp dword ptr [data_005b3694]
        fnstsw ax
        test ah, 1
        je L_00438440_61e
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x170
        call startup_vtable_callee_0053bfd0
        mov edx, dword ptr [ebx]
        mov ecx, dword ptr [ebx + 4]
        sub eax, edx
        cmp eax, ecx
        jb L_00438440_61e
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x170
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jbe L_00438440_603
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [ebx]
        sub eax, ecx
        mov ecx, dword ptr [ebx + 4]
        mov dword ptr [ebp - 0x10], eax
        xor eax, eax
        mov dword ptr [ebp - 0xc], eax
        fild qword ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x10], ecx
        mov dword ptr [ebp - 0xc], eax
        fidiv dword ptr [ebp - 0x10]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_66c
        fstp st(0)
        mov dword ptr [ebx + 4], 0
L_00438440_603:
        fld dword ptr [ebx + 0xc]
L_00438440_606:
        fstp dword ptr [ebx + 8]
        mov dword ptr [ebx + 0xc], 0
L_00438440_610:
        call startup_vtable_callee_0053bfd0
        mov dword ptr [ebx], eax
        mov dword ptr [ebx + 4], 0x7d0
L_00438440_61e:
        mov ebx, dword ptr [esi + 0x64]
        add ebx, 0x170
        mov eax, dword ptr [ebx + 4]
        test eax, eax
        jbe L_00438440_68b
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [ebx]
        mov edx, dword ptr [ebx + 4]
        sub eax, ecx
        mov dword ptr [ebp - 0x10], eax
        xor eax, eax
        mov dword ptr [ebp - 0xc], eax
        fild qword ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x10], edx
        mov dword ptr [ebp - 0xc], eax
        fidiv dword ptr [ebp - 0x10]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_679
        mov eax, dword ptr [ebx + 0xc]
        mov dword ptr [ebx + 4], 0
        fstp st(0)
        mov dword ptr [ebp - 4], eax
        jmp L_00438440_691
L_00438440_66c:
        fld dword ptr [ebx + 0xc]
        fsub dword ptr [ebx + 8]
        fmulp st(1),st
        fadd dword ptr [ebx + 8]
        jmp L_00438440_606
L_00438440_679:
        fld dword ptr [ebx + 0xc]
        fsub dword ptr [ebx + 8]
        fmul st,st(1)
        fadd dword ptr [ebx + 8]
        fstp dword ptr [ebp - 4]
        fstp st(0)
        jmp L_00438440_691
L_00438440_68b:
        mov ecx, dword ptr [ebx + 0xc]
        mov dword ptr [ebp - 4], ecx
L_00438440_691:
        mov edx, dword ptr [ebp - 4]
        mov ecx, esi
        push edx
        push 2
        call startup_vtable_callee_004380d0
        mov eax, dword ptr [edi + 0x558]
        mov ecx, dword ptr [eax + 0x518]
        test ecx, ecx
        je L_00438440_6ec
        mov al, byte ptr [edi + 0xd82]
        test al, al
        je L_00438440_6e1
        fld dword ptr [edi + 0xec4]
        fmul dword ptr [data_005b3690]
        fst dword ptr [ebp - 4]
        fcomp dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_6db
        mov dword ptr [ebp - 4], 0x3f800000
L_00438440_6db:
        mov ecx, dword ptr [ebp - 4]
        push ecx
        jmp L_00438440_6e3
L_00438440_6e1:
        push 0
L_00438440_6e3:
        push 7
        mov ecx, esi
        call startup_vtable_callee_004380d0
L_00438440_6ec:
        cmp dword ptr [data_006197c4], 1
        jge L_00438440_726
        push 0x40900000
        push 4
        mov ecx, esi
        call startup_vtable_callee_004380d0
        push 0x40900000
        push 5
        mov ecx, esi
        call startup_vtable_callee_004380d0
        push 0x40a00000
        push 6
        mov ecx, esi
        call startup_vtable_callee_004380d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00438440_726:
        lea ecx, [esi + 0x490]
        mov dword ptr [ebp - 8], 8
L_00438440_733:
        mov eax, dword ptr [ecx - 0xc]
        xor ebx, ebx
        cmp eax, ebx
        jbe L_00438440_7f3
        cmp dword ptr [ecx - 8], ebx
        je L_00438440_7f3
        cmp dword ptr [data_005deb24], 0
        je L_00438440_754
        rdtsc
L_00438440_754:
        mov edx, dword ptr [ecx - 4]
        sub eax, edx
        mov edx, dword ptr [ecx]
        cmp eax, edx
        jae L_00438440_7ed
        mov dword ptr [ebp - 0x84], eax
        mov dword ptr [ebp - 0x80], ebx
        fild qword ptr [ebp - 0x84]
        mov dword ptr [ebp - 0x8c], edx
        mov dword ptr [ebp - 0x88], ebx
        mov edx, dword ptr [ecx - 0xc]
        mov dword ptr [ebp - 0x20], ebx
        fidiv dword ptr [ebp - 0x8c]
        dec edx
        mov dword ptr [ebp - 0x24], edx
        fimul dword ptr [ebp - 0x24]
        fst dword ptr [ebp - 4]
        fsub qword ptr [data_005b2778]
        fst dword ptr [ebp - 0x18]
        fstp dword ptr [ebp - 0x1c]
        fld dword ptr [ebp - 0x1c]
        fistp dword ptr [ebp - 0x7c]
        fld dword ptr [ebp - 4]
        fadd dword ptr [data_005b24a8]
        mov eax, dword ptr [ecx - 8]
        mov edx, dword ptr [ebp - 0x7c]
        fsub qword ptr [data_005b2778]
        mov eax, dword ptr [eax + edx*4]
        mov dword ptr [ecx + 4], eax
        fstp dword ptr [ebp - 0x1c]
        fld dword ptr [ebp - 0x1c]
        fistp dword ptr [ebp - 0x78]
        mov edx, dword ptr [ecx - 8]
        mov eax, dword ptr [ebp - 0x78]
        mov edx, dword ptr [edx + eax*4]
        mov eax, dword ptr [ebp - 0x18]
        mov dword ptr [ecx + 8], edx
        mov dword ptr [ebp - 0x14], eax
        fld dword ptr [ebp - 0x14]
        fistp dword ptr [ebp - 0xc]
        fild dword ptr [ebp - 0xc]
        fsubr dword ptr [ebp - 4]
        fstp dword ptr [ecx + 0xc]
        jmp L_00438440_7f3
L_00438440_7ed:
        mov dword ptr [ecx - 8], ebx
        mov dword ptr [ecx - 0xc], ebx
L_00438440_7f3:
        mov eax, dword ptr [ebp - 8]
        add ecx, 0x1c
        dec eax
        mov dword ptr [ebp - 8], eax
        jne L_00438440_733
        cmp dword ptr [data_0065b928], ebx
        jne L_00438440_f12
        mov ebx, 5
        mov ecx, esi
        push ebx
        call startup_vtable_callee_00443f10
        fld dword ptr [data_005b3590]
        fmul dword ptr [eax + 8]
        fadd dword ptr [data_005b369c]
        fstp dword ptr [ebp - 8]
        mov ecx, dword ptr [ebp - 8]
        push ecx
        push ebx
        mov ecx, esi
        call startup_vtable_callee_004380d0
        mov eax, dword ptr [esi + 0x4f4]
        test eax, eax
        jbe L_00438440_852
        mov eax, dword ptr [esi + 0x4f8]
        test eax, eax
        jne L_00438440_bf5
L_00438440_852:
        mov al, byte ptr [edi + 0xd84]
        test al, al
        jle L_00438440_9e2
        mov eax, dword ptr [edi + 0xb50]
        test eax, eax
        jne L_00438440_9e2
        mov eax, dword ptr [data_00606a90]
        test eax, eax
        jne L_00438440_9e2
        mov eax, dword ptr [data_00606a98]
        test eax, eax
        jne L_00438440_9e2
        fld dword ptr [ebp - 8]
        fcomp dword ptr [data_005b23f8]
        mov eax, 0xb
        mov ecx, 9
        mov dword ptr [ebp - 0x74], eax
        mov dword ptr [ebp - 0x6c], eax
        mov eax, 7
        mov dword ptr [ebp - 0x70], offset data_005cd3ac
        mov dword ptr [ebp - 0x54], eax
        mov dword ptr [ebp - 0x4c], eax
        fnstsw ax
        mov dword ptr [ebp - 0x68], offset data_005cd3d8
        mov dword ptr [ebp - 0x64], ecx
        test ah, 1
        mov dword ptr [ebp - 0x60], offset data_005cd404
        mov dword ptr [ebp - 0x5c], ecx
        mov dword ptr [ebp - 0x58], offset data_005cd428
        mov dword ptr [ebp - 0x50], offset data_005cd44c
        mov dword ptr [ebp - 0x48], offset data_005cd468
        mov dword ptr [ebp - 0x44], ebx
        mov dword ptr [ebp - 0x40], offset data_005cd484
        mov dword ptr [ebp - 0x3c], ebx
        mov dword ptr [ebp - 0x38], offset data_005cd498
        mov dword ptr [ebp - 0x34], ebx
        mov dword ptr [ebp - 0x30], offset data_005cd4ac
        mov dword ptr [ebp - 0x2c], ebx
        mov dword ptr [ebp - 0x28], offset data_005cd4c0
        je L_00438440_914
        mov dword ptr [ebp - 4], 0
        jmp L_00438440_941
L_00438440_914:
        fld dword ptr [ebp - 8]
        fcomp dword ptr [data_005b368c]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_929
        mov dword ptr [ebp - 4], ecx
        jmp L_00438440_941
L_00438440_929:
        fld dword ptr [ebp - 8]
        fsub qword ptr [data_005b2778]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov edx, dword ptr [ebp - 0x14]
        mov dword ptr [ebp - 4], edx
L_00438440_941:
        movsx eax, byte ptr [edi + 0xd84]
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        shl eax, 4
        cdq
        and edx, 0x1f
        add eax, edx
        mov ecx, eax
        mov eax, dword ptr [ebp - 4]
        mov edx, eax
        mov ebx, dword ptr [ebp + eax*8 - 0x70]
        mov eax, dword ptr [ebp + edx*8 - 0x74]
        mov dword ptr [esi + 0x4f8], ebx
        sar ecx, 5
        mov dword ptr [ebp - 0x18], eax
        mov dword ptr [esi + 0x4f4], eax
        cmp dword ptr [data_005deb24], 0
        je L_00438440_986
        rdtsc
L_00438440_986:
        mov dword ptr [ebp - 0x24], ecx
        mov dword ptr [ebp - 0x20], 0
        fild qword ptr [ebp - 0x24]
        mov dword ptr [esi + 0x4fc], eax
        fimul dword ptr [data_005ce908]
        fmul dword ptr [data_005b27b4]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x14]
        test ebx, ebx
        mov dword ptr [esi + 0x500], eax
        je L_00438440_9d8
        cmp dword ptr [ebp - 0x18], 1
        jbe L_00438440_9d8
        mov eax, dword ptr [esi + 0x4f8]
        mov ecx, dword ptr [eax]
        mov dword ptr [esi + 0x504], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esi + 0x508], edx
L_00438440_9d8:
        mov dword ptr [esi + 0x50c], 0
L_00438440_9e2:
        mov eax, dword ptr [esi + 0x4f4]
        test eax, eax
        jbe L_00438440_9fa
        mov eax, dword ptr [esi + 0x4f8]
        test eax, eax
        jne L_00438440_bb4
L_00438440_9fa:
        mov al, byte ptr [edi + 0xd86]
        xor ecx, ecx
        test al, al
        setne cl
        xor edx, edx
        mov dl, byte ptr [esi + 0x564]
        cmp ecx, edx
        je L_00438440_bb4
        fld dword ptr [ebp - 8]
        fcomp dword ptr [data_005b23f8]
        test al, al
        setne al
        mov byte ptr [esi + 0x564], al
        fnstsw ax
        test ah, 1
        je L_00438440_a36
        xor eax, eax
        jmp L_00438440_a62
L_00438440_a36:
        fld dword ptr [ebp - 8]
        fcomp dword ptr [data_005b368c]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_a4d
        mov eax, 9
        jmp L_00438440_a62
L_00438440_a4d:
        fld dword ptr [ebp - 8]
        fsub qword ptr [data_005b2778]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x14]
L_00438440_a62:
        mov cl, byte ptr [esi + 0x564]
        test cl, cl
        je L_00438440_b06
        mov dword ptr [ebp - 0x4c], offset data_005cd2bc
        mov dword ptr [ebp - 0x48], offset data_005cd2c8
        mov dword ptr [ebp - 0x44], offset data_005cd2d4
        mov dword ptr [ebp - 0x40], offset data_005cd2e0
        mov dword ptr [ebp - 0x3c], offset data_005cd2ec
        mov dword ptr [ebp - 0x38], offset data_005cd2f8
        mov dword ptr [ebp - 0x34], offset data_005cd304
        mov dword ptr [ebp - 0x30], offset data_005cd310
        mov dword ptr [ebp - 0x2c], offset data_005cd31c
        mov dword ptr [ebp - 0x28], offset data_005cd328
        mov ecx, dword ptr [ebp + eax*4 - 0x4c]
        mov dword ptr [esi + 0x4f4], 3
        mov dword ptr [esi + 0x4f8], ecx
        cmp dword ptr [data_005deb24], 0
        je L_00438440_ad5
        rdtsc
L_00438440_ad5:
        mov dword ptr [esi + 0x4fc], eax
        fild dword ptr [data_005ce908]
        fmul dword ptr [data_005b3688]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov edx, dword ptr [ebp - 0x14]
        test ecx, ecx
        mov dword ptr [esi + 0x500], edx
        je L_00438440_baa
        jmp L_00438440_b93
L_00438440_b06:
        mov dword ptr [ebp - 0x4c], offset data_005cd334
        mov dword ptr [ebp - 0x48], offset data_005cd340
        mov dword ptr [ebp - 0x44], offset data_005cd34c
        mov dword ptr [ebp - 0x40], offset data_005cd358
        mov dword ptr [ebp - 0x3c], offset data_005cd364
        mov dword ptr [ebp - 0x38], offset data_005cd370
        mov dword ptr [ebp - 0x34], offset data_005cd37c
        mov dword ptr [ebp - 0x30], offset data_005cd388
        mov dword ptr [ebp - 0x2c], offset data_005cd394
        mov dword ptr [ebp - 0x28], offset data_005cd3a0
        mov ecx, dword ptr [ebp + eax*4 - 0x4c]
        mov dword ptr [esi + 0x4f4], 3
        mov dword ptr [esi + 0x4f8], ecx
        cmp dword ptr [data_005deb24], 0
        je L_00438440_b6b
        rdtsc
L_00438440_b6b:
        mov dword ptr [esi + 0x4fc], eax
        fild dword ptr [data_005ce908]
        fmul dword ptr [data_005b3688]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x14]
        test ecx, ecx
        mov dword ptr [esi + 0x500], eax
        je L_00438440_baa
L_00438440_b93:
        mov eax, dword ptr [esi + 0x4f8]
        mov ecx, dword ptr [eax]
        mov dword ptr [esi + 0x504], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esi + 0x508], edx
L_00438440_baa:
        mov dword ptr [esi + 0x50c], 0
L_00438440_bb4:
        mov eax, dword ptr [esi + 0x4f4]
        test eax, eax
        jbe L_00438440_bcc
        mov eax, dword ptr [esi + 0x4f8]
        test eax, eax
        jne L_00438440_c51
L_00438440_bcc:
        mov al, byte ptr [esi + 0x564]
        test al, al
        je L_00438440_be6
        push 0x41980000
        push 4
        mov ecx, esi
        call startup_vtable_callee_004380d0
        jmp L_00438440_c51
L_00438440_be6:
        mov eax, dword ptr [ebp - 8]
        mov ecx, esi
        push eax
        push 4
        call startup_vtable_callee_004380d0
        jmp L_00438440_c51
L_00438440_bf5:
        mov eax, dword ptr [esi + 0x504]
        mov edx, dword ptr [esi + 0x5b8]
        mov ecx, dword ptr [esi + 0x508]
        cmp edx, eax
        fld dword ptr [esi + 0x50c]
        je L_00438440_c1e
        mov dword ptr [esi + 0x5b8], eax
        mov byte ptr [esi + 0x5c8], 1
L_00438440_c1e:
        cmp dword ptr [esi + 0x5bc], ecx
        je L_00438440_c33
        mov dword ptr [esi + 0x5bc], ecx
        mov byte ptr [esi + 0x5c8], 1
L_00438440_c33:
        fcom dword ptr [esi + 0x5c0]
        fnstsw ax
        test ah, 0x40
        jne L_00438440_c4f
        fstp dword ptr [esi + 0x5c0]
        mov byte ptr [esi + 0x5c8], 1
        jmp L_00438440_c51
L_00438440_c4f:
        fstp st(0)
L_00438440_c51:
        fld dword ptr [edi + 0xe08]
        fchs
        fcom dword ptr [data_005b23f8]
        fld st(0)
        fnstsw ax
        test ah, 1
        je L_00438440_c6a
        fchs
L_00438440_c6a:
        fcomp dword ptr [data_005b2604]
        fnstsw ax
        test ah, 1
        je L_00438440_c7f
        fstp st(0)
        fld dword ptr [data_005b23f8]
L_00438440_c7f:
        fld dword ptr [data_005b3594]
        fmul st,st(1)
        mov eax, dword ptr [esi + 0x52c]
        test eax, eax
        fadd dword ptr [data_005b2580]
        fstp dword ptr [ebp - 8]
        fstp st(0)
        jbe L_00438440_caa
        mov eax, dword ptr [esi + 0x530]
        test eax, eax
        jne L_00438440_eb1
L_00438440_caa:
        mov al, byte ptr [edi + 0xd82]
        xor ecx, ecx
        test al, al
        sete cl
        xor edx, edx
        mov dl, byte ptr [esi + 0x566]
        cmp edx, ecx
        je L_00438440_dd6
        fld dword ptr [ebp - 8]
        fcomp dword ptr [data_005b23f8]
        test al, al
        sete bl
        mov byte ptr [esi + 0x566], bl
        fnstsw ax
        test ah, 1
        je L_00438440_ce6
        xor eax, eax
        jmp L_00438440_d0b
L_00438440_ce6:
        fld dword ptr [ebp - 8]
        fcomp dword ptr [data_005b2404]
        fnstsw ax
        test ah, 0x41
        jne L_00438440_cfd
        mov eax, 4
        jmp L_00438440_d0b
L_00438440_cfd:
        fld dword ptr [ebp - 8]
        fadd dword ptr [data_005b23f0]
        call startup_vtable_callee_005a0f98
L_00438440_d0b:
        test bl, bl
        je L_00438440_d63
        mov ecx, dword ptr [eax*8 + data_005cd56c]
        mov ebx, dword ptr [eax*8 + data_005cd568]
        mov dword ptr [esi + 0x52c], ebx
        mov dword ptr [esi + 0x530], ecx
        cmp dword ptr [data_005deb24], 0
        je L_00438440_d34
        rdtsc
L_00438440_d34:
        mov dword ptr [esi + 0x534], eax
        fild dword ptr [data_005ce908]
        fmul dword ptr [data_005b3684]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x14]
        test ecx, ecx
        mov dword ptr [esi + 0x538], eax
        je L_00438440_dcc
        cmp ebx, 1
        jbe L_00438440_dcc
        jmp L_00438440_db5
L_00438440_d63:
        mov ecx, dword ptr [eax*8 + data_005cd594]
        mov ebx, dword ptr [eax*8 + data_005cd590]
        mov dword ptr [esi + 0x52c], ebx
        mov dword ptr [esi + 0x530], ecx
        cmp dword ptr [data_005deb24], 0
        je L_00438440_d88
        rdtsc
L_00438440_d88:
        mov dword ptr [esi + 0x534], eax
        fild dword ptr [data_005ce908]
        fmul dword ptr [data_005b3684]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x14]
        test ecx, ecx
        mov dword ptr [esi + 0x538], eax
        je L_00438440_dcc
        cmp ebx, 1
        jbe L_00438440_dcc
L_00438440_db5:
        mov eax, dword ptr [esi + 0x530]
        mov ecx, dword ptr [eax]
        mov dword ptr [esi + 0x53c], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esi + 0x540], edx
L_00438440_dcc:
        mov dword ptr [esi + 0x544], 0
L_00438440_dd6:
        mov eax, dword ptr [esi + 0x52c]
        test eax, eax
        jbe L_00438440_dee
        mov eax, dword ptr [esi + 0x530]
        test eax, eax
        jne L_00438440_f12
L_00438440_dee:
        mov al, byte ptr [esi + 0x566]
        test al, al
        je L_00438440_e0d
        push 0x40e00000
        push 6
        mov ecx, esi
        call startup_vtable_callee_004380d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00438440_e0d:
        mov eax, dword ptr [edi + 0xe04]
        mov dword ptr [ebp - 4], eax
        fld dword ptr [ebp - 4]
        fcomp dword ptr [data_005b23f8]
        fld dword ptr [ebp - 4]
        fnstsw ax
        test ah, 1
        je L_00438440_e2b
        fchs
L_00438440_e2b:
        fcomp dword ptr [data_005b2604]
        fnstsw ax
        test ah, 1
        jne L_00438440_e9d
        fld dword ptr [ebp - 4]
        fcomp dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00438440_e9d
        fld dword ptr [ebp - 8]
        fsub qword ptr [data_005b2778]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp - 0xc]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x14]
        mov ecx, dword ptr [esi + 0x5e0]
        cmp ecx, eax
        je L_00438440_e74
        mov dword ptr [esi + 0x5e0], eax
        mov byte ptr [esi + 0x5f0], 1
L_00438440_e74:
        mov ecx, dword ptr [esi + 0x5e4]
        mov eax, 5
        cmp ecx, eax
        je L_00438440_e90
        mov dword ptr [esi + 0x5e4], eax
        mov byte ptr [esi + 0x5f0], 1
L_00438440_e90:
        fld dword ptr [data_005b3598]
        fmul dword ptr [ebp - 4]
        fchs
        jmp L_00438440_eef
L_00438440_e9d:
        mov ecx, dword ptr [ebp - 8]
        push ecx
        push 6
        mov ecx, esi
        call startup_vtable_callee_004380d0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00438440_eb1:
        mov eax, dword ptr [esi + 0x53c]
        mov edx, dword ptr [esi + 0x5e0]
        mov ecx, dword ptr [esi + 0x540]
        cmp edx, eax
        fld dword ptr [esi + 0x544]
        je L_00438440_eda
        mov dword ptr [esi + 0x5e0], eax
        mov byte ptr [esi + 0x5f0], 1
L_00438440_eda:
        cmp dword ptr [esi + 0x5e4], ecx
        je L_00438440_eef
        mov dword ptr [esi + 0x5e4], ecx
        mov byte ptr [esi + 0x5f0], 1
L_00438440_eef:
        fcom dword ptr [esi + 0x5e8]
        fnstsw ax
        test ah, 0x40
        jne L_00438440_f10
        fstp dword ptr [esi + 0x5e8]
        mov byte ptr [esi + 0x5f0], 1
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00438440_f10:
        fstp st(0)
L_00438440_f12:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
