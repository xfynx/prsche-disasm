// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599800_1320.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_slot_set_00599800(std::uint32_t slot_index, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [audio_backend_voice_table_006b17d0]
        mov ecx, dword ptr [esp + 8]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, edx
        push eax
        mov dword ptr [eax + 4], ecx
        call audio_mixer_refresh_gain_005980a0
        pop ecx
        ret
    }
}
}
