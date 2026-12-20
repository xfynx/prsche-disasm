// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_43fef0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_0043fef0(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        push esi
        mov ebx, ecx
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_0043fef0_082
        mov dword ptr [esi], 0
        mov eax, dword ptr [data_005e4fe8]
        push ebp
        push edi
        mov ecx, dword ptr [eax + 0x28]
        lea edi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x5c]
        add esp, 4
        test eax, eax
        jne L_0043fef0_044
        push 0
        push 0x14
        call application_context_new_head_0059eeb0
        add esp, 8
L_0043fef0_044:
        mov ebp, dword ptr [edi + 0x5c]
        mov edx, dword ptr [ebp + 4]
        mov dword ptr [edi + 0x5c], edx
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        mov cl, byte ptr [esp + 0x17]
        add esp, 4
        xor eax, eax
        mov dword ptr [esi], ebp
        mov dword ptr [esi + 4], eax
        mov byte ptr [esi + 8], cl
        mov byte ptr [ebp], al
        mov edx, dword ptr [esi]
        pop edi
        pop ebp
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 8], eax
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [ebx], esi
        mov eax, ebx
        pop esi
        pop ebx
        pop ecx
        ret
L_0043fef0_082:
        xor eax, eax
        pop esi
        mov dword ptr [ebx], eax
        mov eax, ebx
        pop ebx
        pop ecx
        ret
    }
}
}
