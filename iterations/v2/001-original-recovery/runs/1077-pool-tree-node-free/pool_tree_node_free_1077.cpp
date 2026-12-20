// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_tree_node_free_1077.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall pool_tree_node_free_0044c550(void*, void*, void*) {
    __asm {
        push ebp
        push esi
        mov esi, dword ptr [esp + 0xc]
        mov ebp, ecx
        test esi, esi
        je L_0044c550_076
        push ebx
        push edi
L_0044c550_00e:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, ebp
        push eax
        call pool_tree_node_free_0044c550
        mov ecx, dword ptr [esi + 0x54]
        mov ebx, dword ptr [esi + 8]
        lea edi, [esi + 0x28]
        push ecx
        call application_release_0059f050
        mov edx, dword ptr [edi + 0x28]
        push edx
        call application_release_0059f050
        mov ecx, dword ptr [edi + 0x14]
        add esp, 8
        test ecx, ecx
        je L_0044c550_041
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_0044c550_041:
        mov ecx, edi
        call heap_block_release_0059f420
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edx, dword ptr [ecx + 0x28]
        lea edi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x34]
        mov dword ptr [esi + 4], eax
        mov dword ptr [edi + 0x34], esi
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_0044c550_00e
        pop edi
        pop ebx
L_0044c550_076:
        pop esi
        pop ebp
        ret 4
    }
}
}
