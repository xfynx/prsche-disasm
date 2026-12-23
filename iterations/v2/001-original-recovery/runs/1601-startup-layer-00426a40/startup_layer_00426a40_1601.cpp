// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00426a40_1601.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00426a40(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [ecx + 4]
        sub ecx, eax
        sar ecx, 3
        je L_00426a40_01b
        mov ecx, dword ptr [eax]
        push 2
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00426a40_01b:
        ret
    }
}
}
