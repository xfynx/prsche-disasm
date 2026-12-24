// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004746a0_1978.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_vtable_callee_004746a0(void* self, void* unused_edx, void* a, void* b) {
    __asm {
        sub esp, 0x40
        push esi
        mov esi, ecx
        push edi
        mov ecx, 0xc
        lea edi, [esp + 0x18]
        push 1
        rep movsd
        mov esi, dword ptr [esp + 0x54]
        lea ecx, [esp + 0x1c]
        push esi
        call sector_track_step_00474060
        lea eax, [esp + 8]
        push esi
        push eax
        lea ecx, [esp + 0x20]
        call callee_00474700
        mov ecx, eax
        mov eax, dword ptr [esp + 0x4c]
        mov edx, eax
        pop edi
        mov esi, dword ptr [ecx]
        mov dword ptr [edx], esi
        mov esi, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], esi
        mov esi, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], esi
        pop esi
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [edx + 0xc], ecx
        add esp, 0x40
        ret 8
    }
}
}
