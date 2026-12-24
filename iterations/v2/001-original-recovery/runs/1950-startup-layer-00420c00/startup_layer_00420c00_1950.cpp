// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420c00_1950.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_00420c00(void) {
    __asm {
        mov eax, dword ptr [data_0060c870]
        mov edx, dword ptr [data_0060c874]
        ret
    }
}
}
