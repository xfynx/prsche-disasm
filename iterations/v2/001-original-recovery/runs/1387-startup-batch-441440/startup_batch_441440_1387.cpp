// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_441440_1387.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00441440(void*, void*, void*, void*) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [esp + 0xc]
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        cmp edx, ebx
        je L_00441440_02e
        push esi
        push edi
L_00441440_013:
        test eax, eax
        je L_00441440_022
        mov ecx, 0x12
        mov esi, edx
        mov edi, eax
        rep movsd
L_00441440_022:
        add edx, 0x48
        add eax, 0x48
        cmp edx, ebx
        jne L_00441440_013
        pop edi
        pop esi
L_00441440_02e:
        pop ebx
        ret
    }
}
}
