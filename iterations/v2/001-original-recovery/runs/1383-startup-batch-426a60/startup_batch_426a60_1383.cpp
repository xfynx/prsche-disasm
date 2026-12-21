// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_426a60_1383.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __cdecl startup_route_call_00426a60(void) {
    __asm {
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        xor al, al
        test ecx, ecx
        je L_00426a60_01c
        mov edx, dword ptr [ecx + 4]
        push esi
        mov esi, dword ptr [ecx]
        sub edx, esi
        pop esi
        sar edx, 3
        je L_00426a60_01c
        mov al, 1
L_00426a60_01c:
        ret
    }
}
}
