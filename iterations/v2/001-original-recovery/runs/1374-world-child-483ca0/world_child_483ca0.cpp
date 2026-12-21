// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_483ca0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00483ca0(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        mov ebx, ecx
        push ebp
        push esi
        mov esi, dword ptr [ebx + 4]
        push edi
        test esi, esi
        je L_00483ca0_03a
        mov ecx, esi
        call child_00483ca0
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ecx, dword ptr [eax + 0x28]
        lea edi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov edx, dword ptr [edi + 0x14]
        mov dword ptr [esi + 4], edx
        mov dword ptr [edi + 0x14], esi
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00483ca0_03a:
        mov esi, dword ptr [ebx + 8]
        test esi, esi
        je L_00483ca0_06e
        mov ecx, esi
        call child_00483ca0
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edx, dword ptr [ecx + 0x28]
        lea edi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x14]
        mov dword ptr [esi + 4], eax
        mov dword ptr [edi + 0x14], esi
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 8
L_00483ca0_06e:
        mov esi, dword ptr [ebx + 0xc]
        test esi, esi
        je L_00483ca0_0a2
        mov ecx, esi
        call child_00483ca0
        mov edx, dword ptr [heap_manager_005e4fe8]
        mov eax, dword ptr [edx + 0x28]
        lea edi, [edx + 0x28]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [edi + 0x14]
        mov dword ptr [esi + 4], ecx
        mov dword ptr [edi + 0x14], esi
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00483ca0_0a2:
        mov esi, dword ptr [ebx + 0x10]
        test esi, esi
        je L_00483ca0_0d5
        mov ecx, esi
        call child_00483ca0
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ecx, dword ptr [eax + 0x28]
        lea edi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov edx, dword ptr [edi + 0x14]
        mov dword ptr [esi + 4], edx
        mov dword ptr [edi + 0x14], esi
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00483ca0_0d5:
        mov ebp, dword ptr [ebx + 0x14]
        test ebp, ebp
        je L_00483ca0_14a
        mov edi, dword ptr [ebp]
        mov eax, dword ptr [ebp + 8]
        sub eax, edi
        mov dword ptr [esp + 0x10], edi
        sar eax, 3
        je L_00483ca0_141
        mov ecx, dword ptr [heap_manager_005e4fe8]
        lea ebx, [eax*8]
        cmp ebx, 0x100
        lea esi, [ecx + 0x28]
        jbe L_00483ca0_11d
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        push ebp
        call application_release_0059f050
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
L_00483ca0_11d:
        mov edx, dword ptr [esi]
        push edx
        call heap_enter_005322b0
        lea eax, [ebx - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00483ca0_141:
        push ebp
        call application_release_0059f050
        add esp, 4
L_00483ca0_14a:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
