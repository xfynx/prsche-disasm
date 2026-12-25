// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00505820_2152.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00505820(void* self, void* unused, void* a) {
    __asm {
        sub esp, 8
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esi + 4]
        mov eax, dword ptr [esi + 8]
        cmp edi, eax
        je L_00505820_02e
        test edi, edi
        je L_00505820_01d
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [eax]
        mov dword ptr [edi], ecx
L_00505820_01d:
        mov eax, dword ptr [esi + 4]
        pop edi
        add eax, 4
        mov dword ptr [esi + 4], eax
        pop esi
        add esp, 8
        ret 4
L_00505820_02e:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 2
        je L_00505820_049
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0xc], eax
        jne L_00505820_051
        mov dword ptr [esp + 8], eax
        jmp L_00505820_06b
L_00505820_049:
        mov dword ptr [esp + 0xc], 1
L_00505820_051:
        mov edx, dword ptr [esp + 0xc]
        push 0
        lea eax, [edx*4]
        push eax
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 8], eax
L_00505820_06b:
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 8]
        mov eax, dword ptr [esi]
        push 0
        push ecx
        push edx
        push edi
        push eax
        call sim_teardown_copy_dwords_00436710
        add esp, 0x14
        test eax, eax
        je L_00505820_08f
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
L_00505820_08f:
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esi + 4]
        push ebx
        push ebp
        push 0
        add eax, 4
        push edx
        push eax
        push ecx
        push edi
        call sim_teardown_copy_dwords_00436710
        mov edi, dword ptr [esi]
        mov dword ptr [esp + 0x30], eax
        mov eax, dword ptr [esi + 8]
        add esp, 0x14
        sub eax, edi
        sar eax, 2
        je L_00505820_0ff
        lea ebp, [eax*4]
        mov eax, dword ptr [heap_manager_005e4fe8]
        cmp ebp, 0x100
        lea ebx, [eax + 0x28]
        jbe L_00505820_0db
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00505820_0ff
L_00505820_0db:
        mov ecx, dword ptr [ebx]
        push ecx
        call heap_enter_005322b0
        lea eax, [ebp - 1]
        shr eax, 3
        mov edx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [edi + 4], edx
        mov dword ptr [ebx + eax*4 + 0xc], edi
        mov eax, dword ptr [ebx]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00505820_0ff:
        mov eax, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esi], eax
        lea eax, [eax + edx*4]
        pop ebp
        pop ebx
        mov dword ptr [esi + 4], ecx
        mov dword ptr [esi + 8], eax
        pop edi
        pop esi
        add esp, 8
        ret 4
    }
}
}
