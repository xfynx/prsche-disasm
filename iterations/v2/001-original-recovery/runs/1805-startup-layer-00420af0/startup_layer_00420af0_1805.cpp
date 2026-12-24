// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420af0_1805.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint64_t __cdecl sink_00420af0() {
    __asm {
        mov eax, 2
        mov edx, eax
        ret
    }
}
}
