// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004402f0_2189.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_004402f0(void* self, void* unused_edx, void* out, void* src) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        push edi
        mov dword ptr [esp + 0x14], ebx
        mov edi, dword ptr [ebx]
        mov al, 1
        mov ebp, dword ptr [edi + 4]
        test ebp, ebp
        je L_004402f0_05f
L_004402f0_018:
        mov eax, dword ptr [esp + 0x24]
        mov edi, ebp
        lea esi, [ebp + 0x10]
L_004402f0_021:
        mov dl, byte ptr [eax]
        mov cl, dl
        cmp dl, byte ptr [esi]
        jne L_004402f0_045
        test cl, cl
        je L_004402f0_041
        mov dl, byte ptr [eax + 1]
        mov cl, dl
        cmp dl, byte ptr [esi + 1]
        jne L_004402f0_045
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_004402f0_021
L_004402f0_041:
        xor eax, eax
        jmp L_004402f0_04a
L_004402f0_045:
        sbb eax, eax
        sbb eax, -1
L_004402f0_04a:
        test eax, eax
        setl al
        test al, al
        je L_004402f0_058
        mov ebp, dword ptr [ebp + 8]
        jmp L_004402f0_05b
L_004402f0_058:
        mov ebp, dword ptr [ebp + 0xc]
L_004402f0_05b:
        test ebp, ebp
        jne L_004402f0_018
L_004402f0_05f:
        mov edx, edi
        test al, al
        mov dword ptr [esp + 0x10], edx
        je L_004402f0_14d
        mov eax, dword ptr [ebx]
        cmp edi, dword ptr [eax + 8]
        jne L_004402f0_140
        cmp edi, eax
        je L_004402f0_0d1
        test ebp, ebp
        jne L_004402f0_0d1
        mov eax, dword ptr [esp + 0x24]
        lea esi, [edi + 0x10]
L_004402f0_087:
        mov dl, byte ptr [eax]
        mov cl, dl
        cmp dl, byte ptr [esi]
        jne L_004402f0_0ab
        test cl, cl
        je L_004402f0_0a7
        mov dl, byte ptr [eax + 1]
        mov cl, dl
        cmp dl, byte ptr [esi + 1]
        jne L_004402f0_0ab
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_004402f0_087
L_004402f0_0a7:
        xor eax, eax
        jmp L_004402f0_0b0
L_004402f0_0ab:
        sbb eax, eax
        sbb eax, -1
L_004402f0_0b0:
        test eax, eax
        jl L_004402f0_0d1
        mov eax, dword ptr [esp + 0x24]
        mov ecx, ebx
        push eax
        call callee_004406c0
        mov esi, eax
        mov dword ptr [edi + 0xc], esi
        mov eax, dword ptr [ebx]
        cmp edi, dword ptr [eax + 0xc]
        jne L_004402f0_10b
        mov dword ptr [eax + 0xc], esi
        jmp L_004402f0_10b
L_004402f0_0d1:
        push 0
        push 0xa8
        call application_context_member_storage_004211d0
        mov ecx, dword ptr [esp + 0x2c]
        mov esi, eax
        push ecx
        lea edx, [esi + 0x10]
        push edx
        call callee_00440720
        mov dword ptr [edi + 8], esi
        mov eax, dword ptr [ebx]
        add esp, 0x10
        cmp edi, eax
        jne L_004402f0_103
        mov dword ptr [eax + 4], esi
        mov eax, dword ptr [ebx]
        mov dword ptr [eax + 0xc], esi
        jmp L_004402f0_10b
L_004402f0_103:
        cmp edi, dword ptr [eax + 8]
        jne L_004402f0_10b
        mov dword ptr [eax + 8], esi
