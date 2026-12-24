// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00592e40_1930.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00592e40() {
    __asm {
        push esi
        call audio_backend_lock_005896d0
        call sink_0058f5d0
        mov esi, eax
        call audio_backend_unlock_005896f0
        mov eax, esi
        pop esi
        ret
    }
}
}
