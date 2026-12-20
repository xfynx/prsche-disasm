// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5239b0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint8_t __fastcall child_005239b0(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        push edi
        mov ebp, ecx
        xor edi, edi
        push 8
        lea ecx, [esp + 0x14]
        xor bl, bl
        mov dword ptr [esp + 0x14], edi
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x1c], edi
        call game_setup_object_init_raw_00403520
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x20]
        lea ecx, [esp + 0x10]
        push ecx
        push edx
        mov byte ptr [eax], 0
        call game_setup_resource_open_0059e440
        mov eax, dword ptr [esp + 0x18]
        add esp, 8
        push eax
        call callee_0056d760
        mov esi, eax
        cmp esi, edi
        je L_005239b0_07a
        push esi
        call callee_0056daa0
        mov edi, eax
        push edi
        call callee_0056dac0
        push edi
        push eax
        push esi
        mov dword ptr [ebp + 4], eax
        call callee_0056d8c0
        push esi
        call callee_0056d890
        mov ecx, dword ptr [ebp + 4]
        push edi
        push ecx
        mov ecx, ebp
        call callee_00523980
        mov bl, al
L_005239b0_07a:
        mov edi, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x10]
        sub edi, eax
        mov ebp, eax
        test eax, eax
        je L_005239b0_0d8
        test edi, edi
        je L_005239b0_0d8
        mov edx, dword ptr [data_005e4fe8]
        cmp edi, 0x100
        lea esi, [edx + 0x28]
        jbe L_005239b0_0b4
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        mov al, bl
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret 4
L_005239b0_0b4:
        mov eax, dword ptr [esi]
        push eax
        call heap_enter_005322b0
        lea eax, [edi - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], ebp
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_005239b0_0d8:
        pop edi
        pop esi
        mov al, bl
        pop ebp
        pop ebx
        add esp, 0xc
        ret 4
    }
}
}
