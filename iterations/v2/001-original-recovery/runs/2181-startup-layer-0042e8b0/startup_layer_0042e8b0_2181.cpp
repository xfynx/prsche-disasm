// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042e8b0_2181.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_0042e8b0(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8) {
    __asm {
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x1c]
        push ebx
        mov ebx, ecx
        mov ecx, dword ptr [esp + 0x1c]
        push ebp
        push esi
        mov dword ptr [ebx + 0x79c], eax
        mov eax, dword ptr [esp + 0x2c]
        push edi
        push 0x34
        mov dword ptr [ebx + 0x7a0], ecx
        mov dword ptr [ebx + 0x7a4], edx
        mov dword ptr [ebx + 0x7a8], eax
        mov dword ptr [ebx + 0x7ac], 0xffffffff
        mov dword ptr [ebx], 0x5b3078
        xor edi, edi
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_0042e8b0_074
        push ebp
        xor eax, eax
        push ebp
        push eax
        push eax
        push ebp
        push edi
        call sink_00420490
        push eax
        push 0xff000000
        call sink_00420600
        push eax
        mov ecx, esi
        call sink_00430ed0
        jmp L_0042e8b0_076
L_0042e8b0_074:
        xor eax, eax
L_0042e8b0_076:
        lea ecx, [ebx + 0x794]
        lea edx, [ebx + 0x798]
        push ecx
        push edx
        lea ecx, [esp + 0x30]
        lea edx, [esp + 0x38]
        push ecx
        push edx
        push offset data_005ccfc0
        mov ecx, eax
        mov dword ptr [ebx + 0x784], eax
        call sink_00431400
        mov edx, dword ptr [esp + 0x24]
        xor ecx, ecx
        test edx, edx
        jle L_0042e8b0_0b8
        mov eax, dword ptr [esp + 0x2c]
L_0042e8b0_0ae:
        mov ebp, dword ptr [eax]
        add eax, 4
        add ecx, ebp
        dec edx
        jne L_0042e8b0_0ae
L_0042e8b0_0b8:
        mov eax, dword ptr [esp + 0x1c]
        mov esi, dword ptr [esp + 0x14]
        sub eax, esi
        mov dword ptr [ebx + 0x790], ecx
        sub eax, ecx
        mov ecx, dword ptr [esp + 0x20]
        cdq
        sub eax, edx
        lea edx, [ebx + 4]
        sar eax, 1
        add eax, esi
        mov dword ptr [esp + 0x24], 8
        mov dword ptr [ebx + 0x788], eax
        mov eax, dword ptr [ebx + 0x7a0]
        inc eax
        lea eax, [eax + eax*4]
        shl eax, 2
        sub ecx, eax
        mov eax, dword ptr [esp + 0x18]
        sub ecx, eax
        shr ecx, 1
        add ecx, eax
        mov dword ptr [ebx + 0x78c], ecx
L_0042e8b0_105:
        mov ebp, 6
L_0042e8b0_10a:
        mov edi, offset data_005ccdc0
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        add edx, 0x20
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        dec ebp
        rep movsb
        jne L_0042e8b0_10a
        mov eax, dword ptr [esp + 0x24]
        dec eax
        mov dword ptr [esp + 0x24], eax
        jne L_0042e8b0_105
        lea eax, [ebx + 0x604]
        mov edx, 8
L_0042e8b0_148:
        mov ecx, 6
L_0042e8b0_14d:
        mov byte ptr [eax], 0
        add eax, 8
        dec ecx
        jne L_0042e8b0_14d
        dec edx
        jne L_0042e8b0_148
        pop edi
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        ret 0x20
    }
}
}
