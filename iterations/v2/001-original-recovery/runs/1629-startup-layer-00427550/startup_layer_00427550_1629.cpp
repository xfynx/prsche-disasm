// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00427550_1629.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00427550(void*, void*) {
    __asm {
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        test eax, eax
        je L_00427550_015
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        jne L_00427550_04c
L_00427550_015:
        call sink_0041e9a0
        test al, al
        je L_00427550_031
        call sink_0041e750
        mov ecx, dword ptr [sim_obj_0060ca3c]
        push 2
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
        ret
L_00427550_031:
        call sink_0041e840
        test al, al
        je L_00427550_04c
        call sink_0041e730
        mov ecx, dword ptr [sim_obj_0060ca3c]
        push 1
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x14]
L_00427550_04c:
        ret
    }
}
}
