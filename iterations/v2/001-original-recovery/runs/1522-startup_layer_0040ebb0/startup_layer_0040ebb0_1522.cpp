// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040ebb0_1522.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0040ebb0(void* object) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 8
        mov edx, dword ptr [ebp + 8]
        push esi
        push edi
        mov al, byte ptr [edx + 0xecc]
        mov dword ptr [edx + 0xea8], 0
        test al, 4
        jne L_0040ebb0_205
        fld dword ptr [edx + 0xed0]
        movsx ecx, word ptr [edx + 8]
        fst dword ptr [ebp - 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0040ebb0_057
        mov esi, dword ptr [track_road_data_00628bc0]
        lea ecx, [ecx + ecx*4]
        shl ecx, 4
        mov esi, dword ptr [esi + 0xc]
        mov eax, 6
        fld dword ptr [esi + ecx + 0x48]
        jmp L_0040ebb0_06f
L_0040ebb0_057:
        mov esi, dword ptr [track_road_data_00628bc0]
        lea ecx, [ecx + ecx*4]
        shl ecx, 4
        mov esi, dword ptr [esi + 0xc]
        mov eax, 7
        fld dword ptr [esi + ecx + 0x4c]
L_0040ebb0_06f:
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov ecx, dword ptr [ebp - 4]
        fld dword ptr [ecx*4 + startup_index_scale_005e7550]
        fmul dword ptr [ebp - 8]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 8]
        add eax, dword ptr [ebp - 8]
        cmp eax, 2
        jge L_0040ebb0_09d
        mov eax, 2
        jmp L_0040ebb0_0a7
L_0040ebb0_09d:
        cmp eax, 0xb
        jle L_0040ebb0_0a7
        mov eax, 0xb
L_0040ebb0_0a7:
        fld dword ptr [edx + 0xed0]
        fsub dword ptr [edx + 0x538]
        movsx esi, word ptr [edx + 8]
        fadd dword ptr [render_surface_half_005b23f0]
        mov dword ptr [edx + 0x1020], eax
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0040ebb0_0f0
        lea eax, [esi + esi*4]
        mov esi, dword ptr [track_road_data_00628bc0]
        shl eax, 4
        mov esi, dword ptr [esi + 0xc]
        mov ecx, 6
        fld dword ptr [esi + eax + 0x48]
        jmp L_0040ebb0_108
L_0040ebb0_0f0:
        lea eax, [esi + esi*4]
        mov esi, dword ptr [track_road_data_00628bc0]
        shl eax, 4
        mov esi, dword ptr [esi + 0xc]
        mov ecx, 7
        fld dword ptr [esi + eax + 0x4c]
L_0040ebb0_108:
        fstp dword ptr [ebp - 8]
        fld dword ptr [ebp - 8]
        fistp dword ptr [ebp - 4]
        mov eax, dword ptr [ebp - 4]
        fld dword ptr [eax*4 + startup_index_scale_005e7550]
        fmul dword ptr [ebp + 8]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 8]
        add ecx, dword ptr [ebp - 8]
        cmp ecx, 2
        jge L_0040ebb0_136
        mov ecx, 2
        jmp L_0040ebb0_140
L_0040ebb0_136:
        cmp ecx, 0xb
        jle L_0040ebb0_140
        mov ecx, 0xb
L_0040ebb0_140:
        fld dword ptr [edx + 0xed0]
        fadd dword ptr [edx + 0x538]
        movsx esi, word ptr [edx + 8]
        fsub dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0040ebb0_183
        mov edi, dword ptr [track_road_data_00628bc0]
        lea esi, [esi + esi*4]
        shl esi, 4
        mov edi, dword ptr [edi + 0xc]
        mov eax, 6
        fld dword ptr [esi + edi + 0x48]
        jmp L_0040ebb0_19b
L_0040ebb0_183:
        mov edi, dword ptr [track_road_data_00628bc0]
        lea esi, [esi + esi*4]
        shl esi, 4
        mov edi, dword ptr [edi + 0xc]
        mov eax, 7
        fld dword ptr [esi + edi + 0x4c]
L_0040ebb0_19b:
        fstp dword ptr [ebp - 8]
        fld dword ptr [ebp - 8]
        fistp dword ptr [ebp - 4]
        mov esi, dword ptr [ebp - 4]
        fld dword ptr [esi*4 + startup_index_scale_005e7550]
        fmul dword ptr [ebp + 8]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 8]
        add eax, dword ptr [ebp - 8]
        cmp eax, 2
        jge L_0040ebb0_1c9
        mov eax, 2
        jmp L_0040ebb0_1de
L_0040ebb0_1c9:
        cmp eax, 0xb
        jle L_0040ebb0_1d5
        mov eax, 0xb
        jmp L_0040ebb0_1de
L_0040ebb0_1d5:
        test eax, eax
        jl L_0040ebb0_205
        cmp eax, 0xe
        jge L_0040ebb0_205
L_0040ebb0_1de:
        test ecx, ecx
        jl L_0040ebb0_205
        cmp ecx, 0xe
        jge L_0040ebb0_205
        cmp ecx, eax
        jg L_0040ebb0_205
L_0040ebb0_1eb:
        mov edi, dword ptr [edx + 0xea8]
        mov esi, 1
        shl esi, cl
        or edi, esi
        inc ecx
        cmp ecx, eax
        mov dword ptr [edx + 0xea8], edi
        jle L_0040ebb0_1eb
L_0040ebb0_205:
        pop edi
        pop esi
        mov esp, ebp
        pop ebp
        ret
    }
}
}
