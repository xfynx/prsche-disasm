// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040af60_1474.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl session_extension_call_0040af60(int value) {
    __asm {
        fld dword ptr [data_005b265c]
        ret
    }
}
}
