// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_596b40_1292.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_handler_00596b40(void* voice) {
    __asm {
        mov eax, dword ptr [esp + 4]
        movsx ecx, word ptr [eax + 4]
        push ecx
        call audio_voice_index_dispatch_00599a00
        add esp, 4
        ret
    }
}
}
