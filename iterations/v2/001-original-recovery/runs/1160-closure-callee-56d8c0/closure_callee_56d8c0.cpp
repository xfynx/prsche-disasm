// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_56d8c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __stdcall child_0056d8c0(void* stream, void* destination, int count) {
    __asm {
        push ecx
        push ebx
        mov ebx, dword ptr [esp + 0x14]
        push ebp
        xor eax, eax
        push esi
        push edi
        test ebx, ebx
        mov dword ptr [esp + 0x10], eax
        jle L_0056d8c0_0b8
        mov esi, dword ptr [esp + 0x18]
        mov ebp, dword ptr [esp + 0x1c]
L_0056d8c0_01f:
        mov eax, dword ptr [esi + 0xc]
        mov edi, dword ptr [esi + 0x10]
        sub edi, eax
        cmp ebx, edi
        jge L_0056d8c0_02d
        mov edi, ebx
L_0056d8c0_02d:
        test edi, edi
        jle L_0056d8c0_05a
        push edi
        push eax
        push ebp
        call heap_copy_dispatch_005323e0
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 0xc]
        add eax, edi
        add esp, 0xc
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [esp + 0x10]
        add ecx, edi
        add ebp, edi
        sub ebx, edi
        add eax, edi
        mov dword ptr [esi + 0xc], ecx
        mov dword ptr [esp + 0x10], eax
L_0056d8c0_05a:
        mov eax, dword ptr [esi + 0x10]
        mov ecx, dword ptr [esi + 0xc]
        sub eax, ecx
        jne L_0056d8c0_0ac
        test ebx, ebx
        je L_0056d8c0_0b4
        mov eax, dword ptr [esi + 8]
        mov edi, dword ptr [esi + 4]
        sub eax, edi
        lea ecx, [esi + 0x1c]
        cmp eax, 0x1000
        mov dword ptr [esi + 0x10], ecx
        mov dword ptr [esi + 0xc], ecx
        jle L_0056d8c0_087
        mov eax, 0x1000
        jmp L_0056d8c0_08b
L_0056d8c0_087:
        test eax, eax
        jle L_0056d8c0_0b4
L_0056d8c0_08b:
        mov edx, dword ptr [esi]
        push edx
        push eax
        push 1
        push ecx
        call callee_005a20a1
        add esp, 0x10
        test eax, eax
        jle L_0056d8c0_0aa
        mov edx, dword ptr [esi + 0xc]
        mov ecx, eax
        add ecx, edx
        mov dword ptr [esi + 0x10], ecx
        test eax, eax
L_0056d8c0_0aa:
        je L_0056d8c0_0b4
L_0056d8c0_0ac:
        test ebx, ebx
        jg L_0056d8c0_01f
L_0056d8c0_0b4:
        mov eax, dword ptr [esp + 0x10]
L_0056d8c0_0b8:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 0xc
    }
}
}
