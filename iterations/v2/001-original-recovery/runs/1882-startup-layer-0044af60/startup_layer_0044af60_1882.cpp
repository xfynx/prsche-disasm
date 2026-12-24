// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044af60_1882.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0044af60(void*, void*) {
    __asm {
        mov eax, ecx
        or ecx, 0xffffffff
        mov dword ptr [eax], 0
        mov dword ptr [eax + 4], 0
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax + 0xc], ecx
        ret
    }
}
}
