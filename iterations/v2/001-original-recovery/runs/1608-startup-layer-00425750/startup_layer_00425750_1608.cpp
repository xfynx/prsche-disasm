// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00425750_1608.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00425750(void*, void*) {
    __asm {
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_00425750_025
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        je L_00425750_025
        mov al, byte ptr [data_0060ca00]
        test al, al
        sete dl
        mov byte ptr [data_0060ca00], dl
L_00425750_025:
        ret
    }
}
}
