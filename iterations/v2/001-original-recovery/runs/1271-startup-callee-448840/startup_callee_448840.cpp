// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_448840.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00448840(void* first, void* last, void* dest) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov eax, dword ptr [esp + 0xc]
        cmp ecx, edx
        je L_00448840_03e
        push ebx
        push esi
        push edi
L_00448840_013:
        test eax, eax
        je L_00448840_031
        mov esi, ecx
        mov edi, eax
        mov ebx, dword ptr [esi]
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [esi + 4]
        mov dword ptr [edi + 4], ebx
        mov ebx, dword ptr [esi + 8]
        mov dword ptr [edi + 8], ebx
        mov esi, dword ptr [esi + 0xc]
        mov dword ptr [edi + 0xc], esi
L_00448840_031:
        add ecx, 0x10
        add eax, 0x10
        cmp ecx, edx
        jne L_00448840_013
        pop edi
        pop esi
        pop ebx
L_00448840_03e:
        ret
    }
}
}
