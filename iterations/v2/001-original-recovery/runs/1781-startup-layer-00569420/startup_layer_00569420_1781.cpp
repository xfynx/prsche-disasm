// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00569420_1781.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00569420() {
    __asm {
        mov eax, dword ptr [frame_surface_state_006a5c84]
        ret
    }
}
}
