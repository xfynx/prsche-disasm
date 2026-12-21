// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596340_1298.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596340(void* voice, std::int32_t value) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 8]
        mov ecx, dword ptr [esi + 0x18]
        mov dword ptr [esi + 0x1c], eax
        imul ecx, eax
        mov eax, 0x10624dd3
        imul ecx
        sar edx, 6
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        and edx, 0xfffff0
        mov dword ptr [esi + 0x20], edx
        pop esi
        ret
    }
}
}
