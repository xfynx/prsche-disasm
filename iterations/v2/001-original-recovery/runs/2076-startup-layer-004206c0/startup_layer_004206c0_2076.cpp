// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004206c0_2076.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_004206c0(unsigned int a1, unsigned int a2) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [data_0060c880], eax
        mov dword ptr [data_0060c884], ecx
        ret
    }
}
}
