// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_free_list_unlink_1071.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall pool_free_list_unlink_0044c8c0(void*, void*, void*) {
    __asm {
        push ebp
        push esi
        mov esi, dword ptr [esp + 0xc]
        mov ebp, ecx
        test esi, esi
        je L_0044c8c0_04a
        push ebx
        push edi
L_0044c8c0_00e:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, ebp
        push eax
        call pool_free_list_unlink_0044c8c0
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov ebx, dword ptr [esi + 8]
        mov edx, dword ptr [ecx + 0x28]
        lea edi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x18]
        mov dword ptr [esi + 4], eax
        mov dword ptr [edi + 0x18], esi
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_0044c8c0_00e
        pop edi
        pop ebx
L_0044c8c0_04a:
        pop esi
        pop ebp
        ret 4
    }
}
}
