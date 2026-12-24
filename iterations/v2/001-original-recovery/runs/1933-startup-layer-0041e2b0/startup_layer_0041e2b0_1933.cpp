// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041e2b0_1933.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0041e2b0(void) {
    __asm {
        mov eax, dword ptr [data_00657db8]
        mov dword ptr [DAT_0060c95c], eax
        jmp sink_0041ebf0
    }
}
}
