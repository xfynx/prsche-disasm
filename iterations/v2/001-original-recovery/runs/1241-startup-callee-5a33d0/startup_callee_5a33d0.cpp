// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a33d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_005a33d0(void* stream) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0xc
        push ebx
        push esi
        push edi
        mov edi, dword ptr [ebp + 8]
        xor ebx, ebx
        mov esi, dword ptr [edi + 0x10]
        cmp dword ptr [edi + 4], ebx
        mov dword ptr [ebp - 0xc], esi
        jge L_005a33d0_01c
        mov dword ptr [edi + 4], ebx
L_005a33d0_01c:
        push 1
        push ebx
        push esi
        call formatter_cleanup_file_aux_005a9ab8
        add esp, 0xc
        cmp eax, ebx
        mov dword ptr [ebp - 4], eax
        jl L_005a33d0_08e
        mov ecx, dword ptr [edi + 0xc]
        test cx, 0x108
        jne L_005a33d0_041
        sub eax, dword ptr [edi + 4]
        jmp L_005a33d0_15c
L_005a33d0_041:
        mov eax, dword ptr [edi]
        mov edx, dword ptr [edi + 8]
        mov ebx, eax
        sub ebx, edx
        test cl, 3
        mov dword ptr [ebp - 8], ebx
        je L_005a33d0_07e
        mov ebx, esi
        mov ecx, esi
        sar ebx, 5
        and ecx, 0x1f
        mov ebx, dword ptr [ebx*4 + formatter_cleanup_handle_table_006c01e0]
        lea ecx, [ecx + ecx*8]
        test byte ptr [ebx + ecx*4 + 4], 0x80
        je L_005a33d0_096
        mov ecx, edx
L_005a33d0_06f:
        cmp ecx, eax
        jae L_005a33d0_096
        cmp byte ptr [ecx], 0xa
        jne L_005a33d0_07b
        inc dword ptr [ebp - 8]
L_005a33d0_07b:
        inc ecx
        jmp L_005a33d0_06f
L_005a33d0_07e:
        test cl, 0x80
        jne L_005a33d0_096
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x16
L_005a33d0_08e:
        or eax, 0xffffffff
        jmp L_005a33d0_15c
L_005a33d0_096:
        cmp dword ptr [ebp - 4], 0
        jne L_005a33d0_0a4
        mov eax, dword ptr [ebp - 8]
        jmp L_005a33d0_15c
L_005a33d0_0a4:
        test byte ptr [edi + 0xc], 1
        je L_005a33d0_154
        mov ecx, dword ptr [edi + 4]
        test ecx, ecx
        jne L_005a33d0_0bd
        and dword ptr [ebp - 8], ecx
        jmp L_005a33d0_154
L_005a33d0_0bd:
        sub eax, edx
        add eax, ecx
        mov dword ptr [ebp + 8], eax
        mov eax, esi
        sar eax, 5
        lea ebx, [eax*4 + formatter_cleanup_handle_table_006c01e0]
        mov eax, esi
        and eax, 0x1f
        lea esi, [eax + eax*8]
        mov eax, dword ptr [ebx]
        shl esi, 2
        test byte ptr [esi + eax + 4], 0x80
        je L_005a33d0_14e
        push 2
        push 0
        push dword ptr [ebp - 0xc]
        call formatter_cleanup_file_aux_005a9ab8
        add esp, 0xc
        cmp eax, dword ptr [ebp - 4]
        jne L_005a33d0_115
        mov eax, dword ptr [edi + 8]
        mov ecx, dword ptr [ebp + 8]
        add ecx, eax
L_005a33d0_100:
        cmp eax, ecx
        jae L_005a33d0_10f
        cmp byte ptr [eax], 0xa
        jne L_005a33d0_10c
        inc dword ptr [ebp + 8]
L_005a33d0_10c:
        inc eax
        jmp L_005a33d0_100
L_005a33d0_10f:
        test byte ptr [edi + 0xd], 0x20
        jmp L_005a33d0_149
L_005a33d0_115:
        push 0
        push dword ptr [ebp - 4]
        push dword ptr [ebp - 0xc]
        call formatter_cleanup_file_aux_005a9ab8
        mov eax, 0x200
        add esp, 0xc
        cmp dword ptr [ebp + 8], eax
        ja L_005a33d0_13c
        mov ecx, dword ptr [edi + 0xc]
        test cl, 8
        je L_005a33d0_13c
        test ch, 4
        je L_005a33d0_13f
L_005a33d0_13c:
        mov eax, dword ptr [edi + 0x18]
L_005a33d0_13f:
        mov dword ptr [ebp + 8], eax
        mov eax, dword ptr [ebx]
        test byte ptr [esi + eax + 4], 4
L_005a33d0_149:
        je L_005a33d0_14e
        inc dword ptr [ebp + 8]
L_005a33d0_14e:
        mov eax, dword ptr [ebp + 8]
        sub dword ptr [ebp - 4], eax
L_005a33d0_154:
        mov eax, dword ptr [ebp - 8]
        mov ecx, dword ptr [ebp - 4]
        add eax, ecx
L_005a33d0_15c:
        pop edi
        pop esi
        pop ebx
        leave
        ret
    }
}
}
