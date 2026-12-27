// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00476810_2273.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00476810(void*, void*) {
    __asm {
        sub esp, 0xd4
        push ebp
        push esi
        mov esi, ecx
        xor ebp, ebp
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 0x18]
        test ecx, ecx
        jbe L_00476810_1c0
        push ebx
        push edi
        xor edi, edi
L_00476810_01e:
        mov ecx, dword ptr [esi + 0xc]
        lea eax, [edi + ecx]
        mov ecx, dword ptr [eax + 0x1c]
        test ecx, ecx
        lea ebx, [eax + 0x1c]
        je L_00476810_1ae
        mov ecx, dword ptr [ecx + 0xc]
        cmp ecx, 2
        mov dword ptr [esp + 0x10], ecx
        jne L_00476810_04c
        push ebp
        mov ecx, esi
        call callee_00476710
        mov ecx, dword ptr [esp + 0x10]
        jmp L_00476810_0ab
L_00476810_04c:
        cmp ecx, 1
        jne L_00476810_0a4
        mov edx, dword ptr [eax + 8]
        test edx, edx
        jne L_00476810_0ab
        mov byte ptr [eax + 4], cl
        mov edx, dword ptr [esi + 0xc]
        push ebp
        mov ecx, dword ptr [edi + edx + 0x20]
        lea eax, [edi + edx]
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esi + 8]
        lea eax, [esp + 0x48]
        mov edx, dword ptr [ecx]
        push eax
        call dword ptr [edx + 0xc]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x24], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x28], edx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x2c], ecx
        mov edx, dword ptr [eax + 0xc]
        lea eax, [esp + 0x24]
        push eax
        mov dword ptr [esp + 0x34], edx
        call callee_004af440
        mov ecx, dword ptr [esp + 0x14]
        add esp, 4
        jmp L_00476810_0ab
L_00476810_0a4:
        mov dword ptr [eax + 8], 0
L_00476810_0ab:
        mov edx, dword ptr [esi + 0xc]
        lea eax, [edi + edx]
        mov dl, byte ptr [edi + edx + 0x10]
        test dl, dl
        je L_00476810_1ae
        cmp dword ptr [eax + 0xc], -1
        je L_00476810_0cc
        cmp ecx, 1
        jne L_00476810_1ae
L_00476810_0cc:
        mov ecx, dword ptr [ebx]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x10]
        test al, al
        je L_00476810_1ae
        mov ecx, dword ptr [ebx]
        lea eax, [esp + 0xa4]
        push 0
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
        push 0
        lea ecx, [esp + 0x68]
        call callee_00473100
        mov ecx, dword ptr [esi + 8]
        lea eax, [esp + 0x94]
        push ebp
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x34], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x38], edx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x3c], ecx
        lea ecx, [esp + 0x54]
        mov edx, dword ptr [eax + 0xc]
        lea eax, [esp + 0x34]
        push eax
        push ecx
        lea ecx, [esp + 0x6c]
        mov dword ptr [esp + 0x48], edx
        call callee_004746a0
        mov edx, dword ptr [eax]
        mov dword ptr [esp + 0x14], edx
        mov ecx, dword ptr [eax + 4]
        fld dword ptr [esp + 0x14]
        mov edx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x18], ecx
        fmul dword ptr [data_005b38e8]
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x20], eax
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x18]
        fmul dword ptr [data_005b38e8]
        mov ebx, eax
        shl ebx, 8
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [data_005b38e8]
        add ebx, eax
        shl ebx, 8
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x20]
        fmul dword ptr [data_005b3710]
        add ebx, eax
        shl ebx, 8
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 0xc]
        sub eax, ebx
        mov dword ptr [edi + ecx + 0xc], eax
        lea ecx, [esp + 0x64]
        call callee_00516950
L_00476810_1ae:
        mov edx, dword ptr [esi + 4]
        inc ebp
        add edi, 0x38
        cmp ebp, dword ptr [edx + 0x18]
        jb L_00476810_01e
        pop edi
        pop ebx
L_00476810_1c0:
        pop esi
        pop ebp
        add esp, 0xd4
        ret
    }
}
}
