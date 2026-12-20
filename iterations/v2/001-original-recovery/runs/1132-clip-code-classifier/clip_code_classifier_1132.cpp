// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "clip_code_classifier_1132.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_clip_code_0057d9f0(const float*, unsigned char*) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push esi
        mov esi, dword ptr [clip_bound_x_min_006b4b1c]
        xor al, al
        mov ecx, dword ptr [edx]
        cmp ecx, esi
        jge L_0057d9f0_017
        mov al, 0x10
        jmp L_0057d9f0_021
L_0057d9f0_017:
        cmp ecx, dword ptr [clip_bound_x_max_006b4b14]
        jle L_0057d9f0_021
        mov al, 0x20
L_0057d9f0_021:
        mov ecx, dword ptr [edx + 4]
        mov esi, dword ptr [clip_bound_y_min_006b4b18]
        cmp ecx, esi
        jge L_0057d9f0_032
        or al, 4
        jmp L_0057d9f0_03c
L_0057d9f0_032:
        cmp ecx, dword ptr [clip_bound_y_max_006b4b00]
        jle L_0057d9f0_03c
        or al, 8
L_0057d9f0_03c:
        mov ecx, dword ptr [edx + 0xc]
        test ecx, 0x80000000
        je L_0057d9f0_051
        xor al, 0x3d
L_0057d9f0_049:
        mov ecx, dword ptr [esp + 0xc]
        pop esi
        mov byte ptr [ecx], al
        ret
L_0057d9f0_051:
        cmp ecx, dword ptr [clip_bound_w_max_006a6568]
        jle L_0057d9f0_063
        mov edx, dword ptr [esp + 0xc]
        or al, 1
        pop esi
        mov byte ptr [edx], al
        ret
L_0057d9f0_063:
        mov ecx, dword ptr [edx + 8]
        mov edx, dword ptr [clip_bound_z_min_006b4b10]
        cmp ecx, edx
        jl L_0057d9f0_049
        mov edx, dword ptr [esp + 0xc]
        or al, 2
        pop esi
        mov byte ptr [edx], al
        ret
    }
}
}
