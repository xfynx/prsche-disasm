// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053dab0_2050.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl callee_0053dab0(void* context, void* buffer, std::uint32_t a3, std::uint32_t a4, void* source, void* out18, void* out1c) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x20
        mov eax, dword ptr [ebp + 0x18]
        push ebx
        push esi
        mov esi, dword ptr [ebp + 8]
        xor ebx, ebx
        push edi
        mov ecx, dword ptr [esi + 0x30]
        mov dword ptr [ebp - 4], eax
        mov dword ptr [ebp - 0xc], ecx
        mov dword ptr [ebp - 8], ebx
        fld dword ptr [ebp + 0x10]
        fistp dword ptr [ebp - 0x10]
        fld dword ptr [ebp + 0x10]
        fadd dword ptr [data_005b2428]
        mov edx, dword ptr [ebp + 0xc]
        push 0x20
        push esi
        mov dword ptr [ebp + 8], edx
        mov dword ptr [ebp + 0x18], ebx
        fstp dword ptr [ebp + 0xc]
        fild dword ptr [esi + 4]
        fmul dword ptr [esi + 0xb4]
        fadd dword ptr [ebp + 0x10]
        fstp dword ptr [ebp + 0x10]
        fild dword ptr [esi + 8]
        fmul dword ptr [esi + 0xb4]
        fadd dword ptr [ebp + 0x14]
        fstp dword ptr [ebp + 0x14]
        call font_find_glyph_0053d920
        add esp, 8
        cmp eax, ebx
        je L_0053dab0_06c
        movsx eax, byte ptr [eax + 8]
        mov dword ptr [ebp - 8], eax
L_0053dab0_06c:
        lea ecx, [ebp - 4]
        mov dword ptr [ebp - 0x14], ebx
        push ecx
        call dword ptr [ebp - 0xc]
        mov ebx, eax
        add esp, 4
        cmp ebx, 0x20
        jg L_0053dab0_11c
        jne L_0053dab0_095
        test dword ptr [esi + 0x60], 0xff000000
        jne L_0053dab0_11c
        jmp L_0053dab0_09d
L_0053dab0_095:
        test ebx, ebx
        je L_0053dab0_244
L_0053dab0_09d:
        fld dword ptr [ebp + 0xc]
        fcomp dword ptr [ebp + 0x10]
        fnstsw ax
        test ah, 1
        jne L_0053dab0_0b0
        mov edx, dword ptr [ebp + 0x10]
        mov dword ptr [ebp + 0xc], edx
L_0053dab0_0b0:
        cmp ebx, 0xa
        jne L_0053dab0_0cc
        fild dword ptr [ebp - 0x10]
        fstp dword ptr [ebp + 0x10]
        fild dword ptr [esi + 0x14]
        fmul dword ptr [esi + 0xb8]
        fadd dword ptr [ebp + 0x14]
        fstp dword ptr [ebp + 0x14]
        jmp L_0053dab0_06c
L_0053dab0_0cc:
        mov edi, dword ptr [esi + 0x40]
        test edi, edi
        je L_0053dab0_108
        cmp ebx, 9
        jne L_0053dab0_108
        mov edx, dword ptr [esi + 0x3c]
        xor ecx, ecx
        test edx, edx
        jle L_0053dab0_06c
L_0053dab0_0e1:
        fild dword ptr [edi]
        fcomp dword ptr [ebp + 0x10]
        fnstsw ax
        test ah, 0x41
        je L_0053dab0_0fa
        inc ecx
        add edi, 4
        cmp ecx, edx
        jl L_0053dab0_0e1
        jmp L_0053dab0_06c
L_0053dab0_0fa:
        mov eax, dword ptr [esi + 0x40]
        fild dword ptr [eax + ecx*4]
        fstp dword ptr [ebp + 0x10]
        jmp L_0053dab0_06c
L_0053dab0_108:
        fild dword ptr [ebp - 8]
        fmul dword ptr [esi + 0xb4]
        fadd dword ptr [ebp + 0x10]
        fstp dword ptr [ebp + 0x10]
        jmp L_0053dab0_06c
