// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420b80_1837.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __stdcall sink_00420b80(void) {
    __asm {
        mov eax, dword ptr [data_0060c880]
        mov edx, dword ptr [data_0060c884]
        ret
    }
}
}
