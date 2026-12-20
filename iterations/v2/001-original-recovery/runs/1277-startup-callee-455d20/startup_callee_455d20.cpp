// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_455d20.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00455d20(void* self, void* unused_edx, void* out, void* key) {
    __asm {
        push ecx
        mov ecx, dword ptr [ecx]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x14]
        mov eax, dword ptr [ecx + 4]
        mov edx, ecx
        test eax, eax
        je L_00455d20_027
        mov esi, dword ptr [edi]
L_00455d20_014:
        cmp dword ptr [eax + 0x10], esi
        jb L_00455d20_020
        mov edx, eax
        mov eax, dword ptr [eax + 8]
        jmp L_00455d20_023
L_00455d20_020:
        mov eax, dword ptr [eax + 0xc]
L_00455d20_023:
        test eax, eax
        jne L_00455d20_014
L_00455d20_027:
        cmp edx, ecx
        mov dword ptr [esp + 0x14], edx
        je L_00455d20_04a
        mov eax, dword ptr [edi]
        mov esi, dword ptr [edx + 0x10]
        cmp eax, esi
        jb L_00455d20_04a
        lea eax, [esp + 0x14]
        pop edi
        pop esi
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 8]
        mov dword ptr [eax], ecx
        pop ecx
        ret 8
L_00455d20_04a:
        lea eax, [esp + 8]
        mov dword ptr [esp + 8], ecx
        pop edi
        pop esi
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 8]
        mov dword ptr [eax], ecx
        pop ecx
        ret 8
    }
}
}
