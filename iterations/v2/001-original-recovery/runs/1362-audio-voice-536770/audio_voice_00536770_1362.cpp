// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00536770_1362.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl file_pump_wait_00536770(std::uint32_t) {
    __asm {
        push esi
        push edi
        xor esi, esi
        call audio_probe_clock_0053c2e0
        mov edx, dword ptr [esp + 0xc]
        mov edi, eax
        add edi, edx
        call audio_probe_clock_0053c2e0
        cmp eax, edi
        jge L_00536770_032
L_00536770_01a:
        test esi, esi
        jne L_00536770_032
        push esi
        call timed_callbacks_005366e0
        add esp, 4
        mov esi, eax
        call audio_probe_clock_0053c2e0
        cmp eax, edi
        jl L_00536770_01a
L_00536770_032:
        mov eax, esi
        pop edi
        pop esi
        ret
    }
}
}
