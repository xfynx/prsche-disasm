// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005964e0_1340.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl audio_voice_handler_005964e0(void* object) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        lea edx, [esp + 8]
        mov eax, dword ptr [esi + 0x2c]
        push edx
        push 0
        push eax
        mov ecx, dword ptr [eax]
        call dword ptr [ecx + 0x10]
        mov ecx, dword ptr [esp + 8]
        mov eax, dword ptr [esi + 0x20]
        mov edx, dword ptr [esi + 0x24]
        pop esi
        shr ecx, 1
        and ecx, 0xffffff0
        sub eax, edx
        add eax, ecx
        cmp eax, 0x4000
        jl L_005964e0_038
        sub eax, 0x4000
L_005964e0_038:
        test eax, eax
        jge L_005964e0_03e
        xor eax, eax
L_005964e0_03e:
        ret
    }
}
}
