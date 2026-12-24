// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004513d0_1939.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_004513d0(void* self, void* unused_edx, void* arg) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov esi, ecx
        push edi
        call child_0044fdd0
        mov dword ptr [esi + 0x10], edi
        mov dword ptr [esi], offset data_005b3d28
        mov eax, esi
        pop edi
        pop esi
        ret 4
    }
}
}
