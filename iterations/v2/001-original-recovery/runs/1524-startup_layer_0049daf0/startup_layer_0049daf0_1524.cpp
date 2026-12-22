// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049daf0_1524.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl symbol_0049daf0(void* object) {
    __asm {
        sub esp, 0x14
        mov eax, dword ptr [session_random_multiplier_005d102c]
        push ebx
        imul eax, dword ptr [session_random_state_005d1028]
        mov ecx, eax
        mov dword ptr [session_random_product_00655a0c], eax
        and ecx, 0xffff
        push esi
        shr eax, 8
        mov dword ptr [session_random_state_005d1028], ecx
        mov ecx, dword ptr [esp + 0x20]
        and eax, 0xffff
        push edi
        mov dword ptr [esp + 0x24], eax
        mov edx, dword ptr [ecx + 0x760]
        fild dword ptr [esp + 0x24]
        mov bl, byte ptr [ecx + 0xd82]
        xor edi, edi
        cmp bl, 2
        fmul dword ptr [session_scale_005b2604]
        fmul dword ptr [edx + 0x94]
        fmul dword ptr [_DAT_005b253c]
        fld dword ptr [edx + 0x94]
        fmul dword ptr [const_005b25e8]
        faddp st(1),st
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [edx + 0x94]
        fmul dword ptr [session_tick_scalar_005b24e8]
        fstp dword ptr [esp + 0x18]
        jl L_0049daf0_21a
        fld dword ptr [ecx + 0xdc0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0xdc0]
        fnstsw ax
        test ah, 1
        je L_0049daf0_09f
        fchs
L_0049daf0_09f:
        mov esi, dword ptr [edx + 0x50]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [edx + esi*4 + 0x168]
        fmul dword ptr [edx + 0x94]
        fcomp dword ptr [edx + 0x90]
        fnstsw ax
        test ah, 0x41
        jne L_0049daf0_0c5
        mov edi, 1
L_0049daf0_0c5:
        sub esi, edi
        lea edi, [esi - 1]
        movsx esi, bl
        cmp esi, edi
        jge L_0049daf0_0da
        lea eax, [esi + 1]
        mov dword ptr [esp + 0x10], eax
        jmp L_0049daf0_0de
L_0049daf0_0da:
        mov dword ptr [esp + 0x10], esi
L_0049daf0_0de:
        cmp bl, 2
        jle L_0049daf0_0ec
        lea eax, [esi - 1]
        mov dword ptr [esp + 0xc], eax
        jmp L_0049daf0_0f0
L_0049daf0_0ec:
        mov dword ptr [esp + 0xc], esi
L_0049daf0_0f0:
        fld dword ptr [ecx + 0x35c]
        fld dword ptr [ecx + 0xd60]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049daf0_10b
        fchs
L_0049daf0_10b:
        fld st(0)
        fmul dword ptr [edx + esi*4 + 0x60]
        fst dword ptr [esp + 0x24]
        fmul dword ptr [data_005b2480]
        fcomp dword ptr [ecx + 0xdb4]
        fnstsw ax
        test ah, 0x41
        jne L_0049daf0_132
        mov eax, dword ptr [ecx + 0xdb4]
        mov dword ptr [esp + 0x24], eax
L_0049daf0_132:
        mov eax, dword ptr [esp + 0xc]
        fmul dword ptr [edx + eax*4 + 0x60]
        fld dword ptr [float_00628fb0]
        fcomp dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 0x41
        je L_0049daf0_1bf
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 1
        je L_0049daf0_164
        fchs
L_0049daf0_164:
        fcomp dword ptr [edx + 0x94]
        fnstsw ax
        test ah, 0x41
        je L_0049daf0_1bf
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 1
        je L_0049daf0_21a
        mov ebx, dword ptr [esp + 0xc]
        cmp ebx, 1
        jle L_0049daf0_21a
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [session_scale_005b2604]
        fnstsw ax
        test ah, 1
        je L_0049daf0_21a
        cmp ebx, esi
        je L_0049daf0_21a
        mov byte ptr [ecx + 0xd83], 1
        mov byte ptr [ecx + 0xd82], bl
        mov dl, byte ptr [edx + 0x54]
        pop edi
        pop esi
        mov byte ptr [ecx + 0xd84], dl
        pop ebx
        add esp, 0x14
        ret
L_0049daf0_1bf:
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [esp + 0x1c]
        fnstsw ax
        test ah, 0x41
        jne L_0049daf0_1eb
        cmp esi, edi
        jge L_0049daf0_1eb
        mov eax, dword ptr [esp + 0x10]
        cmp eax, esi
        fstp st(0)
        je L_0049daf0_21a
        mov byte ptr [ecx + 0xd83], 0
        mov byte ptr [ecx + 0xd81], bl
        jmp L_0049daf0_20b
L_0049daf0_1eb:
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 1
        je L_0049daf0_21a
        mov eax, dword ptr [esp + 0xc]
        cmp eax, esi
        je L_0049daf0_21a
        mov byte ptr [ecx + 0xd83], 1
        mov byte ptr [ecx + 0xd81], bl
L_0049daf0_20b:
        mov byte ptr [ecx + 0xd82], al
        mov dl, byte ptr [edx + 0x54]
        mov byte ptr [ecx + 0xd84], dl
L_0049daf0_21a:
        pop edi
        pop esi
        pop ebx
        add esp, 0x14
        ret
    }
}
}
