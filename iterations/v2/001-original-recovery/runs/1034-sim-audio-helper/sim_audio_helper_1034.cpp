// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sim_audio_helper_1034.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl sim_audio_release_004ad4f0() {
    __asm {
        mov al, byte ptr [sim_audio_active_00656ab0]
        test al, al
        je L_004ad4f0_01d
        push offset sim_audio_callback_004ac290
        call network_lifecycle_unregister_00561110
        add esp, 4
        mov byte ptr [sim_audio_active_00656ab0], 0
L_004ad4f0_01d:
        ret
    }
}
}
