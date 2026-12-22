// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005563d0_1504.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl math_helper_005563d0(unsigned int, unsigned int, unsigned int) {
    __asm {
        sub esp, 0x24
        push ebx
        mov ebx, dword ptr [esp + 0x34]
        push esi
        mov esi, dword ptr [esp + 0x30]
        cmp esi, ebx
        jne L_005563d0_022
        push edi
        mov ecx, 9
        lea edi, [esp + 0xc]
        rep movsd
        lea esi, [esp + 0xc]
        pop edi
L_005563d0_022:
        lea eax, [esp + 0x30]
        lea ecx, [esp + 0x38]
        push eax
        lea edx, [esp + 0x38]
        push ecx
        push edx
        call callee_00532800
        fld dword ptr [esi + 0xc]
        fmul dword ptr [esp + 0x3c]
        fld dword ptr [esi + 0x18]
        fmul dword ptr [esp + 0x44]
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [esi + 4]
        faddp st(1),st
        mov edx, dword ptr [esi + 8]
        add esp, 0xc
        mov dword ptr [ebx], eax
        mov dword ptr [ebx + 4], ecx
        fstp dword ptr [ebx + 0xc]
        fld dword ptr [esi + 0x1c]
        fmul dword ptr [esp + 0x38]
        fld dword ptr [esi + 0x10]
        fmul dword ptr [esp + 0x30]
        mov dword ptr [ebx + 8], edx
        faddp st(1),st
        fstp dword ptr [ebx + 0x10]
        fld dword ptr [esi + 0x20]
        fmul dword ptr [esp + 0x38]
        fld dword ptr [esi + 0x14]
        fmul dword ptr [esp + 0x30]
        faddp st(1),st
        fstp dword ptr [ebx + 0x14]
        fld dword ptr [esi + 0x18]
        fmul dword ptr [esp + 0x30]
        fld dword ptr [esi + 0xc]
        fmul dword ptr [esp + 0x38]
        fsubp st(1), st(0)
        fstp dword ptr [ebx + 0x18]
        fld dword ptr [esi + 0x1c]
        fmul dword ptr [esp + 0x30]
        fld dword ptr [esi + 0x10]
        fmul dword ptr [esp + 0x38]
        fsubp st(1), st(0)
        fstp dword ptr [ebx + 0x1c]
        fld dword ptr [esi + 0x20]
        fmul dword ptr [esp + 0x30]
        fld dword ptr [esi + 0x14]
        fmul dword ptr [esp + 0x38]
        pop esi
        fsubp st(1), st(0)
        fstp dword ptr [ebx + 0x20]
        pop ebx
        add esp, 0x24
        ret
    }
}
}
