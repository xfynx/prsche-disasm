// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00426740_1631.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00426740(void*, void*) {
    __asm {
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_00426740_015
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        jne L_00426740_030
L_00426740_015:
        call sink_0041e7c0
        test al, al
        je L_00426740_031
        call sink_0041e820
        push 0x41a00000
        call sink_0041e670
        add esp, 4
L_00426740_030:
        ret
L_00426740_031:
        call sink_0041e770
        test al, al
        jne L_00426740_04d
        call sink_0041e800
        push 0x40800000
        call sink_0041e670
        add esp, 4
        ret
L_00426740_04d:
        jmp sink_0041e7e0
    }
}
}
