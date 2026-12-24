// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00434d90_1674.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00434d90(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [sim_pool_lock_00610a88]
        sub esp, 8
        push ebx
        push esi
        xor esi, esi
        push edi
        cmp eax, esi
        jne L_00434d90_01b
        call heap_lock_create_005321f0
        mov dword ptr [sim_pool_lock_00610a88], eax
L_00434d90_01b:
        push eax
        call heap_enter_005322b0
        push 0xc
        call startup_network_allocate_0059ef90
        add esp, 8
        cmp eax, esi
        je L_00434d90_039
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], esi
        mov dword ptr [eax + 8], esi
        jmp L_00434d90_03b
L_00434d90_039:
        xor eax, eax
L_00434d90_03b:
        mov edi, eax
        mov dword ptr [sim_pool_vec_00610a80], eax
        mov ebx, dword ptr [edi]
        mov eax, dword ptr [edi + 8]
        sub eax, ebx
        sar eax, 2
        cmp eax, 0x40
        jae L_00434d90_0ec
        mov esi, dword ptr [edi + 4]
        push ebp
        mov ebp, esi
        push 0
        sub ebp, ebx
        push 0x100
        sar ebp, 2
        call application_context_member_storage_004211d0
        sub esi, ebx
        mov dword ptr [esp + 0x1c], eax
        sar esi, 2
        shl esi, 2
        push esi
        push ebx
        push eax
        call context_move_005a1a40
        mov esi, dword ptr [edi]
        mov eax, dword ptr [edi + 8]
        sub eax, esi
        add esp, 0x14
        sar eax, 2
        je L_00434d90_0d7
        mov ecx, dword ptr [heap_manager_005e4fe8]
        shl eax, 2
        cmp eax, 0x100
        mov dword ptr [esp + 0x10], eax
        lea ebx, [ecx + 0x28]
        jbe L_00434d90_0b1
        push esi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00434d90_0d7
L_00434d90_0b1:
        mov edx, dword ptr [ebx]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0x14]
        dec eax
        shr eax, 3
        mov ecx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [esi + 4], ecx
        mov dword ptr [ebx + eax*4 + 0xc], esi
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00434d90_0d7:
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [edi], eax
        lea ecx, [eax + ebp*4]
        add eax, 0x100
        mov dword ptr [edi + 4], ecx
        mov dword ptr [edi + 8], eax
        pop ebp
L_00434d90_0ec:
        mov edx, dword ptr [sim_pool_lock_00610a88]
        push edx
        call heap_leave_005322c0
        mov al, byte ptr [data_00610a84]
        add esp, 4
        test al, al
        pop edi
        pop esi
        pop ebx
        jne L_00434d90_161
        push 0x102
        call window_handler_find_0053a780
        push 0x435280
        push 0x102
        mov dword ptr [data_00610a78], eax
        call window_handler_register_0053a800
        push 0x201
        call window_handler_find_0053a780
        push 0x435180
        push 0x201
        mov dword ptr [data_00610a7c], eax
        call window_handler_register_0053a800
        push 0x202
        call window_handler_find_0053a780
        push 0x435200
        push 0x202
        mov dword ptr [data_00610a68], eax
        call window_handler_register_0053a800
L_00434d90_161:
        mov byte ptr [data_00610a84], 1
        add esp, 8
        ret
    }
}
}
