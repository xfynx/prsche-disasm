// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_5964a0_1293.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_voice_handler_005964a0(void* voice) {
    __asm {
        mov eax, dword ptr [esp + 4]
        lea edx, [esp + 4]
        push 0
        push edx
        mov eax, dword ptr [eax + 0x2c]
        push eax
        mov ecx, dword ptr [eax]
        call dword ptr [ecx + 0x10]
        mov eax, dword ptr [esp + 4]
        shr eax, 1
        ret
    }
}
}
