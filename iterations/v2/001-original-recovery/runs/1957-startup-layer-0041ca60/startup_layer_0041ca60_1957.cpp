// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041ca60_1957.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0041ca60(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0xc8]
        mov dword ptr [eax + 0x24], 0xccff0000
        ret
    }
}
}
