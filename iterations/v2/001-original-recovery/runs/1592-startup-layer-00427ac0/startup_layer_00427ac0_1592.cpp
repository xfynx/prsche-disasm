// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00427ac0_1592.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00427ac0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_00427ac0_013
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
L_00427ac0_013:
        xor al, al
        ret
    }
}
}
