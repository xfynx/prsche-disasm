// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00416140_1760.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00416140() {
    __asm {
        or edx, 0xffffffff
        mov eax, offset data_00608b38 + 4
        xor ecx, ecx
L_00416140_00a:
        mov dword ptr [eax - 4], edx
        mov dword ptr [eax], 0xc2c80000
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax + 8], ecx
        add eax, 0x10
        cmp eax, offset data_00608b38 + 0x84
        jl L_00416140_00a
        ret
    }
}
}
