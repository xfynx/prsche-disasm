// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004207e0_1870.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004207e0(unsigned int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [data_0060c868], eax
        mov dword ptr [data_0060c86c], ecx
        ret
    }
}
}
