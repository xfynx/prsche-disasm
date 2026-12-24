// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00424080_1777.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00424080(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4) {
    __asm {
        push ebx
        mov ebx, ecx
        push ebp
        mov ebp, dword ptr [esp + 0x18]
        mov eax, dword ptr [ebx]
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        cmp esi, eax
        je L_00424080_064
        mov eax, dword ptr [esp + 0x18]
        test eax, eax
        jne L_00424080_064
        mov eax, dword ptr [esi + 0x14]
        mov ecx, dword ptr [esi + 0x10]
        mov edx, dword ptr [ebp + 4]
        mov edi, dword ptr [ebp]
        push eax
        push ecx
        push edx
        push edi
        call sink_00424330
        add esp, 0x10
        test eax, eax
        jl L_00424080_064
        push 0
        push 0x2c
        call application_context_member_storage_004211d0
        mov edi, eax
        add esp, 8
        lea ecx, [edi + 0x10]
        test ecx, ecx
        je L_00424080_053
        push ebp
        call sink_00424390
L_00424080_053:
        mov dword ptr [esi + 0xc], edi
        mov eax, dword ptr [ebx]
        mov ebp, edi
        cmp esi, dword ptr [eax + 0xc]
        jne L_00424080_09c
        mov dword ptr [eax + 0xc], edi
        jmp L_00424080_09c
L_00424080_064:
        push 0
        push 0x2c
        call application_context_member_storage_004211d0
        mov edi, eax
        add esp, 8
        lea ecx, [edi + 0x10]
        test ecx, ecx
        je L_00424080_07f
        push ebp
        call sink_00424390
L_00424080_07f:
        mov dword ptr [esi + 8], edi
        mov eax, dword ptr [ebx]
        cmp esi, eax
        mov ebp, edi
        jne L_00424080_094
        mov dword ptr [eax + 4], edi
        mov eax, dword ptr [ebx]
        mov dword ptr [eax + 0xc], edi
        jmp L_00424080_09c
L_00424080_094:
        cmp esi, dword ptr [eax + 8]
        jne L_00424080_09c
        mov dword ptr [eax + 8], edi
L_00424080_09c:
        xor eax, eax
        mov dword ptr [ebp + 4], esi
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp + 0xc], eax
        mov edi, dword ptr [ebx]
        mov byte ptr [ebp], al
        add edi, 4
        mov esi, ebp
        cmp ebp, dword ptr [edi]
        je L_00424080_179
L_00424080_0b9:
        mov eax, dword ptr [esi + 4]
        cmp byte ptr [eax], 0
        jne L_00424080_179
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [edx + 8]
        cmp eax, ecx
        jne L_00424080_121
        mov ecx, dword ptr [edx + 0xc]
        test ecx, ecx
        je L_00424080_0f2
        cmp byte ptr [ecx], 0
        jne L_00424080_0f2
        mov byte ptr [eax], 1
        mov byte ptr [ecx], 1
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx + 4]
        mov byte ptr [edx], 0
        mov eax, dword ptr [esi + 4]
        mov esi, dword ptr [eax + 4]
        jmp L_00424080_171
L_00424080_0f2:
        cmp esi, dword ptr [eax + 0xc]
        jne L_00424080_103
        mov esi, eax
        push edi
        push esi
        call scene_rb_tree_rotate_left_00424220
        add esp, 8
L_00424080_103:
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
        jmp L_00424080_16e
L_00424080_121:
        test ecx, ecx
        je L_00424080_141
        cmp byte ptr [ecx], 0
        jne L_00424080_141
        mov byte ptr [eax], 1
        mov byte ptr [ecx], 1
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 4]
        mov byte ptr [ecx], 0
        mov edx, dword ptr [esi + 4]
        mov esi, dword ptr [edx + 4]
        jmp L_00424080_171
L_00424080_141:
        cmp esi, dword ptr [eax + 8]
        jne L_00424080_152
        mov esi, eax
        push edi
        push esi
        call scene_rb_tree_rotate_right_00424270
        add esp, 8
L_00424080_152:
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
L_00424080_16e:
        add esp, 8
L_00424080_171:
        cmp esi, dword ptr [edi]
        jne L_00424080_0b9
L_00424080_179:
        mov edx, dword ptr [edi]
        pop edi
        pop esi
        mov byte ptr [edx], 1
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
