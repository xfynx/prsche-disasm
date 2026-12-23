// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00427600_1609.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00427600(void*, void*) {
    __asm {
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_00427600_015
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        jne L_00427600_025
L_00427600_015:
        call callee_0041e620
        mov ecx, dword ptr [sim_obj_0060ca34]
        mov edx, dword ptr [ecx]
        jmp dword ptr [edx + 8]
L_00427600_025:
        ret
    }
}
}
