// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_407af0_1418.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00407af0(void*, void*, void*, int, int, float, void const*) {
    __asm {
        sub esp, 0x3c
        mov ax, word ptr [esp + 0x44]
        push ebx
        mov ebx, dword ptr [esp + 0x44]
        xor ecx, ecx
        push esi
        push edi
        mov byte ptr [ebx + 0x7f], 1
        mov word ptr [ebx + 8], ax
        mov eax, dword ptr [startup_branch_flags+8]
        mov dword ptr [esp + 0xc], 0
        cmp eax, ecx
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [esp + 0x1c], 0
        mov dword ptr [esp + 0x20], 0
        je L_00407af0_060
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        neg eax
        sbb eax, eax
        and al, 0xfe
        inc eax
        jmp L_00407af0_064
L_00407af0_060:
        mov eax, dword ptr [esp + 0x54]
L_00407af0_064:
        push ebx
        mov dword ptr [ebx + 0xeb0], eax
        mov dword ptr [ebx + 0xeac], eax
        mov dword ptr [ebx + 0xeb8], ecx
        mov dword ptr [ebx + 0xec0], ecx
        call tiny_zero_fields_0040a990
        mov eax, dword ptr [ebx + 0xeb0]
        lea ecx, [esp + 0x1c]
        movsx edx, word ptr [ebx + 8]
        mov dword ptr [esp + 0x50], eax
        push eax
        fild dword ptr [esp + 0x54]
        push ecx
        push edx
        push ebx
        fmul dword ptr [esp + 0x6c]
        fstp dword ptr [esp + 0x2c]
        call startup_frame_call_0049b090
        mov eax, dword ptr [esp + 0x70]
        lea ecx, [esp + 0x38]
        push eax
        push ecx
        call callee_00532600
        lea esi, [ebx + 0x364]
        lea edx, [esp + 0x40]
        push esi
        push edx
        push esi
        call callee_00532470
        mov edx, dword ptr [esp + 0x38]
        lea edi, [ebx + 0x490]
        mov ecx, 9
        lea eax, [ebx + 0x33c]
        rep movsd
        mov ecx, dword ptr [esp + 0x34]
        push ebx
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x40]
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
        add esp, 0x38
        pop edi
        pop esi
        pop ebx
        add esp, 0x3c
        ret
    }
}
}
