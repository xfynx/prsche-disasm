// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e6e0_1911.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0041e6e0(void) {
    __asm {
        mov ecx, dword ptr [sim_lists_vec_0060c904]
        mov eax, dword ptr [DAT_0060c95c]
        mov byte ptr [data_0060c821], 1
        mov edx, dword ptr [ecx]
        mov edx, dword ptr [edx + eax*4]
        mov edx, dword ptr [edx + 0x40]
        mov dword ptr [data_0060c824], edx
        mov ecx, dword ptr [ecx]
        mov edx, dword ptr [ecx + eax*4]
        mov dword ptr [edx + 0x40], 0
        ret
    }
}
}
