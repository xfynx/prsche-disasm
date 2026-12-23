// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048c4d0_1654.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0048c4d0(void*, void*) {
    __asm {
        push ecx
        push ebx
        push esi
        push edi
        xor edi, edi
        push 4
        mov dword ptr [esp + 0x10], edi
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, edi
        je L_0048c4d0_029
        call heap_lock_create_005321f0
        mov dword ptr [esi], eax
        mov dword ptr [network_cleanup_lock_cell_00628c64], esi
        jmp L_0048c4d0_02f
L_0048c4d0_029:
        mov dword ptr [network_cleanup_lock_cell_00628c64], edi
L_0048c4d0_02f:
        push 4
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        cmp ebx, edi
        je L_0048c4d0_092
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x10]
        add esp, 4
        cmp eax, edi
        jne L_0048c4d0_065
        push edi
        push 1
        call application_context_new_head_0059eeb0
        add esp, 8
L_0048c4d0_065:
        mov edi, dword ptr [esi + 0x10]
        mov edx, dword ptr [edi + 4]
        mov dword ptr [esi + 0x10], edx
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        mov dword ptr [ebx], edi
        mov dword ptr [edi], edi
        mov eax, dword ptr [ebx]
        add esp, 4
        mov dword ptr [eax + 4], eax
        mov dword ptr [network_cleanup_list_00628c60], ebx
        call callee_0055d7a0
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_0048c4d0_092:
        mov dword ptr [network_cleanup_list_00628c60], edi
        call callee_0055d7a0
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
    }
}
}
