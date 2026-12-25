// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004430a0_2232.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004430a0(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x28
        push ebx
        push esi
        mov esi, ecx
        push edi
        mov eax, dword ptr [esi]
        call dword ptr [eax + 0x24]
        mov eax, dword ptr [audio_transition_word_0065b928]
        test eax, eax
        jne L_004430a0_020
        mov edx, dword ptr [esi]
        mov ecx, esi
        call dword ptr [edx + 0x18]
L_004430a0_020:
        mov eax, dword ptr [audio_transition_word_0065b928]
        xor bl, bl
        test eax, eax
        jne L_004430a0_05b
        mov edi, dword ptr [esi + 0xf4]
        push 0
        call startup_vtable_callee_00465d80
        mov ecx, dword ptr [edi + 0x520]
        add esp, 4
        cmp ecx, eax
        jne L_004430a0_05d
        mov al, byte ptr [application_core_00627f43]
        test al, 0x10
        jne L_004430a0_1a5
        shr al, 3
        and al, 1
        mov bl, al
        jmp L_004430a0_05d
L_004430a0_05b:
        mov bl, 1
L_004430a0_05d:
        mov eax, dword ptr [render_display_00628130]
        test bl, bl
        mov ecx, dword ptr [eax + 0x10]
        mov ecx, dword ptr [ecx + 0xc]
        jne L_004430a0_08c
        mov eax, dword ptr [esi + 0xf4]
        mov edx, dword ptr [eax + 0x3b4]
        add eax, 0x330
        push edx
        push eax
        call callee_00539480
        test al, al
        je L_004430a0_1a5
L_004430a0_08c:
        mov edi, dword ptr [render_display_00628130]
        mov ecx, dword ptr [esi + 0xf4]
        mov edx, dword ptr [esi]
        push ecx
        mov eax, dword ptr [edi + 0x10]
        fld dword ptr [ecx + 0x330]
        fsub dword ptr [eax + 0x10c]
        fld dword ptr [ecx + 0x334]
        fsub dword ptr [eax + 0x110]
        add eax, 0x10c
        fld dword ptr [ecx + 0x338]
        fsub dword ptr [eax + 8]
        mov ecx, esi
        fld st(0)
        fmul st,st(1)
        fld st(2)
        fmul st,st(3)
        faddp st(1),st
        fld st(3)
        fmul st,st(4)
        faddp st(1),st
        fstp dword ptr [ebp - 4]
        mov eax, dword ptr [ebp - 4]
        fstp st(0)
        sar eax, 1
        fstp st(0)
        add eax, 0x1fc00000
        fstp st(0)
        mov dword ptr [ebp - 4], eax
        fld dword ptr [ebp - 4]
        fstp dword ptr [esp]
        call dword ptr [edx + 0x34]
        test al, al
        je L_004430a0_1a5
        mov eax, dword ptr [esi + 0xc]
        lea ecx, [esi + 0xc]
        lea edx, [ebp - 0x28]
        push 0
        push edx
        call dword ptr [eax + 0x14]
        mov ecx, dword ptr [eax]
        mov dword ptr [ebp - 0x18], ecx
        mov edx, dword ptr [eax + 4]
        fld dword ptr [ebp - 0x18]
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [ebp - 0x14], edx
        mov dword ptr [ebp - 0x10], ecx
        mov edx, dword ptr [eax + 0xc]
        mov eax, dword ptr [edi + 0x10]
        add eax, 0x10c
        mov dword ptr [ebp - 0xc], edx
        fsub dword ptr [eax]
        fld dword ptr [ebp - 0x14]
        fsub dword ptr [eax + 4]
        fld dword ptr [ebp - 0x10]
        fsub dword ptr [eax + 8]
        fld st(0)
        fmul st,st(1)
        fld st(2)
        fmul st,st(3)
        faddp st(1),st
        fld st(3)
        fmul st,st(4)
        faddp st(1),st
        fstp dword ptr [ebp - 4]
        fstp st(0)
        fstp st(0)
        fstp st(0)
        fld dword ptr [ebp - 4]
        fistp dword ptr [ebp - 8]
        mov eax, dword ptr [ebp - 8]
        lea ecx, [ebp - 0x10]
        push eax
        push ecx
        mov ecx, esi
        call callee_00443730
        sub esp, 8
        mov ecx, esp
        push eax
        call startup_vtable_callee_00443250
        push 0
        lea ecx, [ebp - 0x28]
        call startup_vtable_callee_00443270
        push eax
        mov ecx, edi
        call startup_vtable_callee_004432a0
        mov ecx, eax
        call startup_vtable_callee_00466a90
        mov edx, dword ptr [esi]
        mov ecx, esi
        call dword ptr [edx + 0x3c]
        mov eax, dword ptr [esi]
        mov ecx, esi
        call dword ptr [eax + 0x1c]
        mov cl, byte ptr [ebp + 8]
        mov byte ptr [esi + 0x471], cl
L_004430a0_1a5:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
    }
}
}
