// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059a2f0_1310.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_node_apply_0059a2f0(void* node, std::int32_t value, std::uint32_t selector) {
    __asm {
        fild dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 4]
        fidiv dword ptr [esp + 0xc]
        fst dword ptr [ecx + 0xc]
        fcomp dword ptr [audio_voice_clamp_threshold_005c17fc]
        fnstsw ax
        test ah, 0x41
        jne L_0059a2f0_023
        mov dword ptr [ecx + 0xc], 0x3efae148
L_0059a2f0_023:
        fld dword ptr [ecx + 0xc]
        fcomp dword ptr [ecx + 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_0059a2f0_038
        mov dword ptr [ecx + 0x14], 0x3dcccccd
        ret
L_0059a2f0_038:
        mov dword ptr [ecx + 0x14], 0xbdcccccd
        ret
    }
}
}
