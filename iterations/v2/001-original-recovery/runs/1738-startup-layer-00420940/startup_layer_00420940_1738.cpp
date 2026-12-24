// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420940_1738.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint64_t __cdecl sink_00420940() {
    __asm {
        mov eax, 0x78
        mov edx, 0x1b
        ret
    }
}
}
