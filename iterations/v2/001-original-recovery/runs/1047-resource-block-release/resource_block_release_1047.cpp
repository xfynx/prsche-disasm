// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "resource_block_release_1047.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_resource_block_release_0043eda0() {
    __asm {
        push edi
        mov edi, dword ptr [scene_stage_root_006115c0]
        test edi, edi
        je L_0043eda0_06d
        mov eax, dword ptr [edi + 4]
        test eax, eax
        je L_0043eda0_058
        mov eax, dword ptr [edi]
        push esi
        mov esi, dword ptr [eax + 4]
        test esi, esi
        je L_0043eda0_03d
        push ebx
L_0043eda0_01d:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, edi
        call resource_node_release_0043f7b0
        mov ebx, dword ptr [esi + 8]
        push 1
        push esi
        call resource_array_release_0043f750
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_0043eda0_01d
        pop ebx
L_0043eda0_03d:
        mov eax, dword ptr [edi]
        pop esi
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], 0
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], 0
L_0043eda0_058:
        mov eax, dword ptr [edi]
        push 0
        push 0x14
        push eax
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_0043eda0_06d:
        pop edi
        ret
    }
}
}
