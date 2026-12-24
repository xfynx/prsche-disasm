// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483170_1770.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00483170(void* arg) {
    __asm {
        mov eax, dword ptr [world_registry_00628bd4]
        push esi
        push edi
        xor edi, edi
        cmp eax, edi
        jne L_00483170_065
        push 0x14
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, edi
        je L_00483170_05f
        mov eax, dword ptr [esp + 0xc]
        push 0xc
        mov dword ptr [esi], eax
        mov dword ptr [esi + 0xc], edi
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, edi
        je L_00483170_03e
        mov dword ptr [eax], edi
        mov dword ptr [eax + 4], edi
        mov dword ptr [eax + 8], edi
        jmp L_00483170_040
L_00483170_03e:
        xor eax, eax
L_00483170_040:
        push 0x4b0
        mov dword ptr [esi + 8], eax
        mov dword ptr [esi + 0xc], edi
        call application_allocate_array_0059eff0
        add esp, 4
        mov dword ptr [esi + 0x10], eax
        mov dword ptr [world_registry_00628bd4], esi
        pop edi
        pop esi
        ret
L_00483170_05f:
        mov dword ptr [world_registry_00628bd4], edi
L_00483170_065:
        pop edi
        pop esi
        ret
    }
}
}
