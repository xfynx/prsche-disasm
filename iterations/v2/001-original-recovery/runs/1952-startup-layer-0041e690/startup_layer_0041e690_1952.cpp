// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e690_1952.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0041e690(void) {
    __asm {
        mov al, byte ptr [data_0060c821]
        test al, al
        je L_0041e690_02a
        mov eax, dword ptr [sim_lists_vec_0060c904]
        mov edx, dword ptr [DAT_0060c95c]
        mov byte ptr [data_0060c821], 0
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        mov ecx, dword ptr [data_0060c824]
        mov dword ptr [eax + 0x40], ecx
        ret
L_0041e690_02a:
        mov edx, dword ptr [sim_lists_vec_0060c904]
        mov ecx, dword ptr [DAT_0060c95c]
        mov eax, dword ptr [edx]
        mov edx, dword ptr [eax + ecx*4]
        mov dword ptr [edx + 0x40], 1
        ret
    }
}
}
