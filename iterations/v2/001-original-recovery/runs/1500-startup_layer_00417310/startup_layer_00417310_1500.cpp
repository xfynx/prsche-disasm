// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00417310_1500.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_call_00417310(void* object, void* flip) {
    __asm {
        mov eax, dword ptr [esp + 8]
        test eax, eax
        jne L_00417310_024
        mov eax, dword ptr [esp + 4]
        push esi
        push edi
        mov ecx, 9
        lea esi, [eax + 0x3b8]
        lea edi, [eax + 0x490]
        rep movsd
        pop edi
        pop esi
        ret
L_00417310_024:
        mov eax, dword ptr [esp + 4]
        fld dword ptr [eax + 0x3b8]
        fchs
        fstp dword ptr [eax + 0x490]
        fld dword ptr [eax + 0x3bc]
        fchs
        fstp dword ptr [eax + 0x494]
        fld dword ptr [eax + 0x3c0]
        fchs
        fstp dword ptr [eax + 0x498]
        mov ecx, dword ptr [eax + 0x3c4]
        mov dword ptr [eax + 0x49c], ecx
        mov edx, dword ptr [eax + 0x3c8]
        mov dword ptr [eax + 0x4a0], edx
        mov ecx, dword ptr [eax + 0x3cc]
        mov dword ptr [eax + 0x4a4], ecx
        fld dword ptr [eax + 0x3d0]
        fchs
        fstp dword ptr [eax + 0x4a8]
        fld dword ptr [eax + 0x3d4]
        fchs
        fstp dword ptr [eax + 0x4ac]
        fld dword ptr [eax + 0x3d8]
        fchs
        fstp dword ptr [eax + 0x4b0]
        ret
    }
}
}
