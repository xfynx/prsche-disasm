// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053c2f0_1868.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl sink_0053c2f0() {
    __asm {
        push esi
        mov esi, dword ptr [data_0069e5e4]
        call audio_probe_clock_0053c2e0
        mov dword ptr [data_0069e5e4], eax
        sub eax, esi
        pop esi
        ret
    }
}
}
