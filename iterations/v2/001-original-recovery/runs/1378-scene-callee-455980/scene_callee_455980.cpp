// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_callee_455980.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00455980(void* tree, void* unused_edx, void* out_pair, const void* entry) {
    __asm {
        sub esp, 8
        mov al, 1
        push ebx
        push ebp
        push esi
        push edi
        mov edi, ecx
        mov ebx, dword ptr [esp + 0x20]
        mov ecx, dword ptr [edi]
        mov esi, ecx
        mov ebp, dword ptr [ecx + 4]
        test ebp, ebp
        je L_00455980_036
        mov edx, dword ptr [ebx]
L_00455980_01c:
        mov eax, dword ptr [ebp + 0x10]
        mov esi, ebp
        cmp edx, eax
        setb al
        test al, al
        je L_00455980_02f
        mov ebp, dword ptr [ebp + 8]
        jmp L_00455980_032
L_00455980_02f:
        mov ebp, dword ptr [ebp + 0xc]
L_00455980_032:
        test ebp, ebp
        jne L_00455980_01c
L_00455980_036:
        mov edx, esi
        test al, al
        mov dword ptr [esp + 0x20], edx
        je L_00455980_0ef
        cmp esi, dword ptr [ecx + 8]
        jne L_00455980_0e2
        cmp esi, ecx
        je L_00455980_077
        test ebp, ebp
        jne L_00455980_077
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [esi + 0x10]
        cmp eax, ecx
        jb L_00455980_077
        push ebx
        mov ecx, edi
        call scene_tree_node_allocate_004dad30
        mov ebp, eax
        mov dword ptr [esi + 0xc], ebp
        mov eax, dword ptr [edi]
        cmp esi, dword ptr [eax + 0xc]
        jne L_00455980_0ad
        mov dword ptr [eax + 0xc], ebp
        jmp L_00455980_0ad
L_00455980_077:
        push 0
        push 0x90
        call application_context_member_storage_004211d0
        mov ebp, eax
        push ebx
        lea ecx, [ebp + 0x10]
        push ecx
        call scene_tree_value_copy_004dad90
        mov dword ptr [esi + 8], ebp
        mov eax, dword ptr [edi]
        add esp, 0x10
        cmp esi, eax
        jne L_00455980_0a5
        mov dword ptr [eax + 4], ebp
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 0xc], ebp
        jmp L_00455980_0ad
L_00455980_0a5:
        cmp esi, dword ptr [eax + 8]
        jne L_00455980_0ad
        mov dword ptr [eax + 8], ebp
L_00455980_0ad:
        xor eax, eax
        mov dword ptr [ebp + 4], esi
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp + 0xc], eax
        mov eax, dword ptr [edi]
        add eax, 4
        push eax
        push ebp
        call scene_rb_tree_rebalance_004314c0
        mov eax, dword ptr [edi + 4]
        add esp, 8
        inc eax
        mov dword ptr [edi + 4], eax
        mov eax, dword ptr [esp + 0x1c]
        pop edi
        pop esi
        mov dword ptr [eax], ebp
        pop ebp
        mov byte ptr [eax + 4], 1
        pop ebx
        add esp, 8
        ret 8
L_00455980_0e2:
        lea ecx, [esp + 0x20]
        call child_00423620
        mov edx, dword ptr [esp + 0x20]
L_00455980_0ef:
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [edx + 0x10]
        cmp ecx, eax
        jae L_00455980_17c
        cmp esi, dword ptr [edi]
        je L_00455980_122
        test ebp, ebp
        jne L_00455980_122
        cmp eax, dword ptr [esi + 0x10]
        jb L_00455980_122
        push ebx
        mov ecx, edi
        call scene_tree_node_allocate_004dad30
        mov ebp, eax
        mov dword ptr [esi + 0xc], ebp
        mov eax, dword ptr [edi]
        cmp esi, dword ptr [eax + 0xc]
        jne L_00455980_147
        mov dword ptr [eax + 0xc], ebp
        jmp L_00455980_147
L_00455980_122:
        push ebx
        mov ecx, edi
        call scene_tree_node_allocate_004dad30
        mov ebp, eax
        mov dword ptr [esi + 8], ebp
        mov eax, dword ptr [edi]
        cmp esi, eax
        jne L_00455980_13f
        mov dword ptr [eax + 4], ebp
        mov ecx, dword ptr [edi]
        mov dword ptr [ecx + 0xc], ebp
        jmp L_00455980_147
L_00455980_13f:
        cmp esi, dword ptr [eax + 8]
        jne L_00455980_147
        mov dword ptr [eax + 8], ebp
L_00455980_147:
        xor eax, eax
        mov dword ptr [ebp + 4], esi
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp + 0xc], eax
        mov edx, dword ptr [edi]
        add edx, 4
        push edx
        push ebp
        call scene_rb_tree_rebalance_004314c0
        mov eax, dword ptr [edi + 4]
        add esp, 8
        inc eax
        mov dword ptr [edi + 4], eax
        mov eax, dword ptr [esp + 0x1c]
        pop edi
        pop esi
        mov dword ptr [eax], ebp
        pop ebp
        mov byte ptr [eax + 4], 1
        pop ebx
        add esp, 8
        ret 8
L_00455980_17c:
        mov esi, dword ptr [esp + 0x1c]
        lea eax, [esp + 0x10]
        push eax
        mov ecx, esi
        mov dword ptr [esp + 0x14], edx
        mov byte ptr [esp + 0x18], 0
        call tiny_copy_f_00423e90
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 8
    }
}
}
