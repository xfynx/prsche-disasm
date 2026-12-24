// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004208e0_1890.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned __int64 __cdecl sink_004208e0() {
    __asm {
        mov eax, dword ptr [sim_lists_vec_0060c818]
        mov edx, dword ptr [DAT_0060c95c]
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + edx*4]
        mov eax, dword ptr [ecx + 0x114]
        mov edx, dword ptr [ecx + 0x118]
        ret
    }
}
}
