// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00407290_1558.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00407290(void* arg) {
    __asm {
        sub esp, 0x14
        mov eax, dword ptr [session_random_multiplier_005d102c]
        push ebx
        imul eax, dword ptr [session_random_state_005d1028]
        mov ecx, eax
        push ebp
        shr eax, 8
        and eax, 0xffff
        mov ebp, dword ptr [track_road_data_00628bc0]
        imul eax, dword ptr [data_005e8ab8]
        sar eax, 0x10
        push esi
        mov esi, dword ptr [esp + 0x24]
        mov edx, dword ptr [eax*4 + data_005e8b10]
        and ecx, 0xffff
        mov dword ptr [session_random_state_005d1028], ecx
        push edi
        mov dword ptr [esi + 0xed4], edx
        mov edi, dword ptr [session_random_multiplier_005d102c]
        mov eax, edi
        xor ebx, ebx
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        mov dword ptr [session_random_state_005d1028], edx
        mov ecx, dword ptr [esi + 0xed4]
        lea eax, [eax + eax*4]
        fld dword ptr [ecx + 0xec0]
        lea eax, [eax + eax*4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        lea eax, [eax + eax*4]
        shl eax, 3
        and eax, 0xffff0000
        cmp eax, 0x1f40000
        fld dword ptr [ecx + 0xec0]
        setge bl
        dec ebx
        and ebx, 0xfffffffe
        fnstsw ax
        inc ebx
        test ah, 1
        mov dword ptr [esp + 0x10], ebx
        je L_00407290_0b9
        fchs
L_00407290_0b9:
        fcomp dword ptr [session_cell_005b2408]
        fnstsw ax
        test ah, 0x41
        jne L_00407290_0d0
        mov ebx, dword ptr [ecx + 0xeb0]
        mov dword ptr [esp + 0x10], ebx
L_00407290_0d0:
        mov ecx, dword ptr [ecx + 0x528]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [application_active_player_count_005e8b58]
        test ecx, ecx
        jle L_00407290_215
L_00407290_0f0:
        mov edx, dword ptr [esp + 0x28]
        lea eax, [ecx + edx]
        cdq
        idiv ecx
        mov edi, dword ptr [edx*4 + frame_reset_order_table_005e8b88]
        cmp edi, esi
        je L_00407290_1ee
        mov eax, dword ptr [esi + 0xed4]
        cmp edi, eax
        je L_00407290_1ee
        mov edx, dword ptr [edi + 0x52c]
        test dh, 1
        je L_00407290_1ee
        movsx eax, word ptr [eax + 8]
        mov ecx, ebx
        push -1
        shl ecx, 5
        add ecx, ebx
        shl ecx, 1
        push ecx
        push eax
        mov ecx, ebp
        call track_segment_advance_004817d0
        lea edx, [eax + eax*4]
        mov eax, dword ptr [ebp + 0xc]
        shl edx, 4
        lea ecx, [edx + eax + 4]
        mov edx, dword ptr [edx + eax + 4]
        mov dword ptr [esp + 0x18], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x1c], eax
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x20], ecx
        fld dword ptr [esp + 0x20]
        fsub dword ptr [edi + 0x338]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00407290_17a
        fchs
L_00407290_17a:
        fld dword ptr [esp + 0x18]
        fsub dword ptr [edi + 0x330]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00407290_193
        fchs
L_00407290_193:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00407290_1ac
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_00407290_1b4
L_00407290_1ac:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_00407290_1b4:
        fcomp dword ptr [threshold_005b25cc]
        fnstsw ax
        test ah, 0x41
        je L_00407290_209
        mov edx, dword ptr [esi + 0xed4]
        push edx
        push edi
        call startup_403e40_call_0040e6e0
        fimul dword ptr [esp + 0x18]
        add esp, 8
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00407290_209
        mov dword ptr [esi + 0xed4], edi
        mov ecx, dword ptr [application_active_player_count_005e8b58]
L_00407290_1ee:
        mov eax, dword ptr [esp + 0x28]
        add eax, ebx
        mov dword ptr [esp + 0x28], eax
        mov eax, dword ptr [esp + 0x14]
        inc eax
        cmp eax, ecx
        mov dword ptr [esp + 0x14], eax
        jl L_00407290_0f0
L_00407290_209:
        mov edx, dword ptr [session_random_state_005d1028]
        mov edi, dword ptr [session_random_multiplier_005d102c]
L_00407290_215:
        imul edi, edx
        mov eax, edi
        mov dword ptr [session_random_product_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [session_random_state_005d1028], ecx
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        lea edx, [eax + eax*4]
        shl edx, 3
        and edx, 0xffff0000
        cmp edx, 0x1f40000
        jge L_00407290_25b
        mov dword ptr [esi + 0xeb0], 0xffffffff
        jmp L_00407290_265
L_00407290_25b:
        mov dword ptr [esi + 0xeb0], 1
L_00407290_265:
        mov eax, dword ptr [flag_005e7544]
        test eax, eax
        je L_00407290_280
        mov eax, dword ptr [global_00657430]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        mov dword ptr [esi + 0xeb0], eax
L_00407290_280:
        mov ecx, dword ptr [esi + 0xeb0]
        push -1
        mov dword ptr [esi + 0xeac], ecx
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        mov dword ptr [session_random_state_005d1028], edx
        mov ecx, dword ptr [esi + 0xed4]
        lea eax, [eax + eax*2]
        shl eax, 1
        sar eax, 0x10
        add eax, 0x3c
        movsx edi, word ptr [ecx + 8]
        imul eax, ebx
        push eax
        push edi
        mov ecx, ebp
        call track_segment_advance_004817d0
        cmp eax, edi
        jne L_00407290_2df
        mov eax, 2
L_00407290_2df:
        mov word ptr [esi + 8], ax
        mov esi, dword ptr [esi + 0xed4]
        movsx edx, ax
        movsx eax, word ptr [esi + 8]
        mov ecx, dword ptr [esi + 0x520]
        push edx
        push eax
        push ecx
        push 0x5cc168
        call startup_service_noop_00516950
        add esp, 0x10
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
    }
}
}
