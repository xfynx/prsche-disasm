// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_49c4c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0049c4c0(void* context) {
    __asm {
        sub esp, 8
        mov eax, 0x32c
L_0049c4c0_008:
        mov ecx, dword ptr [esp + 0xc]
        add eax, 4
        cmp eax, 0x50c
        mov edx, dword ptr [ecx + 0x558]
        mov dword ptr [edx + eax - 4], 0xffffffff
        jb L_0049c4c0_008
        mov edx, ecx
        mov ecx, 0xfffff8c0
        push ebx
        push ebp
        sub ecx, edx
        push esi
        push edi
        lea ebp, [edx + 0x768]
        mov dword ptr [esp + 0x14], ecx
        mov dword ptr [esp + 0x10], 0x14
        xor ebx, ebx
        jmp L_0049c4c0_04f
L_0049c4c0_047:
        mov edx, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x14]
L_0049c4c0_04f:
        mov eax, dword ptr [ebp]
        mov word ptr [eax + 0x26], bx
        xor eax, eax
L_0049c4c0_058:
        mov esi, dword ptr [ebp]
        inc eax
        cmp eax, 9
        mov byte ptr [esi + eax + 0x47], bl
        jl L_0049c4c0_058
        mov eax, dword ptr [ebp]
        mov dword ptr [eax + 0x164], ebx
        mov eax, dword ptr [ebp]
        mov dword ptr [eax + 0x54], ebx
        mov esi, dword ptr [ebp]
        mov eax, 0x3f800000
        mov dword ptr [esi + 0xc0], eax
        mov esi, dword ptr [ebp]
        mov dword ptr [esi + 0xc4], eax
        mov eax, dword ptr [ebp]
        mov dword ptr [eax + 0xc8], ebx
        mov eax, dword ptr [ebp]
        mov word ptr [eax + 0xea], bx
        mov eax, dword ptr [ebp]
        mov word ptr [eax + 0xec], bx
        mov eax, 0xf0
L_0049c4c0_0ad:
        mov esi, dword ptr [ebp]
        add eax, 4
        cmp eax, 0x110
        mov dword ptr [esi + eax - 4], ebx
        jl L_0049c4c0_0ad
        mov eax, 0x110
L_0049c4c0_0c3:
        mov esi, dword ptr [ebp]
        add eax, 4
        cmp eax, 0x164
        mov dword ptr [esi + eax - 4], ebx
        jl L_0049c4c0_0c3
        mov edx, dword ptr [edx + 0x558]
        add ecx, ebp
        mov edx, dword ptr [ecx + edx]
        cmp edx, ebx
        je L_0049c4c0_18c
        mov esi, dword ptr [data_00628f80]
        xor eax, eax
        cmp esi, ebx
        jle L_0049c4c0_10f
        mov ecx, dword ptr [data_00628f84]
L_0049c4c0_0f9:
        movsx edi, word ptr [ecx]
        cmp edi, edx
        je L_0049c4c0_1a6
        inc eax
        add ecx, 0x168
        cmp eax, esi
        jl L_0049c4c0_0f9
L_0049c4c0_10f:
        push edx
        push offset string_005d0c58
        call callee_004dba70
        add esp, 8
        xor esi, esi
L_0049c4c0_11f:
        mov edi, dword ptr [ebp]
        mov ecx, 0x5a
        rep movsd
        mov edx, dword ptr [ebp]
        xor esi, esi
        movsx eax, word ptr [edx]
        mov dword ptr [ebp + 0x490], eax
        mov eax, dword ptr [ebp]
        cmp word ptr [eax + 0x8c], bx
        jle L_0049c4c0_18c
        xor ecx, ecx
L_0049c4c0_145:
        movsx edx, word ptr [ecx + eax + 0x8e]
        mov ebx, edx
        movsx edi, word ptr [ecx + eax + 0x92]
        shl ebx, 4
        sub ebx, edx
        inc esi
        movsx edx, word ptr [ecx + eax + 0x90]
        add ecx, 6
        lea eax, [edx + ebx*4]
        mov edx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [edx + 0x558]
        mov dword ptr [edx + eax*4 + 0x32c], edi
        mov eax, dword ptr [ebp]
        movsx edx, word ptr [eax + 0x8c]
        cmp esi, edx
        jl L_0049c4c0_145
        xor ebx, ebx
L_0049c4c0_18c:
        mov eax, dword ptr [esp + 0x10]
        add ebp, 4
        dec eax
        mov dword ptr [esp + 0x10], eax
        jne L_0049c4c0_047
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
L_0049c4c0_1a6:
        mov ecx, dword ptr [data_00628f84]
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*8]
        lea esi, [ecx + eax*8]
        jmp L_0049c4c0_11f
    }
}
}
