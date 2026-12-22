// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00556560_1506.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl math_helper_00556560(unsigned int, unsigned int, unsigned int) {
    __asm {
        sub esp, 0x24
        push ebx
        mov ebx, dword ptr [esp + 0x34]
        push esi
        mov esi, dword ptr [esp + 0x30]
        cmp esi, ebx
        jne L_00556560_022
        push edi
        mov ecx, 9
        lea edi, [esp + 0xc]
        rep movsd
        lea esi, [esp + 0xc]
        pop edi
L_00556560_022:
        lea eax, [esp + 0x30]
        lea ecx, [esp + 0x38]
        push eax
        lea edx, [esp + 0x38]
        push ecx
        push edx
        call callee_00532800
        fld dword ptr [esi + 0xc]
        fmul dword ptr [esp + 0x44]
        fld dword ptr [esp + 0x3c]
        fmul dword ptr [esi]
        mov eax, dword ptr [esi + 0x18]
        mov ecx, dword ptr [esi + 0x1c]
        faddp st(1),st
        mov edx, dword ptr [esi + 0x20]
        add esp, 0xc
        mov dword ptr [ebx + 0x18], eax
        mov dword ptr [ebx + 0x1c], ecx
        fstp dword ptr [ebx]
        fld dword ptr [esi + 0x10]
        fmul dword ptr [esp + 0x38]
        fld dword ptr [esi + 4]
        fmul dword ptr [esp + 0x30]
        mov dword ptr [ebx + 0x20], edx
        faddp st(1),st
        fstp dword ptr [ebx + 4]
        fld dword ptr [esi + 0x14]
        fmul dword ptr [esp + 0x38]
        fld dword ptr [esi + 8]
        fmul dword ptr [esp + 0x30]
        faddp st(1),st
        fstp dword ptr [ebx + 8]
        fld dword ptr [esi + 0xc]
        fmul dword ptr [esp + 0x30]
        fld dword ptr [esp + 0x38]
        fmul dword ptr [esi]
        fsubp st(1), st(0)
        fstp dword ptr [ebx + 0xc]
        fld dword ptr [esi + 0x10]
        fmul dword ptr [esp + 0x30]
        fld dword ptr [esi + 4]
        fmul dword ptr [esp + 0x38]
        fsubp st(1), st(0)
        fstp dword ptr [ebx + 0x10]
        fld dword ptr [esi + 0x14]
        fmul dword ptr [esp + 0x30]
        fld dword ptr [esi + 8]
        fmul dword ptr [esp + 0x38]
        pop esi
        fsubp st(1), st(0)
        fstp dword ptr [ebx + 0x14]
        pop ebx
        add esp, 0x24
        ret
    }
}
}
