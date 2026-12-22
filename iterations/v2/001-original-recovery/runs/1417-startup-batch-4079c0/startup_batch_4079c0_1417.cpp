// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_4079c0_1417.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_004079c0(void*, void*, void*, int, int, void const*, void const*) {
    __asm {
        sub esp, 0x18
        mov ax, word ptr [esp + 0x20]
        push ebx
        mov ebx, dword ptr [esp + 0x20]
        xor ecx, ecx
        push esi
        push edi
        mov word ptr [ebx + 8], ax
        mov eax, dword ptr [startup_branch_flags+8]
        cmp eax, ecx
        mov dword ptr [esp + 0xc], 0
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [esp + 0x1c], 0
        mov dword ptr [esp + 0x20], 0
        je L_004079c0_05c
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        jmp L_004079c0_060
L_004079c0_05c:
        mov eax, dword ptr [esp + 0x30]
L_004079c0_060:
        push ebx
        mov dword ptr [ebx + 0xeb0], eax
        mov dword ptr [ebx + 0xeac], eax
        mov dword ptr [ebx + 0xeb8], ecx
        mov dword ptr [ebx + 0xec0], ecx
        call tiny_zero_fields_0040a990
        mov ecx, dword ptr [ebx + 0xeb0]
        lea edx, [esp + 0x1c]
        movsx eax, word ptr [ebx + 8]
        push ecx
        push edx
        push eax
        push ebx
        call startup_frame_call_0049b090
        mov edx, dword ptr [esp + 0x48]
        lea ecx, [ebx + 0x330]
        lea edi, [ebx + 0x364]
        push ebx
        mov eax, dword ptr [edx]
        mov dword ptr [ecx], eax
        mov eax, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [esp + 0x50]
        mov edx, dword ptr [edx + 8]
        mov esi, eax
        mov dword ptr [ecx + 8], edx
        mov ecx, 9
        rep movsd
        mov edx, dword ptr [esp + 0x28]
        lea edi, [ebx + 0x490]
        mov ecx, 9
        mov esi, eax
        rep movsd
        mov ecx, dword ptr [esp + 0x24]
        lea eax, [ebx + 0x33c]
        mov dword ptr [ebx + 0x33c], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [eax + 4], edx
        mov dword ptr [eax + 8], ecx
        call callee_00406cd0
        push ebx
        call callee_004173c0
        fst dword ptr [ebx + 0x1074]
        fst dword ptr [ebx + 0xeb4]
        fstp dword ptr [ebx + 0xed0]
        push ebx
        call callee_00417680
        fstp dword ptr [ebx + 0x538]
        push ebx
        call callee_0040ebb0
        add esp, 0x24
        pop edi
        pop esi
        pop ebx
        add esp, 0x18
        ret
    }
}
}
