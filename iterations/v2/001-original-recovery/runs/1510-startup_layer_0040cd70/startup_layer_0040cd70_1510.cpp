// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040cd70_1510.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_frame_finish_0040cd70(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push esi
        mov esi, ecx
        lea ecx, [esi + 8]
        call startup_frame_call_004036f0
        mov ecx, dword ptr [esi + 4]
        fld dword ptr [ecx + 0xec0]
        fcomp dword ptr [startup_frame_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_0040cd70_02b
        mov eax, 1
        jmp L_0040cd70_02e
L_0040cd70_02b:
        or eax, 0xffffffff
L_0040cd70_02e:
        mov dword ptr [esi + 0x64], eax
        fld dword ptr [esi + 0x40]
        fcomp dword ptr [startup_frame_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_0040cd70_048
        mov eax, 1
        jmp L_0040cd70_04b
L_0040cd70_048:
        or eax, 0xffffffff
L_0040cd70_04b:
        mov dword ptr [esi + 0x60], eax
        lea eax, [esi + 0x28]
        fld dword ptr [esi + 0x38]
        fsubr dword ptr [ecx + 0xed0]
        fstp dword ptr [esi + 0x6c]
        mov edx, dword ptr [eax]
        mov dword ptr [esp + 4], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 8], edx
        lea edx, [esp + 4]
        mov eax, dword ptr [eax + 8]
        push edx
        mov dword ptr [esp + 0x10], eax
        mov eax, dword ptr [esi + 0x18]
        push eax
        push ecx
        call startup_frame_call_0040e920
        mov ecx, dword ptr [esi + 4]
        xor eax, eax
        fstp dword ptr [esi + 0x68]
        mov dword ptr [ecx + 0x106c], eax
        mov edx, dword ptr [esi + 4]
        add esp, 0xc
        mov dword ptr [edx + 0x1068], eax
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [ecx + 0x1064], eax
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edx + 0x1070], eax
        mov ecx, dword ptr [esi + 0x70]
        cmp ecx, eax
        je L_0040cd70_0c6
        mov ecx, dword ptr [startup_sequence_word_00606ac4]
        mov edx, dword ptr [esi + 0x74]
        cmp ecx, edx
        jl L_0040cd70_0c6
        mov dword ptr [esi + 0x70], eax
        mov dword ptr [esi + 0x74], eax
L_0040cd70_0c6:
        mov eax, dword ptr [esi + 4]
        mov ecx, 0x3f800000
        cmp dword ptr [eax + 0x1098], ecx
        je L_0040cd70_0e6
        mov edx, dword ptr [startup_frame_word_005e6654]
        push edi
        mov edi, dword ptr [esi + 0x7c]
        sub edi, edx
        mov dword ptr [esi + 0x7c], edi
        pop edi
L_0040cd70_0e6:
        mov dword ptr [eax + 0x1098], ecx
        mov eax, dword ptr [esi + 4]
        mov dword ptr [eax + 0x109c], ecx
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edx + 0x1078], ecx
        mov eax, dword ptr [esi + 4]
        pop esi
        mov dword ptr [eax + 0x107c], ecx
        add esp, 0xc
        ret
    }
}
}
