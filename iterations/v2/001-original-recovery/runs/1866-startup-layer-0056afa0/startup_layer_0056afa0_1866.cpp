// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0056afa0_1866.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0056afa0() {
    __asm {
        mov al, byte ptr [audio_system_active_006b499c]
        test al, al
        jne L_0056afa0_00c
        xor eax, eax
        ret
L_0056afa0_00c:
        jmp sink_00592e40
    }
}
}
