// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004275d0_1611.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004275d0(void*, void*) {
    __asm {
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_004275d0_015
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        jne L_004275d0_028
L_004275d0_015:
        call callee_0041e5c0
        test al, al
        je L_004275d0_023
        jmp callee_0041e540
L_004275d0_023:
        jmp callee_0041e590
L_004275d0_028:
        ret
    }
}
}
