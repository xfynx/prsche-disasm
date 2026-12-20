// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5ae591.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005ae591(std::uint32_t fd, std::int32_t size) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, 0x1004
        call callee_005a1e90
        push ebx
        push esi
        xor esi, esi
        push 1
        push esi
        push dword ptr [ebp + 8]
        call formatter_output_seek_inner_005a9b1d
        or ebx, 0xffffffff
        add esp, 0xc
        cmp eax, ebx
        mov dword ptr [ebp - 4], eax
        je L_005ae591_11f
        push 2
        push esi
        push dword ptr [ebp + 8]
        call formatter_output_seek_inner_005a9b1d
        add esp, 0xc
        cmp eax, ebx
        je L_005ae591_11f
        push edi
        mov edi, dword ptr [ebp + 0xc]
        sub edi, eax
        test edi, edi
        jle L_005ae591_0c2
        mov ebx, 0x1000
        lea eax, [ebp - 0x1004]
        push ebx
        push esi
        push eax
        call formatter_crt_memset_005abe90
        push 0x8000
        push dword ptr [ebp + 8]
        call crt_setmode_005aea10
        add esp, 0x14
        mov dword ptr [ebp + 0xc], eax
L_005ae591_073:
        cmp edi, ebx
        mov eax, ebx
        jge L_005ae591_07b
        mov eax, edi
L_005ae591_07b:
        push eax
        lea eax, [ebp - 0x1004]
        push eax
        push dword ptr [ebp + 8]
        call formatter_output_write_inner_005a9eae
        add esp, 0xc
        cmp eax, -1
        je L_005ae591_09b
        sub edi, eax
        test edi, edi
        jle L_005ae591_0b3
        jmp L_005ae591_073
L_005ae591_09b:
        call formatter_lowio_doserrno_005a66a7
        cmp dword ptr [eax], 5
        jne L_005ae591_0b0
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0xd
L_005ae591_0b0:
        or esi, 0xffffffff
L_005ae591_0b3:
        push dword ptr [ebp + 0xc]
        push dword ptr [ebp + 8]
        call crt_setmode_005aea10
        pop ecx
        pop ecx
        jmp L_005ae591_10a
L_005ae591_0c2:
        jge L_005ae591_10a
        push 0
        push dword ptr [ebp + 0xc]
        push dword ptr [ebp + 8]
        call formatter_output_seek_inner_005a9b1d
        push dword ptr [ebp + 8]
        call formatter_lowio_handle_005ab6e4
        add esp, 0x10
        push eax
        call dword ptr [import_SetEndOfFile_005b2240]
        mov esi, eax
        neg esi
        sbb esi, esi
        neg esi
        dec esi
        cmp esi, ebx
        jne L_005ae591_10a
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0xd
        call dword ptr [render_win_last_error_005b213c]
        mov edi, eax
        call formatter_lowio_doserrno_005a66a7
        mov dword ptr [eax], edi
L_005ae591_10a:
        push 0
        push dword ptr [ebp - 4]
        push dword ptr [ebp + 8]
        call formatter_output_seek_inner_005a9b1d
        add esp, 0xc
        mov eax, esi
        pop edi
        jmp L_005ae591_121
L_005ae591_11f:
        mov eax, ebx
L_005ae591_121:
        pop esi
        pop ebx
        leave
        ret
    }
}
}
