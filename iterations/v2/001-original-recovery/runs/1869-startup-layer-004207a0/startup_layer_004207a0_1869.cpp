// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004207a0_1869.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004207a0(unsigned int lo, unsigned int hi) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [data_0060c878], eax
        mov dword ptr [data_0060c87c], ecx
        ret
    }
}
}
