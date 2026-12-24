// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00436f60_1859.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_00436f60(void* self, void* unused_edx) {
    __asm {
        xor eax, eax
        mov byte ptr [ecx + 0x24], 1
        mov dword ptr [ecx + 0x14], eax
        mov dword ptr [ecx + 0x18], eax
        ret
    }
}
}
