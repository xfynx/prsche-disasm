// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00533010_1849.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00533010(unsigned int index) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        movzx eax, byte ptr [eax + window_virtual_key_state_005de028]
        leave
        ret
    }
}
}
