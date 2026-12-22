// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00407030_1520.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl startup_call_00407030(unsigned int object) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        mov edx, dword ptr [esi + 0xed4]
        test edx, edx
        je L_00407030_1a4
        mov eax, dword ptr [esi + 0x52c]
        test ah, 4
        jne L_00407030_1a4
        mov eax, dword ptr [startup_gate_flag_00657494]
        test eax, eax
        je L_00407030_058
        movsx eax, word ptr [esi + 8]
        test eax, eax
        jl L_00407030_03f
        cmp eax, 5
        jg L_00407030_03f
        mov eax, 1
        pop esi
        ret
L_00407030_03f:
        mov ecx, dword ptr [track_road_data_00628bc0]
        mov ecx, dword ptr [ecx + 8]
        sub ecx, eax
        js L_00407030_058
        cmp ecx, 5
        jg L_00407030_058
        mov eax, 1
        pop esi
        ret
L_00407030_058:
        fld dword ptr [esi + 0x338]
        fsub dword ptr [edx + 0x338]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00407030_073
        fchs
L_00407030_073:
        fld dword ptr [esi + 0x330]
        fsub dword ptr [edx + 0x330]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00407030_08e
        fchs
L_00407030_08e:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00407030_0a7
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_00407030_0af
L_00407030_0a7:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_00407030_0af:
        fcom dword ptr [startup_distance_limit_005b25c4]
        fnstsw ax
        test ah, 0x41
        jne L_00407030_1a2
        fmul dword ptr [startup_distance_scale_005b25c0]
        push ebx
        push edi
        sub esp, 8
        fstp qword ptr [esp]
        push 0x5cc160
        call startup_service_noop_00516950
        mov eax, dword ptr [player_service_count_005e8ab8]
        add esp, 0xc
        xor ebx, ebx
        test eax, eax
        jle L_00407030_18d
        mov edi, offset player_service_objects_005e8b10
L_00407030_0ef:
        mov ecx, dword ptr [edi]
        fld dword ptr [esi + 0x338]
        fsub dword ptr [ecx + 0x338]
        add ecx, 0x330
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00407030_112
        fchs
L_00407030_112:
        fld dword ptr [esi + 0x330]
        fsub dword ptr [ecx]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00407030_129
        fchs
L_00407030_129:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00407030_142
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_00407030_14a
L_00407030_142:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_00407030_14a:
        fcom dword ptr [startup_distance_limit_005b25c4]
        fnstsw ax
        test ah, 0x41
        jne L_00407030_182
        fmul dword ptr [startup_distance_scale_005b25c0]
        sub esp, 8
        fstp qword ptr [esp]
        push 0x5cc160
        call startup_service_noop_00516950
        mov eax, dword ptr [player_service_count_005e8ab8]
        add esp, 0xc
        inc ebx
        add edi, 4
        cmp ebx, eax
        jge L_00407030_18d
        jmp L_00407030_0ef
L_00407030_182:
        mov ebx, dword ptr [ebx*4 + player_service_objects_005e8b10]
        fstp st(0)
        jmp L_00407030_18f
L_00407030_18d:
        xor ebx, ebx
L_00407030_18f:
        mov dword ptr [esi + 0xed4], ebx
        pop edi
        test ebx, ebx
        pop ebx
        jne L_00407030_1a4
        mov eax, 1
        pop esi
        ret
L_00407030_1a2:
        fstp st(0)
L_00407030_1a4:
        xor eax, eax
        pop esi
        ret
    }
}
}
