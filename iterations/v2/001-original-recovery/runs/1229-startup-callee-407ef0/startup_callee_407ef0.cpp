// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_407ef0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00407ef0() {
    __asm {
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        sub esp, 0x70
        xor edx, edx
        push ebx
        push ebp
        push esi
        push edi
        test eax, eax
        jle L_00407ef0_039
        mov ecx, offset startup_object_list_005e8b34
        mov eax, offset startup_values_006581d8
L_00407ef0_01c:
        mov esi, dword ptr [ecx]
        mov edi, dword ptr [eax]
        inc edx
        add eax, 0x580
        mov dword ptr [esi + 0xe34], edi
        mov esi, dword ptr [startup_object_list_005e8b34+0x24]
        add ecx, 4
        cmp edx, esi
        jl L_00407ef0_01c
L_00407ef0_039:
        mov eax, dword ptr [data_0065b2a8]
        lea ecx, [esp + 0x10]
        push eax
        push offset startup_text_005cc318
        push ecx
        call formatter_entry_005a0fbf
        push 1
        lea edx, [esp + 0x20]
        push 0
        push edx
        call startup_create_004a54f0
        mov esi, eax
        push esi
        call startup_bind_00407d30
        push esi
        call child_004a55a0
        mov eax, dword ptr [data_0065b2a8]
        lea ecx, [esp + 0x30]
        push eax
        push offset startup_text_005cc308
        push ecx
        call formatter_entry_005a0fbf
        push 1
        lea edx, [esp + 0x40]
        push 0
        push edx
        call startup_create_004a54f0
        mov ebx, eax
        push ebx
        call tiny_pop_004a55d0
        add esp, 0x3c
        mov edi, offset startup_state_005e6ab4+0x58
L_00407ef0_09d:
        mov ebp, 7
L_00407ef0_0a2:
        xor esi, esi
L_00407ef0_0a4:
        push ebx
        call tiny_pop_004a55d0
        push ebx
        mov byte ptr [edi + esi - 4], al
        call tiny_pop_004a55d0
        add esp, 8
        mov byte ptr [edi + esi], al
        inc esi
        cmp esi, 4
        jl L_00407ef0_0a4
        add edi, 8
        dec ebp
        jne L_00407ef0_0a2
        cmp edi, offset startup_state_005e6ab4+0x250
        jl L_00407ef0_09d
        push ebx
        call child_004a55a0
        mov eax, dword ptr [startup_state_006573ec]
        add esp, 4
        test eax, eax
        je L_00407ef0_0e5
        cmp eax, 1
        jne L_00407ef0_100
L_00407ef0_0e5:
        cmp dword ptr [startup_count_005e8bf8], 1
        jne L_00407ef0_100
        mov eax, dword ptr [data_0065b2a8]
        lea ecx, [esp + 0x10]
        push eax
        push offset startup_text_005cc2f8
        push ecx
        jmp L_00407ef0_111
L_00407ef0_100:
        mov edx, dword ptr [data_0065b2a8]
        lea eax, [esp + 0x10]
        push edx
        push offset startup_text_005cc2ec
        push eax
L_00407ef0_111:
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea ecx, [esp + 0x10]
        push 1
        push 0
        push ecx
        call startup_create_004a54f0
        mov esi, eax
        push esi
        call tiny_pop_004a55d0
        push 0x54
        push offset startup_state_005e6ab4
        push esi
        call startup_read_004a55e0
        mov eax, dword ptr [startup_flag_005e8abc]
        add esp, 0x1c
        test eax, eax
        je L_00407ef0_188
        mov ecx, offset startup_state_005e6ab4
L_00407ef0_14d:
        fld dword ptr [ecx]
        fcomp dword ptr [startup_const_005b24a8]
        fld dword ptr [ecx]
        fnstsw ax
        test ah, 0x41
        jne L_00407ef0_166
        fmul dword ptr [startup_const_005b25e4]
        jmp L_00407ef0_17b
L_00407ef0_166:
        fcomp dword ptr [startup_const_005b24a8]
        fnstsw ax
        test ah, 1
        je L_00407ef0_17d
        fld dword ptr [ecx]
        fmul dword ptr [startup_const_005b25e0]
L_00407ef0_17b:
        fstp dword ptr [ecx]
L_00407ef0_17d:
        add ecx, 4
        cmp ecx, offset startup_state_005e6ab4+0x54
        jl L_00407ef0_14d
L_00407ef0_188:
        push esi
        call child_004a55a0
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        add esp, 4
        xor esi, esi
        test eax, eax
        jle L_00407ef0_1f7
        mov edi, offset startup_object_list_005e8b34
L_00407ef0_1a1:
        mov ecx, dword ptr [edi]
        mov ebx, 5
        mov eax, dword ptr [ecx + 0xe34]
        add ecx, 0xe3c
        cdq
        idiv ebx
        mov dword ptr [ecx - 8], edx
        lea eax, [edx*8]
        sub eax, edx
        lea eax, [eax + eax*2]
        lea eax, [eax*4 + startup_table_005e67c0]
        mov dword ptr [ecx - 4], eax
        lea eax, [edx*8]
        sub eax, edx
        lea edx, [eax*8 + startup_state_005e6ab4+0x54]
        push edx
        push ecx
        call startup_record_0040aad0
        mov eax, dword ptr [startup_object_list_005e8b34+0x24]
        add esp, 8
        inc esi
        add edi, 4
        cmp esi, eax
        jl L_00407ef0_1a1
L_00407ef0_1f7:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x70
        ret
    }
}
}
