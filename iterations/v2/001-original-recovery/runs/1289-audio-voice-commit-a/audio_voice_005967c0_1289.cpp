// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005967c0_1289.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_commit_a_005967c0(void* record) {
    __asm {
        push ecx
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push ebp
        mov eax, dword ptr [ebx + 0x10]
        test eax, eax
        je L_005967c0_053
        mov ebp, dword ptr [ebx + 0x20]
        push esi
        mov esi, dword ptr [ebx + 0x2c]
        push edi
        push 0
        push 0
        mov eax, dword ptr [esi]
        lea ecx, [esp + 0x20]
        push 0
        push ecx
        lea edx, [esp + 0x20]
        lea ecx, [ebp + ebp]
        push edx
        push ecx
        push 0
        push esi
        call dword ptr [eax + 0x2c]
        mov eax, dword ptr [esp + 0x18]
        mov edi, dword ptr [esp + 0x10]
        mov edx, dword ptr [esi]
        xor ecx, ecx
        push ecx
        push ecx
        push eax
        push edi
        mov dword ptr [ebx + 0x24], ebp
        push esi
        mov ebp, 1
        call dword ptr [edx + 0x4c]
        pop edi
        pop esi
        jmp L_005967c0_058
L_005967c0_053:
        mov ebp, 2
L_005967c0_058:
        mov eax, dword ptr [ebx + 0x14]
        test eax, eax
        je L_005967c0_062
        or ebp, 1
L_005967c0_062:
        mov eax, dword ptr [ebx + 0x2c]
        push ebp
        push 0
        push 0
        mov ecx, dword ptr [eax]
        push eax
        call dword ptr [ecx + 0x30]
        test eax, eax
        je L_005967c0_084
        push ebx
        call audio_voice_handler_00596850
        add esp, 4
        or eax, 0xffffffff
        pop ebp
        pop ebx
        pop ecx
        ret
L_005967c0_084:
        pop ebp
        xor eax, eax
        pop ebx
        pop ecx
        ret
    }
}
}
