// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4031f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_004031f0() {
    __asm {
        push ebx
        push esi
        push edi
        mov ecx, 0x18
        xor eax, eax
        mov edi, offset startup_branch_state+8
        xor ebx, ebx
        push 0x5c
        rep stosd
        mov dword ptr [startup_branch_state], ebx
        mov dword ptr [startup_branch_state+4], ebx
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, ebx
        je L_004031f0_0a9
        mov dword ptr [esi], 0x5b2494
        xor ecx, ecx
        mov eax, offset startup_branch_state+8
L_004031f0_03c:
        cmp dword ptr [eax], ebx
        je L_004031f0_04d
        add eax, 4
        inc ecx
        cmp eax, offset startup_branch_state+0x68
        jl L_004031f0_03c
        jmp L_004031f0_054
L_004031f0_04d:
        mov dword ptr [ecx*4 + startup_branch_state+8], esi
L_004031f0_054:
        mov dword ptr [esi + 0x50], ebx
        mov dword ptr [esi + 0x54], ebx
        mov dword ptr [esi], 0x5b24a0
        mov eax, dword ptr [data_00628bc0]
        mov ecx, dword ptr [eax]
        mov dword ptr [esi + 4], ecx
        mov edx, dword ptr [data_00628bc0]
        mov eax, dword ptr [edx]
        lea ecx, [eax*8 + 4]
        mov dword ptr [esi + 8], ecx
        mov edx, dword ptr [application_state_006573e8 + 0x48]
        mov eax, dword ptr [data_0065b2e4]
        push edx
        push 0x657444
        push eax
        lea ecx, [esi + 0xc]
        push 0x5cbda8
        push ecx
        call formatter_entry_005a0fbf
        add esp, 0x14
        mov dword ptr [startup_branch_state+0x68], esi
        pop edi
        pop esi
        pop ebx
        ret
L_004031f0_0a9:
        pop edi
        mov dword ptr [startup_branch_state+0x68], ebx
        pop esi
        pop ebx
        ret
    }
}
}