L_0053dab0_11c:
        push ebx
        push esi
        call font_find_glyph_0053d920
        mov edi, eax
        add esp, 8
        test edi, edi
        jne L_0053dab0_153
        push ebx
        call callee_0053e270
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0053dab0_06c
        push ebx
        push esi
        call font_find_glyph_0053d920
        mov edi, eax
        add esp, 8
        test edi, edi
        je L_0053dab0_06c
L_0053dab0_153:
        lea eax, [edi + 4]
        push 2
        push eax
        call render_buffer_read_word_0056e2a8
        lea ecx, [edi + 6]
        push 2
        push ecx
        mov dword ptr [ebp - 0x1c], eax
        call render_buffer_read_word_0056e2a8
        mov dword ptr [ebp - 0x18], eax
        mov al, byte ptr [esi + 0xbc]
        add esp, 0x10
        test al, 4
        je L_0053dab0_1a3
        mov eax, dword ptr [esi + 0x38]
        test eax, eax
        je L_0053dab0_1a3
        mov edx, dword ptr [ebp - 0x14]
        push edx
        push ebx
        push esi
        call callee_0053e220
        mov dword ptr [ebp - 0x14], eax
        add esp, 0xc
        fild dword ptr [ebp - 0x14]
        fmul dword ptr [esi + 0xb4]
        fadd dword ptr [ebp + 0x10]
        fstp dword ptr [ebp + 0x10]
L_0053dab0_1a3:
        movsx edx, byte ptr [edi + 0xa]
        xor eax, eax
        xor ecx, ecx
        mov al, byte ptr [edi + 3]
        mov cl, byte ptr [edi + 2]
        push eax
        mov dword ptr [ebp - 0x20], ecx
        push ecx
        mov ecx, dword ptr [ebp - 0x1c]
        mov dword ptr [ebp - 0x1c], edx
        mov dword ptr [ebp - 0x14], eax
        fild dword ptr [ebp - 0x1c]
        mov eax, dword ptr [ebp - 0x18]
        mov edx, dword ptr [ebp + 0x10]
        push eax
        push ecx
        movsx eax, byte ptr [edi + 9]
        fmul dword ptr [esi + 0xb8]
        push ecx
        mov dword ptr [ebp - 0x1c], eax
        mov eax, dword ptr [ebp + 8]
        fstp dword ptr [esp]
        fild dword ptr [ebp - 0x1c]
        push ecx
        fmul dword ptr [esi + 0xb4]
        fstp dword ptr [esp]
        fild dword ptr [ebp - 0x14]
        push ecx
        fmul dword ptr [esi + 0xb8]
        fstp dword ptr [esp]
        fild dword ptr [ebp - 0x20]
        push ecx
        mov ecx, dword ptr [ebp + 0x14]
        fmul dword ptr [esi + 0xb4]
        fstp dword ptr [esp]
        push ecx
        push edx
        push esi
        push eax
        call callee_0053dd20
        mov edx, dword ptr [ebp + 8]
        mov ecx, eax
        shl ecx, 5
        add edx, ecx
        mov ecx, dword ptr [ebp + 0x18]
        mov dword ptr [ebp + 8], edx
        add esp, 0x30
        movsx edx, byte ptr [edi + 8]
        mov dword ptr [ebp - 0x20], edx
        add ecx, eax
        fild dword ptr [ebp - 0x20]
        mov dword ptr [ebp + 0x18], ecx
        fmul dword ptr [esi + 0xb4]
        fadd dword ptr [ebp + 0x10]
        fstp dword ptr [ebp + 0x10]
        jmp L_0053dab0_06c
L_0053dab0_244:
        mov eax, dword ptr [ebp + 0x1c]
        pop edi
        pop esi
        pop ebx
        test eax, eax
        je L_0053dab0_253
        mov ecx, dword ptr [ebp + 0x10]
        mov dword ptr [eax], ecx
L_0053dab0_253:
        mov eax, dword ptr [ebp + 0x20]
        test eax, eax
        je L_0053dab0_25f
        mov edx, dword ptr [ebp + 0xc]
        mov dword ptr [eax], edx
L_0053dab0_25f:
        mov eax, dword ptr [ebp + 0x18]
        mov esp, ebp
        pop ebp
        ret
    }
}
}
