// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0043f800_2055.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0043f800(void* self, void* unused_edx, void* first, void* last) {
    __asm {
        push ebx
        push esi
        push edi
        mov edi, ecx
        mov ecx, dword ptr [esp + 0x10]
        mov esi, dword ptr [esp + 0x14]
        mov eax, dword ptr [edi]
        cmp ecx, dword ptr [eax + 8]
        jne L_0043f800_067
        cmp esi, eax
        jne L_0043f800_067
        mov ecx, dword ptr [edi + 4]
        test ecx, ecx
        je L_0043f800_08f
        mov esi, dword ptr [eax + 4]
        test esi, esi
        je L_0043f800_047
L_0043f800_026:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, edi
        push eax
        call sim_list_node_unlink_0043f7b0
        mov ebx, dword ptr [esi + 8]
        push 0
        push 0x14
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        mov esi, ebx
        test ebx, ebx
        jne L_0043f800_026
L_0043f800_047:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov ecx, dword ptr [edi]
        mov dword ptr [ecx + 4], 0
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], 0
        pop edi
        pop esi
        pop ebx
        ret 8
L_0043f800_067:
        cmp ecx, esi
        je L_0043f800_08f
L_0043f800_06b:
        lea edx, [esp + 0x14]
        push 0
        push edx
        lea ecx, [esp + 0x18]
        call sim_stage_tree_erase_0043f8a0
        mov eax, dword ptr [eax]
        push ecx
        mov ecx, esp
        mov dword ptr [ecx], eax
        mov ecx, edi
        call sim_stage_tree_insert_0043fa80
        cmp dword ptr [esp + 0x10], esi
        jne L_0043f800_06b
L_0043f800_08f:
        pop edi
        pop esi
        pop ebx
        ret 8
    }
}
}
