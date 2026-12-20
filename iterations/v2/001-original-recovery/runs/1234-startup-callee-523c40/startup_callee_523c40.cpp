// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523c40.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_00523c40(void* a, void* b) {
    __asm {
        push ebx
        push ebp
        push edi
        push 0x1914
        call callee_0056dac0
        mov ebp, eax
        test ebp, ebp
        je L_00523c40_120
        mov ebx, dword ptr [esp + 0x14]
        mov ecx, 0x645
        xor eax, eax
        mov edi, ebp
        rep stosd
        lea eax, [ebx + 1]
        push eax
        call callee_0056dac0
        test eax, eax
        mov dword ptr [ebp + 0x190c], eax
        jne L_00523c40_045
        push ebp
        call callee_0056dae0
        pop edi
        pop ebp
        xor eax, eax
        pop ebx
        ret
L_00523c40_045:
        mov ecx, ebx
        push esi
        mov esi, dword ptr [esp + 0x14]
        mov edx, ecx
        mov edi, eax
        shr ecx, 2
        rep movsd
        mov ecx, edx
        and ecx, 3
        rep movsb
        mov eax, dword ptr [ebp + 0x190c]
        xor edi, edi
        mov byte ptr [eax + ebx], 0
        mov esi, dword ptr [ebp + 0x190c]
        cmp esi, edi
        mov dword ptr [ebp + 4], edi
        lea ecx, [esi + ebx]
        mov dword ptr [ebp + 0x1910], ecx
        je L_00523c40_118
L_00523c40_082:
        mov eax, dword ptr [ebp + 4]
        cmp eax, 0x2bc
        jge L_00523c40_118
        cmp byte ptr [esi], 0x5b
        jne L_00523c40_0fe
        inc esi
        mov dword ptr [ebp + eax*4 + 8], esi
        mov al, byte ptr [esi]
        cmp al, 0x5d
        je L_00523c40_0b4
L_00523c40_0a0:
        cmp al, 0xa
        je L_00523c40_0b4
        cmp al, 0xd
        je L_00523c40_0b4
        test al, al
        je L_00523c40_0b4
        mov al, byte ptr [esi + 1]
        inc esi
        cmp al, 0x5d
        jne L_00523c40_0a0
L_00523c40_0b4:
        cmp byte ptr [esi], 0x5d
        jne L_00523c40_0f5
        mov byte ptr [esi], 0
        mov edx, dword ptr [ebp + 0x1910]
        push edx
        push esi
        call callee_00523d70
        mov esi, eax
        mov eax, dword ptr [ebp + 4]
        mov dword ptr [ebp + eax*4 + 0xaf8], esi
        mov ecx, dword ptr [ebp + 4]
        mov edx, dword ptr [ebp + ecx*4 + 8]
        push edx
        call callee_00523dc0
        mov ecx, dword ptr [ebp + 4]
        add esp, 0xc
        mov dword ptr [ebp + ecx*4 + 8], eax
        mov eax, dword ptr [ebp + 4]
        inc eax
        mov dword ptr [ebp + 4], eax
        jmp L_00523c40_110
L_00523c40_0f5:
        mov edx, dword ptr [ebp + 4]
        mov dword ptr [ebp + edx*4 + 8], edi
        jmp L_00523c40_110
L_00523c40_0fe:
        mov eax, dword ptr [ebp + 0x1910]
        push eax
        push esi
        call callee_00523d70
        add esp, 8
        mov esi, eax
L_00523c40_110:
        cmp esi, edi
        jne L_00523c40_082
L_00523c40_118:
        mov dword ptr [ebp], 0xffffffff
        pop esi
L_00523c40_120:
        mov eax, ebp
        pop edi
        pop ebp
        pop ebx
        ret
    }
}
}
