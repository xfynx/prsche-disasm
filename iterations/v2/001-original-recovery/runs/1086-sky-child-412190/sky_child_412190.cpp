// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_412190.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00412190() {
    __asm {
        mov eax, dword ptr [frame_control_enabled_005e940c]
        test eax, eax
        je L_00412190_015
        mov eax, dword ptr [frame_control_index_005e9410]
        push eax
        call input_slot_continue_ff_00533360
        pop ecx
L_00412190_015:
        ret
    }
}
}
