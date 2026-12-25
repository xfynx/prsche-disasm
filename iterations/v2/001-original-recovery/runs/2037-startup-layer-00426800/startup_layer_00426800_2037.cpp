// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00426800_2037.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00426800() {
    __asm {
        mov eax, dword ptr [data_006573e8]
        sub esp, 0x10
        cmp eax, 3
        push ebx
        push ebp
        push esi
        push edi
        je L_00426800_11f
        mov eax, dword ptr [sim_obj_0060ca44]
        mov esi, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x18], eax
        mov byte ptr [esp + 0x1c], 0
        mov byte ptr [esp + 0x1d], 0
        mov byte ptr [esp + 0x1e], 0
        mov edi, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp edi, ecx
        je L_00426800_068
        test edi, edi
        je L_00426800_04a
        mov dword ptr [edi], eax
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [edi + 4], eax
L_00426800_04a:
        mov eax, dword ptr [esi + 4]
        push 1
        add eax, 8
        mov dword ptr [esi + 4], eax
        mov ecx, dword ptr [sim_obj_0060ca44]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
L_00426800_068:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 3
        je L_00426800_081
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x10], eax
        jne L_00426800_08d
        xor ebx, ebx
        jmp L_00426800_0a1
L_00426800_081:
        mov dword ptr [esp + 0x10], 1
        mov eax, dword ptr [esp + 0x10]
L_00426800_08d:
        lea ecx, [eax*8]
        push 0
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov ebx, eax
L_00426800_0a1:
        mov edx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esi]
        push edx
        push ebx
        push edi
        push eax
        call callee_004282c0
        mov ebp, eax
        lea eax, [esp + 0x28]
        push eax
        push ebp
        call tiny_copy_if_nonnull_004282a0
        mov ecx, dword ptr [esp + 0x28]
        mov eax, dword ptr [esi + 4]
        add ebp, 8
        push ecx
        push ebp
        push eax
        push edi
        call callee_004282c0
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x14], ecx
        sar eax, 3
        je L_00426800_0fb
        shl eax, 3
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00426800_0fb:
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 4], edi
        push 1
        lea edx, [ebx + ecx*8]
        mov dword ptr [esi + 8], edx
        mov ecx, dword ptr [sim_obj_0060ca44]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
L_00426800_11f:
        mov eax, dword ptr [sim_obj_0060c9fc]
        mov esi, dword ptr [frame_compact_vector_0060c9c4]
        mov dword ptr [esp + 0x18], eax
        mov byte ptr [esp + 0x1c], 0
        mov byte ptr [esp + 0x1d], 0
        mov byte ptr [esp + 0x1e], 0
        mov edi, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp edi, ecx
        je L_00426800_15d
        test edi, edi
        je L_00426800_154
        mov dword ptr [edi], eax
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [edi + 4], ecx
L_00426800_154:
        add dword ptr [esi + 4], 8
        jmp L_00426800_1ff
L_00426800_15d:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 3
        je L_00426800_176
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x10], eax
        jne L_00426800_182
        xor ebx, ebx
        jmp L_00426800_196
L_00426800_176:
        mov dword ptr [esp + 0x10], 1
        mov eax, dword ptr [esp + 0x10]
L_00426800_182:
        lea edx, [eax*8]
        push 0
        push edx
        call application_context_member_storage_004211d0
        add esp, 8
        mov ebx, eax
L_00426800_196:
        mov ecx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esi]
        push ecx
        push ebx
        push edi
        push eax
        call callee_004282c0
        lea edx, [esp + 0x28]
        mov ebp, eax
        push edx
        push ebp
        call tiny_copy_if_nonnull_004282a0
        mov ecx, dword ptr [esp + 0x2c]
        mov eax, dword ptr [esi + 4]
        add ebp, 8
        push ecx
        push ebp
        push eax
        push edi
        call callee_004282c0
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x14], ecx
        sar eax, 3
        je L_00426800_1f0
        shl eax, 3
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00426800_1f0:
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 4], edi
        lea edx, [ebx + ecx*8]
        mov dword ptr [esi + 8], edx
L_00426800_1ff:
        push 0x470e
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [sim_obj_0060c9fc]
        add esp, 8
        push eax
        call callee_00428410
        mov ecx, dword ptr [sim_obj_0060c9fc]
        push 1
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
        mov ecx, dword ptr [sim_obj_0060c9fc]
        push 0
        call callee_0041b130
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
    }
}
}
