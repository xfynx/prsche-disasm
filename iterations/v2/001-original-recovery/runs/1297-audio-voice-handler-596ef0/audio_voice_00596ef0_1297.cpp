// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596ef0_1297.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_handler_00596ef0(void* voice) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 4]
        test ecx, ecx
        je L_00596ef0_026
        movsx eax, word ptr [eax + 2]
        mov edx, eax
        shl edx, 5
        sub edx, eax
        mov eax, dword ptr [audio_backend_voice_table_006b489c]
        mov edx, dword ptr [eax + edx*8 + 0x18]
        push edx
        call ecx
        add esp, 4
        ret
L_00596ef0_026:
        or eax, 0xffffffff
        ret
    }
}
}
