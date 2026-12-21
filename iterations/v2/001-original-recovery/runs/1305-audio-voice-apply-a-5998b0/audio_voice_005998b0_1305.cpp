// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005998b0_1305.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_voice_apply_a_005998b0(std::int32_t index, std::uint32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [audio_backend_voice_table_006b17d0]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, edx
        mov eax, dword ptr [eax + 0x40]
        test eax, eax
        je L_005998b0_027
        mov ecx, dword ptr [esp + 8]
        push ecx
        push eax
        call audio_voice_level_00599fa0
        add esp, 8
L_005998b0_027:
        ret
    }
}
}
