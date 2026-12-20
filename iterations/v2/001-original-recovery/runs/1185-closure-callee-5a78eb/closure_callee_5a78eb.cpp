// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5a78eb.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl child_005a78eb(std::uint32_t fd, const void* buffer, std::uint32_t length) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0xc
        and dword ptr [ebp - 8], 0
        cmp dword ptr [ebp + 0x10], 0
        push ebx
        mov ebx, dword ptr [ebp + 0xc]
        push esi
        push edi
        mov edx, ebx
        je L_005a78eb_1d2
        mov eax, dword ptr [ebp + 8]
        mov ecx, eax
        and eax, 0x1f
        sar ecx, 5
        lea esi, [eax + eax*8]
        mov eax, dword ptr [ecx*4 + formatter_cleanup_handle_table_006c01e0]
        lea edi, [ecx*4 + formatter_cleanup_handle_table_006c01e0]
        shl esi, 2
        add eax, esi
        mov cl, byte ptr [eax + 4]
        test cl, 2
        jne L_005a78eb_1d2
        test cl, 0x48
        je L_005a78eb_06b
        mov al, byte ptr [eax + 5]
        cmp al, 0xa
        je L_005a78eb_06b
        dec dword ptr [ebp + 0x10]
        mov byte ptr [ebx], al
        mov eax, dword ptr [edi]
        lea edx, [ebx + 1]
        mov dword ptr [ebp - 8], 1
        mov byte ptr [eax + esi + 5], 0xa
L_005a78eb_06b:
        lea eax, [ebp - 0xc]
        push 0
        push eax
        mov eax, dword ptr [edi]
        push dword ptr [ebp + 0x10]
        push edx
        push dword ptr [eax + esi]
        call dword ptr [read_file_005b21f4]
        test eax, eax
        jne L_005a78eb_0bd
        call dword ptr [get_last_error_005b213c]
        push 5
        pop esi
        cmp eax, esi
        jne L_005a78eb_0a5
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 9
        call formatter_lowio_doserrno_005a66a7
        mov dword ptr [eax], esi
        jmp L_005a78eb_0b5
L_005a78eb_0a5:
        cmp eax, 0x6d
        je L_005a78eb_1d2
        push eax
        call formatter_output_map_error_005a662b
        pop ecx
L_005a78eb_0b5:
        or eax, 0xffffffff
        jmp L_005a78eb_1d4
L_005a78eb_0bd:
        mov eax, dword ptr [edi]
        mov edx, dword ptr [ebp - 0xc]
        add dword ptr [ebp - 8], edx
        lea ecx, [eax + esi + 4]
        mov al, byte ptr [eax + esi + 4]
        test al, 0x80
        je L_005a78eb_1cd
        test edx, edx
        je L_005a78eb_0e2
        cmp byte ptr [ebx], 0xa
        jne L_005a78eb_0e2
        or al, 4
        jmp L_005a78eb_0e4
L_005a78eb_0e2:
        and al, 0xfb
L_005a78eb_0e4:
        mov byte ptr [ecx], al
        mov eax, dword ptr [ebp + 0xc]
        mov ecx, dword ptr [ebp - 8]
        mov dword ptr [ebp + 0x10], eax
        add ecx, eax
        cmp eax, ecx
        mov dword ptr [ebp - 8], ecx
        jae L_005a78eb_1c7
L_005a78eb_0fc:
        mov eax, dword ptr [ebp + 0x10]
        mov al, byte ptr [eax]
        cmp al, 0x1a
        je L_005a78eb_1b7
        cmp al, 0xd
        je L_005a78eb_118
        mov byte ptr [ebx], al
        inc ebx
        inc dword ptr [ebp + 0x10]
        jmp L_005a78eb_1a9
L_005a78eb_118:
        dec ecx
        cmp dword ptr [ebp + 0x10], ecx
        jae L_005a78eb_136
        mov eax, dword ptr [ebp + 0x10]
        inc eax
        cmp byte ptr [eax], 0xa
        jne L_005a78eb_12d
        add dword ptr [ebp + 0x10], 2
        jmp L_005a78eb_18b
L_005a78eb_12d:
        mov byte ptr [ebx], 0xd
        inc ebx
        mov dword ptr [ebp + 0x10], eax
        jmp L_005a78eb_1a9
L_005a78eb_136:
        lea eax, [ebp - 0xc]
        push 0
        push eax
        inc dword ptr [ebp + 0x10]
        lea eax, [ebp - 1]
        push 1
        push eax
        mov eax, dword ptr [edi]
        push dword ptr [eax + esi]
        call dword ptr [read_file_005b21f4]
        test eax, eax
        jne L_005a78eb_15e
        call dword ptr [get_last_error_005b213c]
        test eax, eax
        jne L_005a78eb_1a5
L_005a78eb_15e:
        cmp dword ptr [ebp - 0xc], 0
        je L_005a78eb_1a5
        mov eax, dword ptr [edi]
        test byte ptr [eax + esi + 4], 0x48
        je L_005a78eb_180
        mov al, byte ptr [ebp - 1]
        cmp al, 0xa
        je L_005a78eb_18b
        mov byte ptr [ebx], 0xd
        mov ecx, dword ptr [edi]
        inc ebx
        mov byte ptr [ecx + esi + 5], al
        jmp L_005a78eb_1a9
L_005a78eb_180:
        cmp ebx, dword ptr [ebp + 0xc]
        jne L_005a78eb_190
        cmp byte ptr [ebp - 1], 0xa
        jne L_005a78eb_190
L_005a78eb_18b:
        mov byte ptr [ebx], 0xa
        jmp L_005a78eb_1a8
L_005a78eb_190:
        push 1
        push -1
        push dword ptr [ebp + 8]
        call formatter_output_seek_inner_005a9b1d
        add esp, 0xc
        cmp byte ptr [ebp - 1], 0xa
        je L_005a78eb_1a9
L_005a78eb_1a5:
        mov byte ptr [ebx], 0xd
L_005a78eb_1a8:
        inc ebx
L_005a78eb_1a9:
        mov ecx, dword ptr [ebp - 8]
        cmp dword ptr [ebp + 0x10], ecx
        jb L_005a78eb_0fc
        jmp L_005a78eb_1c7
L_005a78eb_1b7:
        mov eax, dword ptr [edi]
        lea esi, [eax + esi + 4]
        mov al, byte ptr [esi]
        test al, 0x40
        jne L_005a78eb_1c7
        or al, 2
        mov byte ptr [esi], al
L_005a78eb_1c7:
        sub ebx, dword ptr [ebp + 0xc]
        mov dword ptr [ebp - 8], ebx
L_005a78eb_1cd:
        mov eax, dword ptr [ebp - 8]
        jmp L_005a78eb_1d4
L_005a78eb_1d2:
        xor eax, eax
L_005a78eb_1d4:
        pop edi
        pop esi
        pop ebx
        leave
        ret
    }
}
}
