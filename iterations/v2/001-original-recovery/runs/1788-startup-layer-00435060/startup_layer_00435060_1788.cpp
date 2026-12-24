// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00435060_1788.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00435060() {
    __asm {
        mov eax, dword ptr [sim_pool_lock_00610a88]
        sub esp, 8
        push ebx
        push ebp
        push esi
        push edi
        push eax
        call heap_enter_005322b0
        mov esi, dword ptr [sim_pool_vec_00610a80]
        add esp, 4
        mov eax, dword ptr [esi + 4]
        mov ebx, dword ptr [esi]
        mov ecx, eax
        mov edx, ebx
        sub ecx, eax
        sar ecx, 2
        test ecx, ecx
        jle L_00435060_03c
        mov edi, eax
        sub edi, ebx
L_00435060_031:
        mov ebp, dword ptr [edi + edx]
        mov dword ptr [edx], ebp
        add edx, 4
        dec ecx
        jne L_00435060_031
L_00435060_03c:
        mov edi, dword ptr [esi + 4]
        sub eax, ebx
        sar eax, 2
        neg eax
        shl eax, 2
        add edi, eax
        mov dword ptr [esi + 4], edi
        mov edi, dword ptr [sim_pool_vec_00610a80]
        mov ebx, dword ptr [edi]
        mov ecx, dword ptr [edi + 8]
        sub ecx, ebx
        sar ecx, 2
        cmp ecx, 0x40
        jae L_00435060_0fe
        mov esi, dword ptr [edi + 4]
        push 0
        mov ebp, esi
        push 0x100
        sub ebp, ebx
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
        je L_00435060_0ea
        mov edx, dword ptr [heap_manager_005e4fe8]
        shl eax, 2
        cmp eax, 0x100
        mov dword ptr [esp + 0x10], eax
        lea ebx, [edx + 0x28]
        jbe L_00435060_0c2
        push esi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00435060_0ea
L_00435060_0c2:
        mov eax, dword ptr [ebx]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [esp + 0x14]
        lea eax, [ecx - 1]
        shr eax, 3
        mov edx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [esi + 4], edx
        mov dword ptr [ebx + eax*4 + 0xc], esi
        mov eax, dword ptr [ebx]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00435060_0ea:
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [edi], eax
        lea ecx, [eax + ebp*4]
        add eax, 0x100
        mov dword ptr [edi + 4], ecx
        mov dword ptr [edi + 8], eax
L_00435060_0fe:
        mov edx, dword ptr [sim_pool_lock_00610a88]
        push edx
        call heap_leave_005322c0
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
    }
}
}
