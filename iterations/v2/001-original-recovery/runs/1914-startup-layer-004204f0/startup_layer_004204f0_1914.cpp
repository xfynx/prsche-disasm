// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004204f0_1914.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_004204f0() {
    __asm {
        mov eax, dword ptr [sim_lists_vec_0060c904]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov eax, dword ptr [eax + 0x50]
        sub eax, 0
        je L_004204f0_02a
        dec eax
        je L_004204f0_024
        dec eax
        jne L_004204f0_02a
        mov eax, 0xcc1ee605
        ret
L_004204f0_024:
        mov eax, 0xccff0606
        ret
L_004204f0_02a:
        mov eax, 0xccfab400
        ret
    }
}
}
