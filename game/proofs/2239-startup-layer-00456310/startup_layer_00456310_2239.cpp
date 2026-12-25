// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00456310_2239.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00456310(void* self, void* unused_edx, void* out, void* hint, void* node, const void* key) {
    __asm {
        push ebx
        mov ebx, ecx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x18]
        mov eax, dword ptr [ebx]
        push edi
        mov edi, dword ptr [esp + 0x20]
        cmp esi, eax
        je L_00456310_053
        mov eax, dword ptr [esp + 0x18]
        test eax, eax
        jne L_00456310_053
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [esi + 0x10]
        cmp eax, ecx
        jb L_00456310_053
        push 0
        push 0x18
        call application_context_member_storage_004211d0
        lea ecx, [eax + 0x10]
        add esp, 8
        test ecx, ecx
        je L_00456310_042
        mov edx, dword ptr [edi]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [edi + 4]
        mov dword ptr [ecx + 4], edx
L_00456310_042:
        mov dword ptr [esi + 0xc], eax
        mov ecx, dword ptr [ebx]
        mov ebp, eax
        cmp esi, dword ptr [ecx + 0xc]
        jne L_00456310_08d
        mov dword ptr [ecx + 0xc], eax
        jmp L_00456310_08d
L_00456310_053:
        push 0
        push 0x18
        call application_context_member_storage_004211d0
        lea ecx, [eax + 0x10]
        add esp, 8
        test ecx, ecx
        je L_00456310_070
        mov edx, dword ptr [edi]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [edi + 4]
        mov dword ptr [ecx + 4], edx
L_00456310_070:
        mov dword ptr [esi + 8], eax
        mov ecx, dword ptr [ebx]
        cmp esi, ecx
        mov ebp, eax
        jne L_00456310_085
        mov dword ptr [ecx + 4], eax
        mov ecx, dword ptr [ebx]
        mov dword ptr [ecx + 0xc], eax
        jmp L_00456310_08d
L_00456310_085:
        cmp esi, dword ptr [ecx + 8]
        jne L_00456310_08d
        mov dword ptr [ecx + 8], eax
L_00456310_08d:
        xor eax, eax
        mov dword ptr [ebp + 4], esi
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp + 0xc], eax
        mov edi, dword ptr [ebx]
        mov byte ptr [ebp], al
        add edi, 4
        mov esi, ebp
        cmp ebp, dword ptr [edi]
        je L_00456310_16a
L_00456310_0aa:
        mov eax, dword ptr [esi + 4]
        cmp byte ptr [eax], 0
        jne L_00456310_16a
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [edx + 8]
        cmp eax, ecx
        jne L_00456310_112
        mov ecx, dword ptr [edx + 0xc]
        test ecx, ecx
        je L_00456310_0e3
        cmp byte ptr [ecx], 0
        jne L_00456310_0e3
        mov byte ptr [eax], 1
        mov byte ptr [ecx], 1
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [edx + 4]
        mov byte ptr [eax], 0
        mov ecx, dword ptr [esi + 4]
        mov esi, dword ptr [ecx + 4]
        jmp L_00456310_162
L_00456310_0e3:
        cmp esi, dword ptr [eax + 0xc]
        jne L_00456310_0f4
        mov esi, eax
        push edi
        push esi
        call scene_rb_tree_rotate_left_00424220
        add esp, 8
L_00456310_0f4:
        mov edx, dword ptr [esi + 4]
        push edi
        mov byte ptr [edx], 1
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 4]
        mov byte ptr [ecx], 0
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [edx + 4]
        push eax
        call scene_rb_tree_rotate_right_00424270
        jmp L_00456310_15f
L_00456310_112:
        test ecx, ecx
        je L_00456310_132
        cmp byte ptr [ecx], 0
        jne L_00456310_132
        mov byte ptr [eax], 1
        mov byte ptr [ecx], 1
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx + 4]
        mov byte ptr [edx], 0
        mov eax, dword ptr [esi + 4]
        mov esi, dword ptr [eax + 4]
        jmp L_00456310_162
L_00456310_132:
        cmp esi, dword ptr [eax + 8]
        jne L_00456310_143
        mov esi, eax
        push edi
        push esi
        call scene_rb_tree_rotate_right_00424270
        add esp, 8
L_00456310_143:
        mov ecx, dword ptr [esi + 4]
        push edi
        mov byte ptr [ecx], 1
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [edx + 4]
        mov byte ptr [eax], 0
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx + 4]
        push edx
        call scene_rb_tree_rotate_left_00424220
L_00456310_15f:
        add esp, 8
L_00456310_162:
        cmp esi, dword ptr [edi]
        jne L_00456310_0aa
L_00456310_16a:
        mov eax, dword ptr [edi]
        pop edi
        pop esi
        mov byte ptr [eax], 1
        mov eax, dword ptr [ebx + 4]
        inc eax
        mov dword ptr [ebx + 4], eax
        mov eax, dword ptr [esp + 0xc]
        mov dword ptr [eax], ebp
        pop ebp
        pop ebx
        ret 0x10
    }
}
}
