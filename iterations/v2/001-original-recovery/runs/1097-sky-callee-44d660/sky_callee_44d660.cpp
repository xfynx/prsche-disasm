// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_44d660.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0044d660() {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esi + 8]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 8], eax
        mov ecx, dword ptr [ecx]
        cmp eax, ecx
        je L_0044d660_050
L_0044d660_017:
        mov cl, byte ptr [eax + 0x1d]
        test cl, cl
        je L_0044d660_02b
        mov ecx, dword ptr [eax + 0x18]
        push ecx
        mov ecx, dword ptr [esi]
        call application_context_child_notify_00536220
        jmp L_0044d660_03a
L_0044d660_02b:
        mov eax, dword ptr [eax + 0x18]
        test eax, eax
        je L_0044d660_03a
        mov edx, dword ptr [eax]
        push 1
        mov ecx, eax
        call dword ptr [edx]
L_0044d660_03a:
        lea ecx, [esp + 8]
        call scene_tree_node_advance_00423840
        mov eax, dword ptr [esi + 8]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 8]
        cmp eax, ecx
        jne L_0044d660_017
L_0044d660_050:
        mov edi, dword ptr [esi + 8]
        mov eax, dword ptr [edi + 4]
        test eax, eax
        je L_0044d660_0a0
        mov ecx, dword ptr [edi]
        mov esi, dword ptr [ecx + 4]
        test esi, esi
        je L_0044d660_086
        push ebp
L_0044d660_064:
        mov edx, dword ptr [esi + 0xc]
        mov ecx, edi
        push edx
        call pool_tree_release_0044db20
        mov ebp, dword ptr [esi + 8]
        push 0
        push 0x20
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        mov esi, ebp
        test ebp, ebp
        jne L_0044d660_064
        pop ebp
L_0044d660_086:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 4], 0
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], 0
L_0044d660_0a0:
        pop edi
        pop esi
        pop ecx
        ret
    }
}
}
