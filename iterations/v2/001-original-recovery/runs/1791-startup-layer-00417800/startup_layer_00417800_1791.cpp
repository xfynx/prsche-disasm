// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00417800_1791.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00417800() {
    __asm {
        mov eax, dword ptr [application_active_player_count_005e8b58]
        sub esp, 0x24
        push esi
        push edi
        xor edi, edi
        test eax, eax
        jle L_00417800_1bf
        push ebx
        push ebp
        mov ebp, offset application_player_object_table_005e8b34
        mov ebx, 1
L_00417800_020:
        mov esi, dword ptr [ebp]
        mov al, byte ptr [esi + 0x7f]
        test al, al
        je L_00417800_1ac
        push esi
        call callee_00417680
        movsx eax, word ptr [esi + 8]
        fstp dword ptr [esi + 0x538]
        mov ecx, dword ptr [track_road_data_00628bc0]
        lea eax, [eax + eax*4]
        mov edx, dword ptr [ecx + 0xc]
        shl eax, 4
        lea eax, [eax + edx + 4]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x14], ecx
        lea ecx, [esi + 0x330]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], edx
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x24], eax
        lea edx, [esp + 0x2c]
        mov ecx, dword ptr [ecx + 8]
        lea eax, [esp + 0x14]
        mov dword ptr [esp + 0x28], ecx
        push edx
        lea ecx, [esp + 0x24]
        push eax
        push ecx
        push ebx
        call vec3_sub_batch_00532330
        lea edx, [esp + 0x3c]
        lea eax, [esi + 0x3b8]
        push edx
        push eax
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xed0]
        push esi
        call callee_0040ebb0
        push esi
        call sink_00408810
        add esp, 0x24
        test eax, eax
        je L_00417800_0ec
        fld dword ptr [esi + 0x3d0]
        fmul dword ptr [esi + 0x33c]
        fld dword ptr [esi + 0x3d4]
        fmul dword ptr [esi + 0x340]
        faddp st(1),st
        fld dword ptr [esi + 0x3d8]
        fmul dword ptr [esi + 0x344]
        faddp st(1),st
        fstp dword ptr [esi + 0xec0]
L_00417800_0ec:
        test byte ptr [esi + 0x52c], 4
        je L_00417800_19b
        lea ecx, [esi + 0x33c]
        push ecx
        call vec3_length_00532b20
        fstp dword ptr [esi + 0xec4]
        fld dword ptr [data_005b23fc]
        fcomp dword ptr [esi + 0xec0]
        add esp, 4
        fnstsw ax
        test ah, 1
        je L_00417800_17b
        fld dword ptr [esi + 0xec0]
        fcomp qword ptr [audio_resampler_scalar_005b27b8]
        fnstsw ax
        test ah, 1
        je L_00417800_17b
        movsx eax, word ptr [esi + 8]
        lea edx, [eax + eax*4]
        mov eax, dword ptr [track_road_data_00628bc0]
        shl edx, 4
        mov ecx, dword ptr [eax + 0xc]
        lea eax, [esi + 0x37c]
        lea edx, [edx + ecx + 0x1c]
        push edx
        push eax
        call vec3_dot_00532910
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        jne L_00417800_16f
        mov dword ptr [esi + 0xeb0], ebx
        jmp L_00417800_19b
L_00417800_16f:
        mov dword ptr [esi + 0xeb0], 0xffffffff
        jmp L_00417800_19b
L_00417800_17b:
        fld dword ptr [esi + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_00417800_192
        mov eax, ebx
        jmp L_00417800_195
L_00417800_192:
        or eax, 0xffffffff
L_00417800_195:
        mov dword ptr [esi + 0xeb0], eax
L_00417800_19b:
        test byte ptr [esi + 0x52c], bl
        jne L_00417800_1ac
        push esi
        call sink_00417440
        add esp, 4
L_00417800_1ac:
        mov eax, dword ptr [application_active_player_count_005e8b58]
        inc edi
        add ebp, 4
        cmp edi, eax
        jl L_00417800_020
        pop ebp
        pop ebx
L_00417800_1bf:
        call sink_00417710
        mov eax, dword ptr [data_005e8e28]
        test eax, eax
        je L_00417800_20e
        mov ecx, dword ptr [route_object_registry_005e8c00]
        mov eax, dword ptr [ecx + 0xd94]
        cdq
        and edx, 0xf
        add eax, edx
        sar eax, 4
        test eax, eax
        jle L_00417800_20e
        mov esi, dword ptr [session_random_multiplier_005d102c]
        mov ecx, dword ptr [session_random_state_005d1028]
        mov edx, eax
L_00417800_1f4:
        mov eax, esi
        imul eax, ecx
        mov dword ptr [session_random_product_00655a0c], eax
        and eax, 0xffff
        dec edx
        mov ecx, eax
        jne L_00417800_1f4
        mov dword ptr [session_random_state_005d1028], ecx
L_00417800_20e:
        call sink_0040b390
        pop edi
        pop esi
        add esp, 0x24
        ret
    }
}
}
