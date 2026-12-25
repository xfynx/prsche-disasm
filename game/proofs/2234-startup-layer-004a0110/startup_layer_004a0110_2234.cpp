// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a0110_2234.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004a0110(void* out_record, void* source) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x24
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        push esi
        mov esi, dword ptr [ebp + 0xc]
        push edi
        mov edi, dword ptr [ebp + 8]
        lea ecx, [esi + 0x330]
        mov dword ptr [edi + 4], eax
        lea edx, [edi + 0x18]
        mov eax, dword ptr [ecx]
        mov dword ptr [edx], eax
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], ecx
        mov dl, byte ptr [esi + 0xd80]
        mov byte ptr [edi + 2], dl
        mov al, byte ptr [esi + 0xd94]
        mov byte ptr [edi], al
        mov cl, byte ptr [esi + 0xd8a]
        mov byte ptr [edi + 3], cl
        fld dword ptr [esi + 0x424]
        fcomp dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 0x41
        jne L_004a0110_062
        mov byte ptr [edi + 1], 1
        jmp L_004a0110_066
L_004a0110_062:
        mov byte ptr [edi + 1], 0
L_004a0110_066:
        push ebx
        lea ecx, [ebp - 0x24]
        lea eax, [esi + 0x364]
        mov edx, 9
L_004a0110_075:
        fld dword ptr [eax]
        fmul dword ptr [sky_blend_scale_005b3e68]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp + 0xc]
        mov ebx, dword ptr [ebp + 0xc]
        add eax, 4
        mov dword ptr [ecx], ebx
        add ecx, 4
        dec edx
        jne L_004a0110_075
        lea edx, [edi + 0xa]
        lea eax, [ebp - 0x24]
        push edx
        push eax
        call callee_0049fe60
        fld dword ptr [esi + 0x38c]
        fmul dword ptr [data_005b2428]
        add esp, 8
        fcom dword ptr [rectangle_zero_005b23f8]
        pop ebx
        fnstsw ax
        test ah, 1
        jne L_004a0110_0c6
        fld dword ptr [render_surface_half_005b23f0]
        jmp L_004a0110_0cc
L_004a0110_0c6:
        fld dword ptr [sky_map_minus_half_005b2448]
L_004a0110_0cc:
        fxch st(1)
        fadd st,st(1)
        call audio_stream_ftol_005a0f98
        fstp st(0)
        mov word ptr [edi + 8], ax
        fld dword ptr [esi + 0x33c]
        fmul dword ptr [startup_limit_005b242c]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_004a0110_0fc
        fld dword ptr [render_surface_half_005b23f0]
        jmp L_004a0110_102
L_004a0110_0fc:
        fld dword ptr [sky_map_minus_half_005b2448]
L_004a0110_102:
        fxch st(1)
        fadd st,st(1)
        call audio_stream_ftol_005a0f98
        fstp st(0)
        mov word ptr [edi + 0x12], ax
        fld dword ptr [esi + 0x340]
        fmul dword ptr [startup_limit_005b242c]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_004a0110_132
        fld dword ptr [render_surface_half_005b23f0]
        jmp L_004a0110_138
L_004a0110_132:
        fld dword ptr [sky_map_minus_half_005b2448]
L_004a0110_138:
        fxch st(1)
        fadd st,st(1)
        call audio_stream_ftol_005a0f98
        fstp st(0)
        mov word ptr [edi + 0x14], ax
        fld dword ptr [esi + 0x344]
        fmul dword ptr [startup_limit_005b242c]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_004a0110_168
        fld dword ptr [render_surface_half_005b23f0]
        jmp L_004a0110_16e
L_004a0110_168:
        fld dword ptr [sky_map_minus_half_005b2448]
L_004a0110_16e:
        fxch st(1)
        fadd st,st(1)
        call audio_stream_ftol_005a0f98
        mov word ptr [edi + 0x16], ax
        pop edi
        fstp st(0)
        pop esi
        mov esp, ebp
        pop ebp
        ret
    }
}
}
