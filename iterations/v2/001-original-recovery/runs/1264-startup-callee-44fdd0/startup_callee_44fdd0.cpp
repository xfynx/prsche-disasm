// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_44fdd0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_0044fdd0(void* self, void* unused, void* arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [eax + 0x18]
        cmp eax, 0x270f
        jbe L_0044fdd0_019
        mov eax, 0x64
L_0044fdd0_019:
        push eax
        call application_allocate_array_0059eff0
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [esi + 8], eax
        add esp, 4
        mov ecx, dword ptr [ecx + 0x18]
        cmp ecx, 0x270f
        jbe L_0044fdd0_038
        mov ecx, 0x64
L_0044fdd0_038:
        push ecx
        push 0
        push eax
        call heap_fill_0053c290
        mov edx, dword ptr [data_0061bc4c]
        add esp, 0xc
        mov dword ptr [esi + 0xc], edx
        mov dword ptr [data_0061bc4c], esi
        mov eax, esi
        pop esi
        ret 4
    }
}
}
