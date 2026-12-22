// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00439c60_1463.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_00439c60(void* self, void* unused, int a, int b) {
    __asm {
        sub esp, 0x44
        push ebx
        mov ebx, ecx
        mov eax, dword ptr [ebx + 0xf4]
        mov ecx, dword ptr [eax + 0x558]
        mov eax, dword ptr [ecx + 0x51c]
        test eax, eax
        je L_00439c60_025
        xor al, al
        pop ebx
        add esp, 0x44
        ret 8
L_00439c60_025:
        mov edx, dword ptr [esp + 0x50]
        mov byte ptr [esp + 7], 1
        mov dword ptr [esp + 0x50], edx
        lea eax, [esp + 0x53]
L_00439c60_036:
        cmp byte ptr [eax], 0x20
        jne L_00439c60_041
        mov byte ptr [eax], 0
        dec eax
        jmp L_00439c60_036
L_00439c60_041:
        movsx eax, byte ptr [esp + 0x53]
        movsx ecx, byte ptr [esp + 0x52]
        push ebp
        push edi
        push eax
        mov eax, dword ptr [esp + 0x5c]
        movsx edx, ah
        push ecx
        mov ecx, dword ptr [esp + 0x5c]
        movsx eax, al
        push edx
        inc ecx
        push eax
        push ecx
        lea edx, [esp + 0x24]
        push 0x5cd704
        push edx
        call formatter_entry_005a0fbf
        mov ecx, dword ptr [ebx + 4]
        lea edi, [ebx + 4]
        lea eax, [esp + 0x2c]
        push eax
        push ecx
        call startup_vtable_callee_00523e20
        add esp, 0x24
        test eax, eax
        jl L_00439c60_266
        push esi
        push 0
        push 0x5cd658
        mov ecx, edi
        call startup_vtable_callee_00523ad0
        test eax, eax
        mov dword ptr [esp + 0x5c], eax
        jle L_00439c60_145
        mov byte ptr [esp + 0x13], 0
        mov ebp, 1
L_00439c60_0b1:
        push ebp
        lea edx, [esp + 0x18]
        push 0x5cd64c
        push edx
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea eax, [esp + 0x14]
        mov ecx, edi
        push -1
        push eax
        call startup_vtable_callee_00523ad0
        mov esi, eax
        test esi, esi
        jge L_00439c60_0fe
        push ebp
        lea ecx, [esp + 0x18]
        push 0x5cd640
        push ecx
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea edx, [esp + 0x14]
        mov ecx, edi
        push 0
        push edx
        call startup_vtable_callee_00523ad0
        mov esi, eax
        add esi, 0x3c
L_00439c60_0fe:
        push ebp
        lea eax, [esp + 0x18]
        push 0x5cd638
        push eax
        call formatter_entry_005a0fbf
        add esp, 0xc
        lea ecx, [esp + 0x14]
        push 0
        push ecx
        mov ecx, edi
        call startup_vtable_callee_00523ad0
        mov edx, dword ptr [ebx + 0xf4]
        cmp dword ptr [edx + esi*4 + 0x56c], eax
        je L_00439c60_140
        mov ecx, dword ptr [esp + 0x5c]
        inc ebp
        lea eax, [ebp - 1]
        cmp eax, ecx
        jl L_00439c60_0b1
        jmp L_00439c60_145
L_00439c60_140:
        mov byte ptr [esp + 0x13], 1
L_00439c60_145:
        push -1
        push 0x5cd6f8
        mov ecx, edi
        call startup_vtable_callee_00523ad0
        push -1
        push 0x5cd6ec
        mov ecx, edi
        mov esi, eax
        call startup_vtable_callee_00523ad0
        push -1
        push 0x5cd6e4
        mov ecx, edi
        mov ebp, eax
        call startup_vtable_callee_00523ad0
        mov ecx, dword ptr [data_0065b928]
        cmp esi, -1
        jle L_00439c60_192
        test ecx, ecx
        setne dl
        and edx, 0xff
        cmp esi, edx
        je L_00439c60_192
        mov byte ptr [esp + 0x13], 0
L_00439c60_192:
        cmp eax, -1
        pop esi
        jle L_00439c60_1ae
        test ecx, ecx
        jne L_00439c60_1b2
        movsx ecx, word ptr [data_00628a28]
        cmp eax, ecx
        je L_00439c60_215
        mov byte ptr [esp + 0xf], 0
        jmp L_00439c60_215
L_00439c60_1ae:
        test ecx, ecx
        je L_00439c60_215
L_00439c60_1b2:
        push 0
        push 0x5cd6c8
        push 0x5cd6a8
        push 0
        push 0x5cd698
        mov byte ptr [data_00657444], 0
        call startup_vtable_callee_004b7ab0
        add esp, 4
        push eax
        call startup_vtable_callee_005a134b
        mov edx, dword ptr [eax]
        add esp, 0x14
        mov ecx, eax
        call dword ptr [edx + 0x6c]
        cmp eax, 9
        mov dword ptr [data_006573e8], eax
        jne L_00439c60_215
        call startup_vtable_callee_0051ae80
        movsx eax, word ptr [eax + 0x20]
        push eax
        call startup_vtable_callee_004fbf30
        add esp, 4
        test eax, eax
        je L_00439c60_215
        add eax, 8
        push eax
        push offset data_00657444
        call formatter_entry_005a0fbf
        add esp, 8
L_00439c60_215:
        push 0x5cc54c
        push offset data_00657444
        mov bl, 1
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_00439c60_234
        cmp ebp, -1
        jle L_00439c60_266
        xor bl, bl
L_00439c60_234:
        cmp ebp, -1
        jle L_00439c60_266
        test bl, bl
        je L_00439c60_25c
        mov edx, dword ptr [data_006573e8]
        xor ecx, ecx
        cmp edx, 9
        sete cl
        cmp ebp, ecx
        jne L_00439c60_261
        mov al, byte ptr [esp + 0xf]
        pop edi
        pop ebp
        pop ebx
        add esp, 0x44
        ret 8
L_00439c60_25c:
        cmp ebp, 1
        jne L_00439c60_266
L_00439c60_261:
        mov byte ptr [esp + 0xf], 0
L_00439c60_266:
        mov al, byte ptr [esp + 0xf]
        pop edi
        pop ebp
        pop ebx
        add esp, 0x44
        ret 8
    }
}
}
