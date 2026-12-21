// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599fa0_1304.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_voice_level_00599fa0(std::uint32_t entry, std::uint32_t value) {
    __asm {
        fild dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 4]
        fmul dword ptr [audio_voice_pitch_scale_005c178c]
        fcom qword ptr [audio_voice_clamp_low_005b2778]
        fst dword ptr [ecx + 0x14]
        fnstsw ax
        test ah, 1
        je L_00599fa0_028
        fstp st(0)
        mov dword ptr [ecx + 0x14], 0x3f000000
        ret
L_00599fa0_028:
        fcomp qword ptr [audio_voice_clamp_high_005b6948]
        fnstsw ax
        test ah, 0x41
        jne L_00599fa0_03c
        mov dword ptr [ecx + 0x14], 0x40000000
L_00599fa0_03c:
        ret
    }
}
}
