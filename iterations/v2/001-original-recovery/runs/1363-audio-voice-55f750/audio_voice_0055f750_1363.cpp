// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0055f750_1363.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl file_sleep_ms_0055f750(std::uint32_t) {
    __asm {
        mov ecx, dword ptr [timer_rate_005deb48]
        test ecx, ecx
        jne L_0055f750_00f
        mov ecx, 0x64
L_0055f750_00f:
        mov eax, dword ptr [esp + 4]
        push 1
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        shl eax, 3
        cdq
        idiv ecx
        push eax
        call dword ptr [sleep_ex_iat]
        ret
    }
}
}
