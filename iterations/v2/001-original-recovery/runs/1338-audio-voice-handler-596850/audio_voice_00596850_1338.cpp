// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596850_1338.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596850(void* object) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        mov edi, dword ptr [esi + 0x2c]
        test edi, edi
        je L_00596850_013
        mov eax, dword ptr [edi]
        push edi
        call dword ptr [eax + 0x48]
L_00596850_013:
        mov eax, dword ptr [esi + 0x34]
        test eax, eax
        je L_00596850_020
        mov ecx, dword ptr [eax]
        push eax
        call dword ptr [ecx + 8]
L_00596850_020:
        mov eax, dword ptr [esi + 0x30]
        test eax, eax
        je L_00596850_02d
        mov edx, dword ptr [eax]
        push eax
        call dword ptr [edx + 8]
L_00596850_02d:
        test edi, edi
        je L_00596850_037
        mov eax, dword ptr [edi]
        push edi
        call dword ptr [eax + 8]
L_00596850_037:
        pop edi
        pop esi
        ret
    }
}
}
