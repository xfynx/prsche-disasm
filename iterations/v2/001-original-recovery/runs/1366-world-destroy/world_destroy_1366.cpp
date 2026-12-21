// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_destroy_1366.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
extern "C" __declspec(naked) void __fastcall frame_world_destroy_00487590(void*, void*) {
    __asm {
        sub esp, 8
        push ebx
        push ebp
        mov ebp, ecx
        xor ebx, ebx
        push esi
        push edi
        mov eax, dword ptr [ebp + 8]
        cmp dword ptr [eax + 4], ebx
        je L_00487590_01a
        mov ecx, ebp
        call child_004878e0
L_00487590_01a:
        mov esi, dword ptr [ebp + 0xc]
        cmp esi, ebx
        je L_00487590_031
        mov ecx, esi
        call child_0044a690
        push esi
        call application_release_0059f050
        add esp, 4
L_00487590_031:
        mov esi, dword ptr [ebp + 8]
        cmp esi, ebx
        je L_00487590_048
        mov ecx, esi
        call scene_mapped_file_close_0059f8a0
        push esi
        call application_release_0059f050
        add esp, 4
L_00487590_048:
        mov esi, dword ptr [ebp + 0x10]
        cmp esi, ebx
        je L_00487590_05f
        mov ecx, esi
        call child_0047ba50
        push esi
        call application_release_0059f050
        add esp, 4
L_00487590_05f:
        mov ecx, dword ptr [ebp + 0x2c]
        push ecx
        call application_release_0059f050
        mov edx, dword ptr [ebp + 0x30]
        push edx
        call application_release_0059f050
        mov ecx, dword ptr [ebp + 0x34]
        add esp, 8
        cmp ecx, ebx
        mov dword ptr [esp + 0x10], ecx
        je L_00487590_0e4
        mov edi, dword ptr [ecx]
        mov eax, dword ptr [ecx + 8]
        sub eax, edi
        mov dword ptr [esp + 0x14], edi
        sar eax, 2
        je L_00487590_0db
        lea ebx, [eax*4]
        mov eax, dword ptr [heap_manager_005e4fe8]
        cmp ebx, 0x100
        lea esi, [eax + 0x28]
        jbe L_00487590_0b1
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00487590_0d5
L_00487590_0b1:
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
L_00487590_0d5:
        mov ecx, dword ptr [esp + 0x10]
        xor ebx, ebx
L_00487590_0db:
        push ecx
        call application_release_0059f050
        add esp, 4
L_00487590_0e4:
        mov edi, dword ptr [ebp + 0x14]
        mov dword ptr [ebp + 0x34], ebx
        cmp edi, ebx
        je L_00487590_141
        cmp dword ptr [edi + 4], ebx
        je L_00487590_12d
        mov ecx, dword ptr [edi]
        mov esi, dword ptr [ecx + 4]
        cmp esi, ebx
        je L_00487590_11b
L_00487590_0fc:
        mov edx, dword ptr [esi + 0xc]
        mov ecx, edi
        push edx
        call child_004890b0
        mov ebx, dword ptr [esi + 8]
        push 1
        push esi
        call sim_arena_deallocate_0050e1f0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_00487590_0fc
L_00487590_11b:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 4], ebx
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ebx
L_00487590_12d:
        mov ecx, dword ptr [edi]
        push ebx
        push 0x18
        push ecx
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_00487590_141:
        pop edi
        mov dword ptr [ebp + 0x14], ebx
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
    }
}
}
