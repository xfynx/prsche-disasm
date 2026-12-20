// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_44a5e0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_0044a5e0(void* self, void* unused_edx, void* owner, std::uint32_t capacity) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x18]
        xor ebp, ebp
        push ecx
        push eax
        lea ecx, [esi + 0xc]
        mov dword ptr [esi], ebp
        mov dword ptr [esi + 4], ebp
        mov dword ptr [esi + 8], eax
        call scene_stage_table_ctor_0044d0b0
        mov dword ptr [esi + 0x18], ebp
        mov dword ptr [esi + 0x1c], 0xffffffff
        mov dword ptr [esi + 0x20], ebp
        mov dword ptr [esi + 0x24], ebp
        mov edx, dword ptr [data_005e4fe8]
        mov eax, dword ptr [edx + 0x28]
        lea ebx, [edx + 0x28]
        push eax
        call heap_enter_005322b0
        mov eax, dword ptr [ebx + 0x18]
        add esp, 4
        cmp eax, ebp
        jne L_0044a5e0_059
        push ebp
        push 3
        call application_context_new_head_0059eeb0
        add esp, 8
L_0044a5e0_059:
        mov edi, dword ptr [ebx + 0x18]
        mov ecx, dword ptr [edi + 4]
        mov dword ptr [ebx + 0x18], ecx
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 4
        cmp edi, ebp
        je L_0044a5e0_087
        mov dword ptr [edi], ebp
        mov dword ptr [edi + 4], ebp
        mov dword ptr [edi + 8], ebp
        mov dword ptr [edi + 0xc], ebp
        mov dword ptr [edi + 0x10], ebp
        mov dword ptr [edi + 0x14], ebp
        mov dword ptr [edi + 0x18], ebp
        jmp L_0044a5e0_089
L_0044a5e0_087:
        xor edi, edi
L_0044a5e0_089:
        mov dword ptr [esi + 4], edi
        mov eax, dword ptr [data_00619768]
        mov dword ptr [esi + 0x24], eax
        mov dword ptr [data_00619768], esi
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 8
    }
}
}
