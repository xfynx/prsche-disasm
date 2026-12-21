// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_callee_455d80.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00455d80(void* tree, void* unused_edx, void* out_iter, void* x, void* y, const void* entry) {
    __asm {
        push ecx
        mov eax, dword ptr [ecx]
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x18]
        push esi
        mov esi, dword ptr [esp + 0x20]
        cmp ebp, eax
        push edi
        mov dword ptr [esp + 0x10], ecx
        je L_00455d80_05a
        mov eax, dword ptr [esp + 0x1c]
        test eax, eax
        jne L_00455d80_05a
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [ebp + 0x10]
        cmp eax, ecx
        jb L_00455d80_05a
        push 0
        push 0x90
        call application_context_member_storage_004211d0
        lea edi, [eax + 0x10]
        add esp, 8
        test edi, edi
        je L_00455d80_045
        mov ecx, 0x20
        rep movsd
L_00455d80_045:
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [ebp + 0xc], eax
        mov ebx, eax
        mov ecx, dword ptr [ecx]
        cmp ebp, dword ptr [ecx + 0xc]
        jne L_00455d80_098
        mov dword ptr [ecx + 0xc], eax
        jmp L_00455d80_098
L_00455d80_05a:
        push 0
        push 0x90
        call application_context_member_storage_004211d0
        lea edi, [eax + 0x10]
        add esp, 8
        test edi, edi
        je L_00455d80_077
        mov ecx, 0x20
        rep movsd
L_00455d80_077:
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [ebp + 8], eax
        mov ebx, eax
        mov ecx, dword ptr [edx]
        cmp ebp, ecx
        jne L_00455d80_090
        mov dword ptr [ecx + 4], eax
        mov edx, dword ptr [edx]
        mov dword ptr [edx + 0xc], eax
        jmp L_00455d80_098
L_00455d80_090:
        cmp ebp, dword ptr [ecx + 8]
        jne L_00455d80_098
        mov dword ptr [ecx + 8], eax
L_00455d80_098:
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [ebx + 4], ebp
        xor ebp, ebp
        mov esi, ebx
        mov dword ptr [ebx + 8], ebp
        mov dword ptr [ebx + 0xc], ebp
        mov edi, dword ptr [eax]
        mov byte ptr [ebx], 0
        mov eax, dword ptr [edi + 4]
        add edi, 4
        cmp ebx, eax
        je L_00455d80_17c
L_00455d80_0bc:
        mov eax, dword ptr [esi + 4]
        cmp byte ptr [eax], 0
        jne L_00455d80_17c
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [edx + 8]
        cmp eax, ecx
        jne L_00455d80_124
        mov ecx, dword ptr [edx + 0xc]
        cmp ecx, ebp
        je L_00455d80_0f5
        cmp byte ptr [ecx], 0
        jne L_00455d80_0f5
        mov byte ptr [eax], 1
        mov byte ptr [ecx], 1
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx + 4]
        mov byte ptr [edx], 0
        mov eax, dword ptr [esi + 4]
        mov esi, dword ptr [eax + 4]
        jmp L_00455d80_174
L_00455d80_0f5:
        cmp esi, dword ptr [eax + 0xc]
        jne L_00455d80_106
        mov esi, eax
        push edi
        push esi
        call scene_rb_tree_rotate_left_00424220
        add esp, 8
L_00455d80_106:
        mov ecx, dword ptr [esi + 4]
        push edi
        mov byte ptr [ecx], 1
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [edx + 4]
        mov byte ptr [eax], 0
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx + 4]
        push edx
        call scene_rb_tree_rotate_right_00424270
        jmp L_00455d80_171
L_00455d80_124:
        cmp ecx, ebp
        je L_00455d80_144
        cmp byte ptr [ecx], 0
        jne L_00455d80_144
        mov byte ptr [eax], 1
        mov byte ptr [ecx], 1
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 4]
        mov byte ptr [ecx], 0
        mov edx, dword ptr [esi + 4]
        mov esi, dword ptr [edx + 4]
        jmp L_00455d80_174
L_00455d80_144:
        cmp esi, dword ptr [eax + 8]
        jne L_00455d80_155
        mov esi, eax
        push edi
        push esi
        call scene_rb_tree_rotate_right_00424270
        add esp, 8
L_00455d80_155:
        mov eax, dword ptr [esi + 4]
        push edi
        mov byte ptr [eax], 1
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx + 4]
        mov byte ptr [edx], 0
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 4]
        push ecx
        call scene_rb_tree_rotate_left_00424220
L_00455d80_171:
        add esp, 8
L_00455d80_174:
        cmp esi, dword ptr [edi]
        jne L_00455d80_0bc
L_00455d80_17c:
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esp + 0x10]
        pop edi
        pop esi
        mov byte ptr [edx], 1
        mov ecx, dword ptr [eax + 4]
        inc ecx
        pop ebp
        mov dword ptr [eax + 4], ecx
        mov eax, dword ptr [esp + 0xc]
        mov dword ptr [eax], ebx
        pop ebx
        pop ecx
        ret 0x10
    }
}
}
