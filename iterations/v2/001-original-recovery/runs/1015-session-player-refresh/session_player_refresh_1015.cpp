// Complete instruction-preserving C++/MSVC-x86 translation of five original bodies.
// Original stack/register/x87 order and virtual call transports are retained.
#include "session_player_refresh_1015.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
const float session_player_fallback_vector_005bb2b0[3]={0.000000000000000000000000000000f,0.000000000000000000000000000000f,0.000000000000000000000000000000f};
__declspec(naked) void __cdecl session_player_refresh_00499520(void*) {
    __asm {
        sub esp, 0x1c
        push ebx
        push ebp
        mov ebp, dword ptr [track_road_data_00628bc0]
        push esi
        mov esi, dword ptr [esp + 0x2c]
        push edi
        mov al, byte ptr [esi + 0x7f]
        test al, al
        je L_00499520_204
        lea edi, [esi + 0x400]
        xor ebx, ebx
        mov eax, edi
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x20], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x24], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esi + 0x408], ebx
        mov dword ptr [esp + 0x28], eax
        mov dword ptr [esi + 0x404], ebx
        mov dword ptr [edi], ebx
        mov al, byte ptr [esi + 0x12]
        test al, al
        jne L_00499520_0d8
        jmp L_00499520_057
L_00499520_055:
        fstp st(0)
L_00499520_057:
        push ebx
        lea ecx, [esi + 8]
        call sector_sample_vector_004745f0
        mov ecx, dword ptr [eax]
        inc ebx
        mov dword ptr [esp + 0x14], ecx
        cmp ebx, 4
        fld dword ptr [esp + 0x14]
        fadd dword ptr [edi]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], edx
        mov eax, dword ptr [eax + 8]
        fst dword ptr [edi]
        fld dword ptr [esp + 0x18]
        fadd dword ptr [esi + 0x404]
        mov dword ptr [esp + 0x1c], eax
        fst dword ptr [esp + 0x30]
        fstp dword ptr [esi + 0x404]
        fld dword ptr [esp + 0x1c]
        fadd dword ptr [esi + 0x408]
        fst dword ptr [esp + 0x10]
        fstp dword ptr [esi + 0x408]
        jl L_00499520_055
        fmul dword ptr [audio_coded_quarter_005b2468]
        lea edi, [esi + 0x400]
        fstp dword ptr [edi]
        fld dword ptr [esp + 0x30]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esi + 0x404]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esi + 0x408]
L_00499520_0d8:
        fld dword ptr [edi]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499520_123
        fld dword ptr [edi + 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499520_123
        fld dword ptr [edi + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499520_123
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [edi], ecx
        mov dword ptr [edi + 4], edx
        mov dword ptr [edi + 8], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x1c
        ret
L_00499520_123:
        mov al, byte ptr [esi + 0x11]
        test al, al
        je L_00499520_204
        lea edi, [esi + 8]
        lea ebx, [esi + 0x3e8]
        mov ecx, edi
        call sector_axis_a_00474420
        mov edx, dword ptr [eax]
        mov ecx, ebx
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], eax
        mov ecx, edi
        call sector_axis_b_00474430
        mov ecx, eax
        lea eax, [esi + 0x3f4]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        lea edx, [esi + 0x3dc]
        mov ecx, dword ptr [ecx + 8]
        push edx
        mov dword ptr [eax + 8], ecx
        lea eax, [esi + 0x3f4]
        push eax
        push ebx
        call vec3_cross_00532880
        movsx eax, word ptr [edi]
        mov ecx, dword ptr [ebp + 0xc]
        add esp, 0xc
        lea eax, [eax + eax*4]
        shl eax, 4
        fld dword ptr [eax + ecx + 0x28]
        fstp dword ptr [esi + 0x3b8]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + edx + 0x2c]
        fstp dword ptr [esi + 0x3bc]
        mov ecx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + ecx + 0x30]
        fstp dword ptr [esi + 0x3c0]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + edx + 0x10]
        fstp dword ptr [esi + 0x3c4]
        mov ecx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + ecx + 0x14]
        fstp dword ptr [esi + 0x3c8]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + edx + 0x18]
        fstp dword ptr [esi + 0x3cc]
        mov ecx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + ecx + 0x1c]
        fstp dword ptr [esi + 0x3d0]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + edx + 0x20]
        fstp dword ptr [esi + 0x3d4]
        mov ecx, dword ptr [ebp + 0xc]
        fld dword ptr [eax + ecx + 0x24]
        fstp dword ptr [esi + 0x3d8]
L_00499520_204:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x1c
        ret
    }
}
__declspec(naked) const float* __fastcall sector_axis_a_00474420(void*,void*) {
    __asm {
        push esi
        mov esi, ecx
        call sector_refresh_axes_00474320
        lea eax, [esi + 0xc]
        pop esi
        ret
    }
}
__declspec(naked) const float* __fastcall sector_axis_b_00474430(void*,void*) {
    __asm {
        push esi
        mov esi, ecx
        call sector_refresh_axes_00474320
        lea eax, [esi + 0x18]
        pop esi
        ret
    }
}
__declspec(naked) const float* __fastcall sector_sample_vector_004745f0(void*,void*,int) {
    __asm {
        mov ecx, dword ptr [ecx + 0x28]
        test ecx, ecx
        jne L_004745f0_00f
        mov eax, offset session_player_fallback_vector_005bb2b0
        ret 4
L_004745f0_00f:
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [ecx]
        push edx
        call dword ptr [eax + 0x18]
        ret 4
    }
}
__declspec(naked) void __fastcall sector_refresh_axes_00474320(void*,void*) {
    __asm {
        sub esp, 0x30
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esi + 0x28]
        test ecx, ecx
        je L_00474320_0f2
        mov al, byte ptr [esi + 2]
        test al, al
        jne L_00474320_0f2
        mov eax, dword ptr [ecx]
        push edi
        lea edi, [esi + 0xc]
        push edi
        call dword ptr [eax + 0x14]
        mov ecx, dword ptr [esi + 0x28]
        push 0
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x18]
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [esi + 0x28]
        mov dword ptr [esp + 0x18], edx
        push 1
        mov dword ptr [esp + 0x20], eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x18]
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        fld dword ptr [esp + 0x14]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x20], ecx
        fsub dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x24], edx
        mov dword ptr [esp + 0x28], eax
        lea ecx, [esp + 0x2c]
        lea edx, [esp + 8]
        push ecx
        push edi
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esp + 0x20]
        fsub dword ptr [esp + 0x2c]
        push edx
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esp + 0x28]
        fsub dword ptr [esp + 0x34]
        fstp dword ptr [esp + 0x1c]
        call vec3_cross_00532880
        lea eax, [esp + 0x14]
        lea ecx, [esp + 0x38]
        push eax
        push edi
        push ecx
        call vec3_cross_00532880
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 0x18
        pop edi
        fnstsw ax
        test ah, 0x40
        je L_00474320_0dd
        fld dword ptr [esp + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00474320_0dd
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00474320_0ee
L_00474320_0dd:
        lea edx, [esi + 0x18]
        lea eax, [esp + 4]
        push edx
        push eax
        call vec3_normalize_005328d0
        add esp, 8
L_00474320_0ee:
        mov byte ptr [esi + 2], 1
L_00474320_0f2:
        pop esi
        add esp, 0x30
        ret
    }
}
}
