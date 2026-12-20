// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_tree_dispose_1069.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall pool_tree_dispose_0044c460(void*, void*) {
    __asm {
        push ebp
        mov ebp, ecx
        mov eax, dword ptr [ebp + 4]
        test eax, eax
        je L_0044c460_073
        mov eax, dword ptr [ebp]
        push esi
        mov esi, dword ptr [eax + 4]
        test esi, esi
        je L_0044c460_05b
        push ebx
        push edi
L_0044c460_017:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, ebp
        call pool_tree_node_free_0044c550
        mov ebx, dword ptr [esi + 8]
        lea ecx, [esi + 0x28]
        call pool_tree_node_dispose_0044c3c0
        mov edx, dword ptr [heap_manager_005e4fe8]
        mov eax, dword ptr [edx + 0x28]
        lea edi, [edx + 0x28]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [edi + 0x34]
        mov dword ptr [esi + 4], ecx
        mov dword ptr [edi + 0x34], esi
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_0044c460_017
        pop edi
        pop ebx
L_0044c460_05b:
        mov eax, dword ptr [ebp]
        xor ecx, ecx
        pop esi
        mov dword ptr [eax + 8], eax
        mov eax, dword ptr [ebp]
        mov dword ptr [eax + 4], ecx
        mov eax, dword ptr [ebp]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [ebp + 4], ecx
L_0044c460_073:
        pop ebp
        ret
    }
}
}
