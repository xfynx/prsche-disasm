// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004874a0_1549.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_world_ctor_004874a0(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        push esi
        mov esi, ecx
        push edi
        xor ebx, ebx
        push 0x14
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 4], ebx
        mov dword ptr [esi + 8], ebx
        mov dword ptr [esi + 0x18], ebx
        mov dword ptr [esi + 0x1c], ebx
        mov dword ptr [esi + 0x20], ebx
        mov dword ptr [esi + 0x28], ebx
        mov dword ptr [esi + 0x2c], ebx
        mov dword ptr [esi + 0x30], ebx
        mov dword ptr [esi + 0x34], ebx
        mov dword ptr [esi + 0x38], ebx
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_004874a0_03f
        mov ecx, eax
        call scene_mapped_file_init_0059f880
        jmp L_004874a0_041
L_004874a0_03f:
        xor eax, eax
L_004874a0_041:
        push 0x8c
        mov dword ptr [esi + 8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_004874a0_05f
        push esi
        mov ecx, eax
        call callee_0047b640
        jmp L_004874a0_061
L_004874a0_05f:
        xor eax, eax
L_004874a0_061:
        push 0xc
        mov dword ptr [esi + 0x10], eax
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_004874a0_0dc
        mov dword ptr [edi], ebx
        mov eax, dword ptr [application_heap_contexts+0x11d0]
        push ebp
        mov ecx, dword ptr [eax + 0x28]
        lea ebp, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [ebp + 0x14]
        add esp, 4
        cmp eax, ebx
        jne L_004874a0_09d
        push ebx
        push 2
        call application_context_new_head_0059eeb0
        add esp, 8
L_004874a0_09d:
        mov ebx, dword ptr [ebp + 0x14]
        mov edx, dword ptr [ebx + 4]
        mov dword ptr [ebp + 0x14], edx
        mov eax, dword ptr [ebp]
        push eax
        call heap_leave_005322c0
        mov cl, byte ptr [esp + 0x17]
        add esp, 4
        xor eax, eax
        mov dword ptr [edi], ebx
        mov dword ptr [edi + 4], eax
        mov byte ptr [edi + 8], cl
        mov byte ptr [ebx], al
        mov edx, dword ptr [edi]
        pop ebp
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [esi + 0x14], edi
        mov eax, esi
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
L_004874a0_0dc:
        mov dword ptr [esi + 0x14], ebx
        mov eax, esi
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
    }
}
}
