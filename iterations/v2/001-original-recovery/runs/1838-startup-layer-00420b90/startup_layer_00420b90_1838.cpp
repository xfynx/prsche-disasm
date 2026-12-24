// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420b90_1838.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_00420b90(void) {
    __asm {
        mov eax, dword ptr [data_0060c840]
        mov edx, dword ptr [data_0060c844]
        ret
    }
}
}
