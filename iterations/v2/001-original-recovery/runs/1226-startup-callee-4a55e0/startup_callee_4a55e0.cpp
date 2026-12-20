// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4a55e0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004a55e0(void* source, void* destination, int count) {
    __asm {
        mov edx, dword ptr [esp + 0xc]
        mov eax, dword ptr [esp + 4]
        mov ecx, edx
        push ebx
        push esi
        mov esi, dword ptr [eax + 8]
        mov ebx, ecx
        push edi
        mov edi, dword ptr [esp + 0x14]
        shr ecx, 2
        rep movsd
        mov ecx, ebx
        and ecx, 3
        rep movsb
        mov ecx, dword ptr [eax + 8]
        pop edi
        add ecx, edx
        pop esi
        mov dword ptr [eax + 8], ecx
        pop ebx
        ret
    }
}
}
