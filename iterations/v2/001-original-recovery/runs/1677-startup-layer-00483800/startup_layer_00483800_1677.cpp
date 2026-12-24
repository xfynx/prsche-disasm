// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483800_1677.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_00483800(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        push ecx
        mov eax, dword ptr [heap_manager_005e4fe8]
        push ebx
        push ebp
        push esi
        push edi
        lea edi, [eax + 0x28]
        mov ebp, ecx
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x10], ebp
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x14]
        xor ebx, ebx
        add esp, 4
        cmp eax, ebx
        jne L_00483800_032
        push ebx
        push 2
        call application_context_new_head_0059eeb0
        add esp, 8
L_00483800_032:
        mov esi, dword ptr [edi + 0x14]
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edi + 0x14], edx
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        add esp, 4
        cmp esi, ebx
        je L_00483800_094
        fld dword ptr [esp + 0x18]
        mov ecx, dword ptr [esp + 0x18]
        fadd st(0), st(0)
        mov dword ptr [quadtree_origin_offset_00628c30], ecx
        mov ecx, dword ptr [esp + 0x1c]
        cmp ecx, 1
        fstp dword ptr [quadtree_cell_sizes_00628be8]
        jle L_00483800_081
        lea eax, [quadtree_cell_sizes_00628be8 + 4]
        dec ecx
L_00483800_06f:
        fld dword ptr [eax - 4]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        add eax, 4
        dec ecx
        fstp dword ptr [eax - 4]
        jne L_00483800_06f
L_00483800_081:
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x10], ebx
        mov dword ptr [esi + 0xc], ebx
        mov dword ptr [esi + 8], ebx
        mov dword ptr [esi + 4], ebx
        jmp L_00483800_096
L_00483800_094:
        xor esi, esi
L_00483800_096:
        push 0xc
        mov dword ptr [ebp], esi
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00483800_0b3
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov edi, eax
        jmp L_00483800_0b5
L_00483800_0b3:
        xor edi, edi
L_00483800_0b5:
        mov dword ptr [ebp + 4], edi
        mov esi, dword ptr [edi]
        mov edx, dword ptr [edi + 8]
        sub edx, esi
        sar edx, 2
        cmp edx, 0x4e20
        jae L_00483800_18e
        mov ebx, dword ptr [edi + 4]
        push 0
        mov ebp, ebx
        push 0x13880
        sub ebp, esi
        sar ebp, 2
        call application_context_member_storage_004211d0
        add esp, 8
        cmp esi, ebx
        mov dword ptr [esp + 0x18], eax
        je L_00483800_112
        sub eax, esi
        mov dword ptr [esp + 0x1c], eax
        jmp L_00483800_0fb
L_00483800_0f7:
        mov eax, dword ptr [esp + 0x1c]
L_00483800_0fb:
        add eax, esi
        push esi
        push eax
        call assign_dword_if_nonnull_0042bcb0
        add esi, 4
        add esp, 8
        cmp esi, ebx
        jne L_00483800_0f7
        mov eax, dword ptr [esp + 0x18]
L_00483800_112:
        mov ebx, dword ptr [edi]
        mov ecx, dword ptr [edi + 8]
        sub ecx, ebx
        mov dword ptr [esp + 0x1c], ebx
        sar ecx, 2
        je L_00483800_172
        lea eax, [ecx*4]
        mov ecx, dword ptr [heap_manager_005e4fe8]
        cmp eax, 0x100
        mov dword ptr [esp + 0x1c], eax
        lea esi, [ecx + 0x28]
        jbe L_00483800_148
        push ebx
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00483800_16e
L_00483800_148:
        mov edx, dword ptr [esi]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0x20]
        dec eax
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [ebx + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], ebx
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00483800_16e:
        mov eax, dword ptr [esp + 0x18]
L_00483800_172:
        mov dword ptr [edi], eax
        lea ecx, [eax + ebp*4]
        add eax, 0x13880
        mov dword ptr [edi + 4], ecx
        mov dword ptr [edi + 8], eax
        mov eax, dword ptr [esp + 0x10]
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 8
L_00483800_18e:
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 8
    }
}
}
