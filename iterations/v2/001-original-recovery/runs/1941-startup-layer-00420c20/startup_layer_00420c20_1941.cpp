// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00420c20_1941.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_00420c20() {
    __asm {
        sub esp, 8
        fild dword ptr [data_0060c868]
        fidiv dword ptr [data_0060c900]
        fstp dword ptr [esp]
        fild dword ptr [data_0060c86c]
        mov eax, dword ptr [esp]
        fidiv dword ptr [data_0060c81c]
        fstp dword ptr [esp + 4]
        mov edx, dword ptr [esp + 4]
        add esp, 8
        ret
    }
}
}
