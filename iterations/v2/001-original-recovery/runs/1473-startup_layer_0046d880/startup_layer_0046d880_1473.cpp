// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046d880_1473.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl startup_span_0046d880(void) {
    __asm {
        mov eax, dword ptr [data_00628174]
        ret
    }
}
}
