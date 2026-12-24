// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f870_1865.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void * __fastcall sink_0059f870(void* self, void* unused_edx) {
    __asm {
        test byte ptr [ecx + 4], 2
        mov eax, dword ptr [ecx + 0xc]
        je L_0059f870_00e
        shl eax, 4
        add eax, ecx
L_0059f870_00e:
        ret
    }
}
}
