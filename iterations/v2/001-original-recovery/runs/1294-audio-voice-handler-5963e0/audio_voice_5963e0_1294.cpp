// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_5963e0_1294.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_voice_handler_005963e0(void* voice, std::uint32_t index) {
    __asm {
        mov edx, dword ptr [esp + 8]
        mov eax, dword ptr [esp + 4]
        movsx edx, word ptr [edx*2 + audio_voice_index_table_005e2e70]
        mov eax, dword ptr [eax + 0x2c]
        push edx
        push eax
        mov ecx, dword ptr [eax]
        call dword ptr [ecx + 0x3c]
        ret
    }
}
}
