// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045d030_2223.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0045d030(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x20
        push ebx
        push esi
        mov esi, ecx
        push edi
        mov eax, dword ptr [esi + 0x5c]
        test eax, eax
        jne L_0045d030_01e
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        mov edi, 1
        mov dword ptr [esi + 0x5c], eax
        jmp L_0045d030_043
L_0045d030_01e:
        mov ecx, dword ptr [startup_sequence_word_00606ac4]
        mov edi, ecx
        sub edi, eax
        cmp edi, 1
        je L_0045d030_036
        mov eax, edi
        cdq
        sub eax, edx
        sar eax, 1
        mov edi, eax
L_0045d030_036:
        cmp edi, 0x40
        mov dword ptr [esi + 0x5c], ecx
        jle L_0045d030_043
        mov edi, 0x40
L_0045d030_043:
        mov ecx, dword ptr [esi + 0x50]
        push ecx
        mov ecx, dword ptr [esi + 0x44]
        call callee_0045a350
        mov edx, dword ptr [esi + 0x34]
        fstp dword ptr [esp + 0x10]
        mov eax, dword ptr [edx + 0x104]
        fld dword ptr [eax + 0x3c]
        fchs
        fstp dword ptr [esp + 0xc]
        mov ebx, dword ptr [esp + 0xc]
        push ebx
        call math_fcos_tau_005327f0
        fmul dword ptr [esi + 0x38]
        push ebx
        fstp dword ptr [esp + 0x14]
        call math_fsin_tau_005327e0
        fmul dword ptr [esi + 0x40]
        push ebx
        fadd dword ptr [esp + 0x18]
        fstp dword ptr [esp + 0x2c]
        call math_fcos_tau_005327f0
        fmul dword ptr [esi + 0x40]
        push ebx
        fstp dword ptr [esp + 0x1c]
        call math_fsin_tau_005327e0
        fmul dword ptr [esi + 0x38]
        mov ecx, dword ptr [esi + 0x34]
        fsubr dword ptr [esp + 0x1c]
        fstp dword ptr [esp + 0x38]
        mov edx, dword ptr [ecx + 0x104]
        fld dword ptr [edx + 0xb3c]
        fchs
        fstp dword ptr [esp + 0x1c]
        mov ebx, dword ptr [esp + 0x1c]
        push ebx
        call math_fcos_tau_005327f0
        fmul dword ptr [esi + 0x38]
        push ebx
        fstp dword ptr [esp + 0x24]
        call math_fsin_tau_005327e0
        fmul dword ptr [esi + 0x40]
        push ebx
        fadd dword ptr [esp + 0x28]
        fstp dword ptr [esp + 0x30]
        call math_fcos_tau_005327f0
        fmul dword ptr [esi + 0x40]
        push ebx
        fstp dword ptr [esp + 0x2c]
        call math_fsin_tau_005327e0
        fmul dword ptr [esi + 0x38]
        mov eax, dword ptr [esi + 0x28]
        add esp, 0x20
        xor ebx, ebx
        fsubr dword ptr [esp + 0xc]
        test eax, eax
        fstp dword ptr [esp + 0x1c]
        jle L_0045d030_12c
        push ebp
        mov ebp, esi
L_0045d030_109:
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [ebp]
        push edi
        push edx
        mov eax, dword ptr [ecx]
        lea edx, [esp + 0x20]
        push edx
        lea edx, [esp + 0x30]
        push edx
        call dword ptr [eax]
        mov eax, dword ptr [esi + 0x28]
        inc ebx
        add ebp, 4
        cmp ebx, eax
        jl L_0045d030_109
        pop ebp
L_0045d030_12c:
        mov eax, dword ptr [esi + 0x50]
        mov ecx, dword ptr [esi + 0x48]
        push eax
        call route_key_weight_0045a560
        fstp dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x10]
        push ecx
        mov ecx, dword ptr [esi + 0x48]
        call callee_0045a910
        fstp dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x10]
        mov ecx, dword ptr [scene_route_sky_bytes_00627e38]
        push edi
        push edx
        call callee_0045ccf0
        pop edi
        pop esi
        pop ebx
        add esp, 0x20
        ret
    }
}
}
