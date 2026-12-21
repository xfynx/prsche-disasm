// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059bdf0_1326.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_set_level_0059bdf0(std::uint32_t object, std::uint32_t level) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x18], eax
        ret
    }
}
}
