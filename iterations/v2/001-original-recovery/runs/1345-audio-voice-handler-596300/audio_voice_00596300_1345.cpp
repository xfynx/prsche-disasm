// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596300_1345.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596300(void* object) {
    __asm {
        sub esp, 0x60
        mov eax, dword ptr [esp + 0x64]
        lea edx, [esp]
        push edx
        push eax
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 8], 0x60
        call dword ptr [ecx + 0x10]
        mov ax, word ptr [esp + 8]
        mov ecx, dword ptr [esp + 0xc]
        mov word ptr [audio_voice_limit_min_006b17e2], ax
        mov dword ptr [audio_voice_limit_max_006b17e4], ecx
        mov word ptr [audio_voice_global_006b17e0], 1
        add esp, 0x60
        ret
    }
}
}
