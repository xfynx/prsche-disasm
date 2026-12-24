// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e670_1880.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0041e670(float) {
    __asm {
        mov eax, dword ptr [sim_lists_vec_0060c818]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 0x44], ecx
        ret
    }
}
}
