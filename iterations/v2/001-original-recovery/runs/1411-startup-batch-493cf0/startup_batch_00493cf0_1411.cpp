// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00493cf0_1411.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_00493cf0(std::uint32_t, std::uint32_t) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x10]
        push esi
        push edi
        mov dword ptr [esp + 0x10], 0x14
        lea ebx, [ebp + 0x768]
L_00493cf0_017:
        mov edx, dword ptr [ebx]
        mov ax, word ptr [edx + 0x26]
        test ax, ax
        jle L_00493cf0_0c4
        cmp ax, 0xb
        jge L_00493cf0_0c4
        fld dword ptr [edx + 0x60]
        fmul dword ptr [startup_scale_005b3284]
        mov eax, dword ptr [esp + 0x1c]
        test eax, eax
        fsubr dword ptr [startup_bias_005b246c]
        je L_00493cf0_049
        fchs
L_00493cf0_049:
        fld dword ptr [rectangle_zero_005b23f8]
        xor edi, edi
        lea ecx, [edx + 0x48]
        mov dword ptr [esp + 0x18], edi
        lea eax, [ebp + 0x4e4]
        mov esi, 0xa
L_00493cf0_063:
        cmp byte ptr [ecx], 0
        je L_00493cf0_06b
        fadd dword ptr [eax]
        inc edi
L_00493cf0_06b:
        add eax, 4
        inc ecx
        dec esi
        jne L_00493cf0_063
        cmp edi, 1
        mov dword ptr [esp + 0x18], edi
        jle L_00493cf0_07f
        fidiv dword ptr [esp + 0x18]
L_00493cf0_07f:
        fmul st, st(1)
        mov eax, dword ptr [esp + 0x1c]
        test eax, eax
        fadd dword ptr [edx + 0x164]
        fstp dword ptr [edx + 0x164]
        fstp st(0)
        jne L_00493cf0_0c4
        mov ecx, dword ptr [ebx]
        fld dword ptr [ecx + 0x164]
        fcomp dword ptr [startup_limit_005b242c]
        fnstsw ax
        test ah, 0x41
        jne L_00493cf0_0b6
        mov dword ptr [ecx + 0x164], 0x42c80000
L_00493cf0_0b6:
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [eax + 0x164]
        mov dword ptr [ebx + 0x4e0], ecx
L_00493cf0_0c4:
        mov eax, dword ptr [esp + 0x10]
        add ebx, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_00493cf0_017
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
