// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00403990_1435.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall session_extension_ab_reset_00403990(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov eax, dword ptr [ebp + 4]
        mov ebx, dword ptr [ebp + 0x78]
        mov esi, ebx
        movsx ecx, word ptr [eax + 8]
        push ecx
        call session_extension_call_0040af60
        mov edx, dword ptr [startup_sequence_word_00606ac4]
        mov edi, dword ptr [ebp + 0x68]
        fstp dword ptr [esp + 0x14]
        mov eax, edx
        add esp, 4
        sub eax, edi
        cmp eax, 0x280
        jl L_00403990_1ff
        mov ecx, dword ptr [ebp + 4]
        cmp dword ptr [ecx + 0xb50], 2
        jge L_00403990_1ff
        mov edi, dword ptr [ecx + 0x45c]
        mov eax, edx
        sub eax, edi
        cmp eax, 0xf
        jge L_00403990_08d
        mov eax, dword ptr [ecx + 0x454]
        test eax, eax
        je L_00403990_08d
        test byte ptr [eax + 0x52c], 0x20
        je L_00403990_08d
        fld dword ptr [ecx + 0x458]
        fcomp dword ptr [constant_005b2470]
        fnstsw ax
        test ah, 0x41
        jne L_00403990_084
        mov ebx, 4
        jmp L_00403990_08d
L_00403990_084:
        test ebx, ebx
        jne L_00403990_091
        mov ebx, 3
L_00403990_08d:
        test esi, esi
        je L_00403990_09a
L_00403990_091:
        cmp ebx, 4
        jne L_00403990_1ff
L_00403990_09a:
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [constant_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00403990_0b5
        fchs
L_00403990_0b5:
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [constant_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_00403990_0cc
        fchs
L_00403990_0cc:
        fxch st(1)
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        fstp st(0)
        jne L_00403990_0e2
        test ebx, ebx
        jne L_00403990_0e2
        mov ebx, 1
L_00403990_0e2:
        mov eax, dword ptr [flag_005e7544]
        test eax, eax
        je L_00403990_131
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        mov dword ptr [esp + 0x10], eax
        fild dword ptr [esp + 0x10]
        fmul dword ptr [ecx + 0xec0]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00403990_1b9
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [constant_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00403990_170
        jmp L_00403990_16e
L_00403990_131:
        fild dword ptr [value_005e753c]
        fmul dword ptr [ecx + 0xec0]
        fcomp qword ptr [constant_005b24c0]
        fnstsw ax
        test ah, 1
        mov eax, dword ptr [ecx + 0x1020]
        jne L_00403990_183
        cmp eax, 7
        jge L_00403990_1b9
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [constant_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00403990_170
L_00403990_16e:
        fchs
L_00403990_170:
        fcomp dword ptr [constant_005b2404]
        fnstsw ax
        test ah, 0x41
        jne L_00403990_1b9
        test ebx, ebx
        jne L_00403990_1b9
        jmp L_00403990_1b4
L_00403990_183:
        cmp eax, 7
        jl L_00403990_1b9
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [constant_005b23f8]
        fld dword ptr [ecx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00403990_1a3
        fchs
L_00403990_1a3:
        fcomp dword ptr [constant_005b2404]
        fnstsw ax
        test ah, 0x41
        jne L_00403990_1b9
        test ebx, ebx
        jne L_00403990_1b9
L_00403990_1b4:
        mov ebx, 2
L_00403990_1b9:
        cmp edx, 0x200
        jl L_00403990_1ff
        test ebx, ebx
        je L_00403990_1ff
        mov edi, dword ptr [application_active_player_count_005e8b58]
        xor esi, esi
        test edi, edi
        jle L_00403990_1ff
        mov edx, offset application_player_object_table_005e8b34
L_00403990_1d6:
        mov ecx, dword ptr [edx]
        mov eax, dword ptr [ecx + 0x52c]
        test al, 0x20
        jne L_00403990_1e7
        test ah, 2
        je L_00403990_1ee
L_00403990_1e7:
        mov al, byte ptr [ecx + 0x7f]
        test al, al
        jne L_00403990_1fc
L_00403990_1ee:
        inc esi
        add edx, 4
        cmp esi, edi
        jl L_00403990_1d6
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
L_00403990_1fc:
        mov dword ptr [ebp + 0x78], ebx
L_00403990_1ff:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
        nop
        nop
        nop
        nop
        nop
        nop
        nop
        nop
        nop
        nop
        nop
    }
}
}
