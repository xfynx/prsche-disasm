// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00424330_1853.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl sink_00424330(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    __asm {
        mov edx, dword ptr [esp + 8]
        push ebx
        mov ebx, dword ptr [esp + 0x14]
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        mov edi, dword ptr [esp + 0x18]
        sub edx, esi
        sub ebx, edi
        mov dword ptr [esp + 0x10], edx
        cmp ebx, edx
        mov dword ptr [esp + 0x14], ebx
        lea eax, [esp + 0x14]
        jl L_00424330_02b
        lea eax, [esp + 0x10]
L_00424330_02b:
        mov ecx, dword ptr [eax]
        xor eax, eax
        repe cmpsb
        je L_00424330_038
        sbb eax, eax
        sbb eax, -1
L_00424330_038:
        test eax, eax
        jne L_00424330_04e
        cmp edx, ebx
        jge L_00424330_047
        pop edi
        pop esi
        or eax, 0xffffffff
        pop ebx
        ret
L_00424330_047:
        xor eax, eax
        cmp edx, ebx
        setg al
L_00424330_04e:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
