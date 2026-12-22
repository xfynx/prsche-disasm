// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_406d50.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00406d50(void* self) {
    __asm {
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        mov eax, dword ptr [esp + 4]
        neg ecx
        sbb ecx, ecx
        mov edx, dword ptr [eax + 0x52c]
        and ecx, 0xfffffffe
        push esi
        inc ecx
        mov esi, 0x3f800000
        mov dword ptr [eax + 0xeb0], ecx
        mov dword ptr [eax + 0xeac], ecx
        xor ecx, ecx
        mov dword ptr [eax + 0x1098], esi
        mov dword ptr [eax + 0x1070], ecx
        mov dword ptr [eax + 0x106c], ecx
        mov dword ptr [eax + 0x1068], ecx
        mov dword ptr [eax + 0x1064], ecx
        mov dword ptr [eax + 0x1078], ecx
        mov dword ptr [eax + 0x107c], ecx
        mov dword ptr [eax + 0xea8], ecx
        mov dword ptr [eax + 0x104c], 1
        mov dword ptr [eax + 0x1050], ecx
        mov dword ptr [eax + 0x1048], ecx
        mov dword ptr [eax + 0x101c], ecx
        mov dword ptr [eax + 0xeb4], ecx
        mov dword ptr [eax + 0xeb8], ecx
        mov dword ptr [eax + 0xebc], ecx
        mov dword ptr [eax + 0xec0], ecx
        mov dword ptr [eax + 0xec4], ecx
        mov dword ptr [eax + 0xec8], ecx
        mov dword ptr [eax + 0xed0], ecx
        mov dword ptr [eax + 0xecc], ecx
        mov dword ptr [eax + 0x538], ecx
        mov dword ptr [eax + 0xed4], eax
        mov dword ptr [eax + 0xedc], ecx
        mov dword ptr [eax + 0xee4], ecx
        mov dword ptr [eax + 0xee8], ecx
        test dl, 1
        mov dword ptr [eax + 0xeec], ecx
        mov dword ptr [eax + 0xef0], ecx
        mov dword ptr [eax + 0x1080], ecx
        mov dword ptr [eax + 0x1074], ecx
        mov dword ptr [eax + 0x109c], esi
        mov dword ptr [eax + 0xe7c], ecx
        mov dword ptr [eax + 0x10a4], ecx
        mov dword ptr [eax + 0x10ac], ecx
        mov dword ptr [eax + 0x10a8], esi
        mov dword ptr [eax + 0x1024], 0x42c80000
        mov dword ptr [eax + 0x1028], esi
        mov dword ptr [eax + 0x1020], 7
        mov dword ptr [eax + 0x10b0], ecx
        mov dword ptr [eax + 0x10b4], ecx
        jne L_00406d50_12f
        mov dword ptr [eax + 0x10b8], ecx
        jmp L_00406d50_139
L_00406d50_12f:
        mov dword ptr [eax + 0x10b8], 1
L_00406d50_139:
        test dl, 8
        mov dword ptr [eax + 0x10a0], ecx
        jne L_00406d50_14c
        test dl, 2
        je L_00406d50_14c
        mov byte ptr [eax + 0x7f], cl
L_00406d50_14c:
        mov dword ptr [eax + 0x10bc], esi
        mov dword ptr [eax + 0x10d4], esi
        mov dword ptr [eax + 0xea0], esi
        mov dword ptr [eax + 0x10c0], ecx
        mov dword ptr [eax + 0x10c4], ecx
        mov dword ptr [eax + 0x10c8], ecx
        mov dword ptr [eax + 0x10cc], 0xffffffff
        mov dword ptr [eax + 0x10d0], ecx
        mov dword ptr [eax + 0x10e0], ecx
        mov dword ptr [eax + 0xe94], ecx
        mov dword ptr [eax + 0xe98], ecx
        mov dword ptr [eax + 0xe9c], ecx
        mov dword ptr [eax + 0xea4], ecx
        pop esi
        ret
    }
}
}
