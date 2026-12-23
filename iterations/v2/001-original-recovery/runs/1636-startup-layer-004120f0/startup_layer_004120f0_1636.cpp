// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004120f0_1636.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004120f0(void*, void*) {
    __asm {
        mov eax, dword ptr [frame_control_enabled_005e940c]
        test eax, eax
        je L_004120f0_05a
        mov eax, dword ptr [frame_control_index_005e9410]
        movsx ecx, word ptr [eax*8 + frame_control_table_005e9420 + 4]
        push ecx
        call sink_005338d0
        mov edx, dword ptr [frame_control_index_005e9410]
        movsx eax, word ptr [edx*8 + frame_control_table_005e9420 + 2]
        push eax
        call sink_005338d0
        mov ecx, dword ptr [frame_control_index_005e9410]
        movsx edx, word ptr [ecx*8 + frame_control_table_005e9420]
        push edx
        call sink_005338d0
        mov eax, dword ptr [frame_control_index_005e9410]
        movsx ecx, word ptr [eax*8 + frame_control_table_005e9420 + 6]
        push ecx
        call sink_005338d0
        add esp, 0x10
L_004120f0_05a:
        ret
    }
}
}
