// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004994f0_1481.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_helper_004994f0(void* object) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        push edi
        lea esi, [eax + 0x330]
        lea edi, [eax + 8]
        push esi
        mov ecx, edi
        call sector_track_relocate_00474440
        push 1
        push esi
        mov ecx, edi
        call sector_track_step_00474060
        pop edi
        pop esi
        ret
    }
}
}
