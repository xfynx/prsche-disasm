// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004998c0_1518.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_frame_float_004998c0(unsigned int, unsigned int) {
    __asm {
        sub esp, 0x3c
        push ebx
        push esi
        mov esi, dword ptr [esp + 0x48]
        push edi
        push 1
        lea edi, [esi + 0x330]
        lea ebx, [esi + 8]
        push edi
        mov ecx, ebx
        call sector_track_step_00474060
        mov ecx, ebx
        call sector_axis_a_00474420
        mov ecx, dword ptr [esp + 0x50]
        mov ebx, dword ptr [eax]
        mov edx, ecx
        mov dword ptr [edx], ebx
        mov ebx, dword ptr [eax + 4]
        mov dword ptr [edx + 4], ebx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edx + 8], eax
        fld dword ptr [ecx + 4]
        fcomp dword ptr [session_scale_005b2604]
        fnstsw ax
        test ah, 0x41
        jne L_004998c0_07e
        fld dword ptr [edi]
        fsub dword ptr [esi + 0x400]
        lea eax, [esi + 0x400]
        push eax
        push ecx
        fmul dword ptr [ecx]
        push esi
        fchs
        fld dword ptr [edi + 8]
        fsub dword ptr [eax + 8]
        fmul dword ptr [ecx + 8]
        fsubp st(1), st
        fdiv dword ptr [ecx + 4]
        fadd dword ptr [eax + 4]
        fstp dword ptr [esp + 0x58]
        call startup_frame_call_0049a900
        add esp, 0xc
        jmp L_004998c0_086
L_004998c0_07e:
        mov dword ptr [esp + 0x4c], 0xcefa0000
L_004998c0_086:
        fld dword ptr [esi + 0x3b0]
        fmul dword ptr [session_tick_scalar_005b2618]
        lea ecx, [esp + 0x24]
        lea edx, [esi + 0x37c]
        push ecx
        push ecx
        fstp dword ptr [esp]
        push edx
        push 1
        call vec3_scale_batch_00532360
        fld dword ptr [esi + 0x3a8]
        fmul dword ptr [const_005b25e8]
        add esp, 0x10
        lea eax, [esp + 0x18]
        push eax
        push ecx
        fstp dword ptr [esp]
        lea ecx, [esi + 0x364]
        push ecx
        push 1
        call vec3_scale_batch_00532360
        fld dword ptr [esi + 0x3ac]
        add esp, 0x10
        lea edx, [esp + 0x3c]
        fchs
        push edx
        push ecx
        lea eax, [esi + 0x370]
        fstp dword ptr [esp]
        push eax
        push 1
        call vec3_scale_batch_00532360
        lea ecx, [esp + 0x40]
        lea edx, [esp + 0x4c]
        push ecx
        push edx
        push edi
        push 1
        call vec3_add_batch_00532300
        lea eax, [esp + 0x2c]
        lea ecx, [esp + 0x44]
        push eax
        lea edx, [esp + 0x54]
        push ecx
        push edx
        push 1
        call vec3_add_batch_00532300
        lea eax, [esi + 0x7f8]
        lea ecx, [esp + 0x48]
        push eax
        lea edx, [esp + 0x40]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        add esp, 0x40
        lea eax, [esi + 0x8bc]
        lea ecx, [esp + 0x18]
        lea edx, [esp + 0xc]
        push eax
        push ecx
        push edx
        push 1
        call vec3_add_batch_00532300
        lea eax, [esp + 0x1c]
        lea ecx, [esp + 0x34]
        push eax
        lea edx, [esp + 0x44]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        lea eax, [esi + 0x980]
        lea ecx, [esp + 0x38]
        push eax
        lea edx, [esp + 0x30]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        add esi, 0xa44
        lea eax, [esp + 0x48]
        push esi
        lea ecx, [esp + 0x40]
        push eax
        push ecx
        push 1
        call vec3_add_batch_00532300
        fld dword ptr [esp + 0x8c]
        add esp, 0x40
        pop edi
        pop esi
        pop ebx
        add esp, 0x3c
        ret
    }
}
}
