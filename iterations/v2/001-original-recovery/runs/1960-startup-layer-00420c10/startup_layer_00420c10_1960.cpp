// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420c10_1960.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_00420c10() {
    __asm {
        mov eax, dword ptr [data_0060c878]
        mov edx, dword ptr [data_0060c87c]
        ret
    }
}
}