L_004402f0_10b:
        xor eax, eax
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi + 8], eax
        mov dword ptr [esi + 0xc], eax
        mov ecx, dword ptr [ebx]
        add ecx, 4
        push ecx
        push esi
        call scene_rb_tree_rebalance_004314c0
        mov eax, dword ptr [ebx + 4]
        add esp, 8
        inc eax
        mov dword ptr [ebx + 4], eax
        mov eax, dword ptr [esp + 0x20]
        pop edi
        mov dword ptr [eax], esi
        pop esi
        pop ebp
        mov byte ptr [eax + 4], 1
        pop ebx
        add esp, 0xc
        ret 8
L_004402f0_140:
        lea ecx, [esp + 0x10]
        call child_00423620
        mov edx, dword ptr [esp + 0x10]
L_004402f0_14d:
        mov esi, dword ptr [esp + 0x24]
        lea eax, [edx + 0x10]
L_004402f0_154:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [esi]
        jne L_004402f0_178
        test cl, cl
        je L_004402f0_174
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [esi + 1]
        jne L_004402f0_178
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_004402f0_154
L_004402f0_174:
        xor eax, eax
        jmp L_004402f0_17d
L_004402f0_178:
        sbb eax, eax
        sbb eax, -1
L_004402f0_17d:
        test eax, eax
        jge L_004402f0_23e
        mov ebx, dword ptr [esp + 0x14]
        cmp edi, dword ptr [ebx]
        je L_004402f0_1e0
        test ebp, ebp
        jne L_004402f0_1e0
        mov ebp, dword ptr [esp + 0x24]
        lea esi, [edi + 0x10]
        mov eax, ebp
L_004402f0_19a:
        mov dl, byte ptr [eax]
        mov cl, dl
        cmp dl, byte ptr [esi]
        jne L_004402f0_1be
        test cl, cl
        je L_004402f0_1ba
        mov dl, byte ptr [eax + 1]
        mov cl, dl
        cmp dl, byte ptr [esi + 1]
        jne L_004402f0_1be
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_004402f0_19a
L_004402f0_1ba:
        xor eax, eax
        jmp L_004402f0_1c3
L_004402f0_1be:
        sbb eax, eax
        sbb eax, -1
L_004402f0_1c3:
        test eax, eax
        jl L_004402f0_1e4
        push ebp
        mov ecx, ebx
        call callee_004406c0
        mov esi, eax
        mov dword ptr [edi + 0xc], esi
        mov eax, dword ptr [ebx]
        cmp edi, dword ptr [eax + 0xc]
        jne L_004402f0_209
        mov dword ptr [eax + 0xc], esi
        jmp L_004402f0_209
L_004402f0_1e0:
        mov ebp, dword ptr [esp + 0x24]
L_004402f0_1e4:
        push ebp
        mov ecx, ebx
        call callee_004406c0
        mov esi, eax
        mov dword ptr [edi + 8], esi
        mov eax, dword ptr [ebx]
        cmp edi, eax
        jne L_004402f0_201
        mov dword ptr [eax + 4], esi
        mov eax, dword ptr [ebx]
        mov dword ptr [eax + 0xc], esi
        jmp L_004402f0_209
L_004402f0_201:
        cmp edi, dword ptr [eax + 8]
        jne L_004402f0_209
        mov dword ptr [eax + 8], esi
L_004402f0_209:
        xor eax, eax
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi + 8], eax
        mov dword ptr [esi + 0xc], eax
        mov ecx, dword ptr [ebx]
        add ecx, 4
        push ecx
        push esi
        call scene_rb_tree_rebalance_004314c0
        mov eax, dword ptr [ebx + 4]
        add esp, 8
        inc eax
        mov dword ptr [ebx + 4], eax
        mov eax, dword ptr [esp + 0x20]
        pop edi
        mov dword ptr [eax], esi
        pop esi
        pop ebp
        mov byte ptr [eax + 4], 1
        pop ebx
        add esp, 0xc
        ret 8
L_004402f0_23e:
        mov esi, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x14], edx
        lea edx, [esp + 0x14]
        mov ecx, esi
        push edx
        mov byte ptr [esp + 0x1c], 0
        call tiny_copy_f_00423e90
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret 8
    }
}
}
