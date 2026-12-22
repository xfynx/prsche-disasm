// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049a900_1525.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_0049a900(unsigned int, unsigned int, unsigned int) {
    __asm {
        sub esp, 0x1c
        push ebx
        mov ebx, dword ptr [esp + 0x24]
        push ebp
        push esi
        fld dword ptr [ebx + 0x3a0]
        fcomp dword ptr [const_005b4a0c]
        push edi
        mov dword ptr [esp + 0x1c], 0x447a0000
        mov dword ptr [esp + 0x20], 0x447a0000
        mov dword ptr [esp + 0x24], 0x447a0000
        mov dword ptr [esp + 0x28], 0x447a0000
        fnstsw ax
        test ah, 0x41
        jne L_0049a900_157
        test byte ptr [ebx + 0x52c], 0x80
        jne L_0049a900_157
        mov edi, dword ptr [esp + 0x38]
        mov ebp, dword ptr [esp + 0x34]
        lea esi, [ebx + 0x1dc]
        mov dword ptr [esp + 0x30], 4
L_0049a900_065:
        mov eax, esi
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x10], ecx
        lea ecx, [esp + 0x10]
        mov edx, dword ptr [eax + 4]
        push ecx
        mov dword ptr [esp + 0x18], edx
        lea edx, [esp + 0x14]
        mov eax, dword ptr [eax + 8]
        push edi
        push edx
        push 1
        mov dword ptr [esp + 0x28], eax
        call vec3_sub_batch_00532330
        lea eax, [esp + 0x20]
        push eax
        push ebp
        call vec3_dot_00532910
        fcom dword ptr [esp + 0x34]
        add esp, 0x18
        fnstsw ax
        test ah, 0x41
        je L_0049a900_0c4
        mov ecx, dword ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x20]
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x28], ecx
        fstp dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x24], edx
        mov dword ptr [esp + 0x20], eax
        jmp L_0049a900_111
L_0049a900_0c4:
        fcom dword ptr [esp + 0x20]
        fnstsw ax
        test ah, 0x41
        je L_0049a900_0e5
        mov ecx, dword ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x20]
        fstp dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x28], ecx
        mov dword ptr [esp + 0x24], edx
        jmp L_0049a900_111
L_0049a900_0e5:
        fcom dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 0x41
        je L_0049a900_0fe
        mov eax, dword ptr [esp + 0x24]
        fstp dword ptr [esp + 0x24]
        mov dword ptr [esp + 0x28], eax
        jmp L_0049a900_111
L_0049a900_0fe:
        fcom dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        je L_0049a900_10f
        fstp dword ptr [esp + 0x28]
        jmp L_0049a900_111
L_0049a900_10f:
        fstp st(0)
L_0049a900_111:
        mov eax, dword ptr [esp + 0x30]
        add esi, 0xc
        dec eax
        mov dword ptr [esp + 0x30], eax
        jne L_0049a900_065
        fld dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x24]
        pop edi
        pop esi
        pop ebp
        fadd dword ptr [esp + 0x14]
        fadd dword ptr [esp + 0x10]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd dword ptr [esp + 0x10]
        fmul dword ptr [render_surface_half_005b23f0]
        fst dword ptr [ebx + 0x428]
        fstp dword ptr [ebx + 0x424]
        pop ebx
        add esp, 0x1c
        ret
L_0049a900_157:
        mov eax, dword ptr [ebx + 0x32c]
        xor edi, edi
        test eax, eax
        jle L_0049a900_233
        mov ebp, dword ptr [esp + 0x38]
        lea esi, [ebx + 0x1dc]
L_0049a900_171:
        mov ecx, esi
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x10], edx
        lea edx, [esp + 0x10]
        mov eax, dword ptr [ecx + 4]
        push edx
        mov dword ptr [esp + 0x18], eax
        lea eax, [esp + 0x14]
        mov ecx, dword ptr [ecx + 8]
        push ebp
        push eax
        push 1
        mov dword ptr [esp + 0x28], ecx
        call vec3_sub_batch_00532330
        mov edx, dword ptr [esp + 0x44]
        lea ecx, [esp + 0x20]
        push ecx
        push edx
        call vec3_dot_00532910
        fcom dword ptr [esp + 0x34]
        add esp, 0x18
        fnstsw ax
        test ah, 0x41
        je L_0049a900_1d4
        mov eax, dword ptr [esp + 0x24]
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x28], eax
        fstp dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x24], ecx
        mov dword ptr [esp + 0x20], edx
        jmp L_0049a900_221
L_0049a900_1d4:
        fcom dword ptr [esp + 0x20]
        fnstsw ax
        test ah, 0x41
        je L_0049a900_1f5
        mov eax, dword ptr [esp + 0x24]
        mov ecx, dword ptr [esp + 0x20]
        fstp dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x28], eax
        mov dword ptr [esp + 0x24], ecx
        jmp L_0049a900_221
L_0049a900_1f5:
        fcom dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 0x41
        je L_0049a900_20e
        mov edx, dword ptr [esp + 0x24]
        fstp dword ptr [esp + 0x24]
        mov dword ptr [esp + 0x28], edx
        jmp L_0049a900_221
L_0049a900_20e:
        fcom dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        je L_0049a900_21f
        fstp dword ptr [esp + 0x28]
        jmp L_0049a900_221
L_0049a900_21f:
        fstp st(0)
L_0049a900_221:
        mov eax, dword ptr [ebx + 0x32c]
        inc edi
        add esi, 0xc
        cmp edi, eax
        jl L_0049a900_171
L_0049a900_233:
        fld dword ptr [esp + 0x24]
        fadd dword ptr [esp + 0x20]
        mov eax, dword ptr [esp + 0x1c]
        pop edi
        pop esi
        mov dword ptr [ebx + 0x424], eax
        fadd dword ptr [esp + 0x14]
        pop ebp
        fmul dword ptr [session_tick_scalar_005b2680]
        fstp dword ptr [ebx + 0x428]
        pop ebx
        add esp, 0x1c
        ret
    }
}
}
