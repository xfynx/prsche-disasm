// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046da10_1639.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0046da10(void* self, void* unused_edx) {
    __asm {
        push ecx
        mov eax, dword ptr [ecx + 8]
        push ebx
        push esi
        push edi
        mov edi, dword ptr [ecx]
        sub eax, edi
        mov dword ptr [esp + 0xc], edi
        sar eax, 2
        je L_0046da10_05d
        lea ebx, [eax*4]
        mov eax, dword ptr [heap_manager_005e4fe8]
        cmp ebx, 0x100
        lea esi, [eax + 0x28]
        jbe L_0046da10_039
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_0046da10_039:
        mov ecx, dword ptr [esi]
        push ecx
        call heap_enter_005322b0
        lea eax, [ebx - 1]
        shr eax, 3
        mov edx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_0046da10_05d:
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
    }
}
}
