// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004173c0_1493.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl callee_004173c0(void* object) {
    __asm {
        sub esp, 0x24
        push esi
        mov esi, dword ptr [esp + 0x2c]
        mov ecx, dword ptr [track_road_data_00628bc0]
        movsx eax, word ptr [esi + 8]
        mov edx, dword ptr [ecx + 0xc]
        lea eax, [eax + eax*4]
        shl eax, 4
        lea eax, [eax + edx + 4]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 4], ecx
        lea ecx, [esi + 0x330]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 8], edx
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], edx
        mov dword ptr [esp + 0xc], eax
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x14], eax
        lea edx, [esp + 0x1c]
        mov ecx, dword ptr [ecx + 8]
        lea eax, [esp + 4]
        mov dword ptr [esp + 0x18], ecx
        push edx
        lea ecx, [esp + 0x14]
        push eax
        push ecx
        push 1
        call vec3_sub_batch_00532330
        lea edx, [esp + 0x2c]
        add esi, 0x3b8
        push edx
        push esi
        call vec3_dot_00532910
        add esp, 0x18
        pop esi
        add esp, 0x24
        ret
    }
}
}
