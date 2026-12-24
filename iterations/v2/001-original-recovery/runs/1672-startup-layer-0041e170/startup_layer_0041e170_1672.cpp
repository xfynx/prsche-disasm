// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e170_1672.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0041e170(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        mov ecx, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 8]
        sub esp, 0x64
        mov dword ptr [data_0060c900], eax
        mov eax, dword ptr [sim_lists_refcount_0060c978]
        push ebx
        xor ebx, ebx
        cmp eax, ebx
        mov dword ptr [data_0060c81c], ecx
        mov dword ptr [data_0060c958], edx
        jne L_0041e170_11e
        mov eax, dword ptr [esp + 0x6c]
        push eax
        push offset data_005ccb84
        push offset data_0060c890
        call formatter_entry_005a0fbf
        mov ecx, dword ptr [install_paths_table_0065b2a0 + 0x70]
        lea edx, [esp + 0x10]
        push ecx
        push offset data_005ccb78
        push edx
        mov dword ptr [DAT_0060c95c], ebx
        mov byte ptr [data_0060c970], 1
        call formatter_entry_005a0fbf
        lea eax, [esp + 0x1c]
        push ebx
        push eax
        call splash_progress_load_resource_0059d8e0
        mov ecx, dword ptr [render_core_0065b39c]
        add esp, 0x20
        mov dword ptr [sim_lists_free_buf_0060c974], eax
        call sink_004b73f0
        mov ecx, dword ptr [sim_lists_free_buf_0060c974]
        push eax
        push ebx
        push ecx
        call tiny_conditional_word_00536d80
        push 0xc
        call startup_network_allocate_0059ef90
        add esp, 0x10
        cmp eax, ebx
        je L_0041e170_0b0
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov dword ptr [sim_lists_vec_0060c818], eax
        jmp L_0041e170_0b6
L_0041e170_0b0:
        mov dword ptr [sim_lists_vec_0060c818], ebx
L_0041e170_0b6:
        push 0xc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041e170_0d3
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov dword ptr [sim_lists_vec_0060c904], eax
        jmp L_0041e170_0d9
L_0041e170_0d3:
        mov dword ptr [sim_lists_vec_0060c904], ebx
L_0041e170_0d9:
        call sink_0041f7a0
        test al, al
        jne L_0041e170_112
        call sink_0041ebf0
        mov edx, dword ptr [sim_lists_table_0060c968]
        push edx
        call context_table_release_0059ecd0
        mov eax, dword ptr [sim_lists_table_0060c964]
        mov dword ptr [sim_lists_table_0060c968], ebx
        push eax
        call context_table_release_0059ecd0
        add esp, 8
        mov dword ptr [sim_lists_table_0060c964], ebx
        call sink_0041f7a0
L_0041e170_112:
        mov cl, byte ptr [data_00619799]
        mov byte ptr [data_0060c820], cl
L_0041e170_11e:
        mov eax, dword ptr [sim_lists_refcount_0060c978]
        mov dword ptr [data_0060c824], ebx
        inc eax
        mov byte ptr [data_0060c821], bl
        mov dword ptr [sim_lists_refcount_0060c978], eax
        pop ebx
        add esp, 0x64
        ret
    }
}
}
