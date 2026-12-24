// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00471850_1685.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00471850(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0x14
        push ebx
        push esi
        mov esi, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x14], ecx
        push edi
        push 0x436d416e
        mov ecx, esi
        call sink_0059f690
        push -1
        push -1
        push 0x436d416e
        mov ecx, esi
        mov edi, eax
        call sink_0059f700
        mov ebx, eax
        mov ecx, esi
        mov dword ptr [esp + 0x10], ebx
        call sink_0059f870
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp ebx, edx
        jne L_00471850_05b
        pop edi
        pop esi
        xor eax, eax
        pop ebx
        add esp, 0x14
        ret 4
L_00471850_05b:
        mov eax, edi
        dec edi
        test eax, eax
        je L_00471850_1ed
        inc edi
        push ebp
        mov dword ptr [esp + 0x18], edi
L_00471850_06c:
        mov al, byte ptr [ebx + 4]
        mov esi, dword ptr [ebx + 0xc]
        test al, 2
        je L_00471850_078
        add esi, ebx
L_00471850_078:
        push 0x20
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00471850_0bf
        mov dword ptr [eax], 1
        mov ecx, dword ptr [esi + 0x24]
        mov dword ptr [eax + 4], ecx
        mov edx, dword ptr [esi + 0x28]
        mov dword ptr [eax + 8], edx
        mov edx, dword ptr [context_entry_defaults_005bb2b0]
        lea ecx, [eax + 0x14]
        add esi, 0x2c
        mov ebp, eax
        mov dword ptr [ecx], edx
        mov edx, dword ptr [context_entry_defaults_005bb2b4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [context_entry_defaults_005bb2b8]
        mov dword ptr [eax + 0xc], esi
        mov dword ptr [ecx + 8], edx
        jmp L_00471850_0c1
L_00471850_0bf:
        xor ebp, ebp
L_00471850_0c1:
        mov eax, dword ptr [esp + 0x1c]
        mov esi, dword ptr [eax + 0xc]
        mov edi, dword ptr [esi + 4]
        mov eax, dword ptr [esi + 8]
        cmp edi, eax
        je L_00471850_0e1
        test edi, edi
        je L_00471850_0d8
        mov dword ptr [edi], ebp
L_00471850_0d8:
        add dword ptr [esi + 4], 4
        jmp L_00471850_1d6
L_00471850_0e1:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 2
        je L_00471850_0fc
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x10], eax
        jne L_00471850_108
        mov dword ptr [esp + 0x28], eax
        jmp L_00471850_11e
L_00471850_0fc:
        mov dword ptr [esp + 0x10], 1
        mov eax, dword ptr [esp + 0x10]
L_00471850_108:
        lea ecx, [eax*4]
        push 0
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x28], eax
L_00471850_11e:
        mov edx, dword ptr [esp + 0x28]
        mov ecx, dword ptr [esp + 0x28]
        mov eax, dword ptr [esi]
        push edx
        push ecx
        push edi
        push eax
        call copy_dword_range_0046db70
        add esp, 0x10
        test eax, eax
        je L_00471850_13a
        mov dword ptr [eax], ebp
L_00471850_13a:
        mov ebx, dword ptr [esi + 4]
        lea ebp, [eax + 4]
        cmp edi, ebx
        je L_00471850_160
        mov edx, ebp
        sub edx, eax
        lea edi, [edx + edi - 4]
L_00471850_14c:
        push edi
        push ebp
        call assign_dword_if_nonnull_0042bcb0
        add edi, 4
        add esp, 8
        add ebp, 4
        cmp edi, ebx
        jne L_00471850_14c
L_00471850_160:
        mov eax, dword ptr [esi + 4]
        mov ebx, dword ptr [esi]
        mov dword ptr [esp + 0x20], eax
        mov eax, dword ptr [esi + 8]
        sub eax, ebx
        mov dword ptr [esp + 0x20], ebx
        sar eax, 2
        je L_00471850_1bf
        mov ecx, dword ptr [heap_manager_005e4fe8]
        shl eax, 2
        cmp eax, 0x100
        mov dword ptr [esp + 0x20], eax
        lea edi, [ecx + 0x28]
        jbe L_00471850_199
        push ebx
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00471850_1bf
L_00471850_199:
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0x24]
        dec eax
        shr eax, 3
        mov ecx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ebx + 4], ecx
        mov dword ptr [edi + eax*4 + 0xc], ebx
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00471850_1bf:
        mov eax, dword ptr [esp + 0x28]
        mov ecx, dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x14]
        mov dword ptr [esi], eax
        lea edx, [eax + ecx*4]
        mov dword ptr [esi + 4], ebp
        mov dword ptr [esi + 8], edx
L_00471850_1d6:
        mov eax, dword ptr [esp + 0x18]
        add ebx, 0x10
        dec eax
        mov dword ptr [esp + 0x14], ebx
        mov dword ptr [esp + 0x18], eax
        jne L_00471850_06c
        pop ebp
L_00471850_1ed:
        pop edi
        pop esi
        mov eax, 1
        pop ebx
        add esp, 0x14
        ret 4
    }
}
}
