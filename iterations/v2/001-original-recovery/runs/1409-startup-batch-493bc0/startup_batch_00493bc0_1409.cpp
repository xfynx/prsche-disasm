// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00493bc0_1409.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_tick_call_00493bc0(std::uint32_t object) {
    __asm {
        sub esp, 8
        fld dword ptr [rectangle_zero_005b23f8]
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x14]
        xor ebx, ebx
        push esi
        mov dword ptr [esp + 0x10], ebx
        lea eax, [ebp + 0x768]
        push edi
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x14], 0x14
L_00493bc0_029:
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [ecx]
        mov ax, word ptr [edx + 0x26]
        cmp ax, 4
        je L_00493bc0_045
        cmp ax, 5
        je L_00493bc0_045
        cmp ax, 8
        jne L_00493bc0_097
L_00493bc0_045:
        fld dword ptr [edx + 0x60]
        fmul dword ptr [startup_scale_005b3284]
        inc ebx
        xor edi, edi
        mov dword ptr [esp + 0x10], edi
        lea ecx, [edx + 0x48]
        fsubr dword ptr [startup_bias_005b246c]
        fld dword ptr [rectangle_zero_005b23f8]
        lea eax, [ebp + 0x4e4]
        mov esi, 0xa
L_00493bc0_06f:
        cmp byte ptr [ecx], 0
        je L_00493bc0_077
        fadd dword ptr [eax]
        inc edi
L_00493bc0_077:
        add eax, 4
        inc ecx
        dec esi
        jne L_00493bc0_06f
        cmp edi, 1
        mov dword ptr [esp + 0x10], edi
        jle L_00493bc0_08b
        fidiv dword ptr [esp + 0x10]
L_00493bc0_08b:
        fmul st,st(1)
        fadd dword ptr [edx + 0x164]
        faddp st(2),st
        fstp st(0)
L_00493bc0_097:
        mov ecx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x14]
        add ecx, 4
        dec eax
        mov dword ptr [esp + 0x1c], ecx
        mov dword ptr [esp + 0x14], eax
        jne L_00493bc0_029
        pop edi
        pop esi
        mov dword ptr [esp + 0xc], ebx
        pop ebp
        cmp ebx, 1
        pop ebx
        jle L_00493bc0_0c2
        fidiv dword ptr [esp + 4]
L_00493bc0_0c2:
        add esp, 8
        ret
    }
}
}
