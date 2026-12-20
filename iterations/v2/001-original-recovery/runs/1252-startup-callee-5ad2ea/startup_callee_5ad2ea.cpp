// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5ad2ea.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005ad2ea(const char* path, int oflag, int shflag, int pmode) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x1c
        mov ecx, dword ptr [ebp + 0xc]
        push ebx
        xor ebx, ebx
        push esi
        test cl, 0x80
        push edi
        mov dword ptr [ebp - 0x1c], 0xc
        mov dword ptr [ebp - 0x18], ebx
        je L_005ad2ea_026
        mov dword ptr [ebp - 0x14], ebx
        mov byte ptr [ebp - 1], 0x10
        jmp L_005ad2ea_031
L_005ad2ea_026:
        and byte ptr [ebp - 1], 0
        mov dword ptr [ebp - 0x14], 1
L_005ad2ea_031:
        mov eax, 0x8000
        test eax, ecx
        jne L_005ad2ea_04b
        test ch, 0x40
        jne L_005ad2ea_047
        cmp dword ptr [crt_default_mode_006b0054], eax
        je L_005ad2ea_04b
L_005ad2ea_047:
        or byte ptr [ebp - 1], 0x80
L_005ad2ea_04b:
        push 3
        mov eax, ecx
        pop esi
        and eax, esi
        sub eax, ebx
        je L_005ad2ea_072
        dec eax
        je L_005ad2ea_069
        dec eax
        jne L_005ad2ea_104
        mov dword ptr [ebp - 0xc], 0xc0000000
        jmp L_005ad2ea_079
L_005ad2ea_069:
        mov dword ptr [ebp - 0xc], 0x40000000
        jmp L_005ad2ea_079
L_005ad2ea_072:
        mov dword ptr [ebp - 0xc], 0x80000000
L_005ad2ea_079:
        mov eax, dword ptr [ebp + 0x10]
        cmp eax, 0x10
        je L_005ad2ea_0a7
        cmp eax, 0x20
        je L_005ad2ea_09e
        cmp eax, 0x30
        je L_005ad2ea_095
        cmp eax, 0x40
        jne L_005ad2ea_104
        mov dword ptr [ebp - 0x10], esi
        jmp L_005ad2ea_0aa
L_005ad2ea_095:
        mov dword ptr [ebp - 0x10], 2
        jmp L_005ad2ea_0aa
L_005ad2ea_09e:
        mov dword ptr [ebp - 0x10], 1
        jmp L_005ad2ea_0aa
L_005ad2ea_0a7:
        mov dword ptr [ebp - 0x10], ebx
L_005ad2ea_0aa:
        mov edx, 0x700
        mov eax, 0x400
        and ecx, edx
        mov edi, 0x100
        cmp ecx, eax
        jg L_005ad2ea_0f0
        je L_005ad2ea_0eb
        cmp ecx, ebx
        je L_005ad2ea_0eb
        cmp ecx, edi
        je L_005ad2ea_0e2
        cmp ecx, 0x200
        je L_005ad2ea_11e
        cmp ecx, 0x300
        jne L_005ad2ea_104
        mov dword ptr [ebp - 8], 2
        jmp L_005ad2ea_12e
L_005ad2ea_0e2:
        mov dword ptr [ebp - 8], 4
        jmp L_005ad2ea_12e
L_005ad2ea_0eb:
        mov dword ptr [ebp - 8], esi
        jmp L_005ad2ea_12e
L_005ad2ea_0f0:
        cmp ecx, 0x500
        je L_005ad2ea_127
        cmp ecx, 0x600
        je L_005ad2ea_11e
        cmp ecx, edx
        je L_005ad2ea_127
L_005ad2ea_104:
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x16
        call formatter_lowio_doserrno_005a66a7
        mov dword ptr [eax], ebx
        or eax, 0xffffffff
        jmp L_005ad2ea_2ca
L_005ad2ea_11e:
        mov dword ptr [ebp - 8], 5
        jmp L_005ad2ea_12e
L_005ad2ea_127:
        mov dword ptr [ebp - 8], 1
L_005ad2ea_12e:
        mov eax, dword ptr [ebp + 0xc]
        mov esi, 0x80
        test edi, eax
        je L_005ad2ea_14d
        mov ecx, dword ptr [crt_umask_006afca8]
        not ecx
        and ecx, dword ptr [ebp + 0x14]
        test cl, 0x80
        jne L_005ad2ea_14d
        push 1
        pop esi
L_005ad2ea_14d:
        test al, 0x40
        je L_005ad2ea_15b
        or esi, 0x4000000
        or byte ptr [ebp - 0xa], 1
L_005ad2ea_15b:
        test ah, 0x10
        je L_005ad2ea_162
        or esi, edi
L_005ad2ea_162:
        test al, 0x20
        je L_005ad2ea_16e
        or esi, 0x8000000
        jmp L_005ad2ea_178
L_005ad2ea_16e:
        test al, 0x10
        je L_005ad2ea_178
        or esi, 0x10000000
L_005ad2ea_178:
        call formatter_lowio_allocate_005ab4c6
        mov ebx, eax
        or edi, 0xffffffff
        cmp ebx, edi
        jne L_005ad2ea_1a0
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x18
        call formatter_lowio_doserrno_005a66a7
        and dword ptr [eax], 0
        mov eax, edi
        jmp L_005ad2ea_2ca
L_005ad2ea_1a0:
        push 0
        push esi
        push dword ptr [ebp - 8]
        lea eax, [ebp - 0x1c]
        push eax
        push dword ptr [ebp - 0x10]
        push dword ptr [ebp - 0xc]
        push dword ptr [ebp + 8]
        call dword ptr [import_CreateFileA_005b21fc]
        mov esi, eax
        cmp esi, edi
        jne L_005ad2ea_1d3
L_005ad2ea_1bf:
        call dword ptr [import_GetLastError_005b213c]
        push eax
        call formatter_output_map_error_005a662b
        pop ecx
        mov esi, edi
        jmp L_005ad2ea_2c1
L_005ad2ea_1d3:
        push esi
        call dword ptr [import_GetFileType_005b20e0]
        test eax, eax
        jne L_005ad2ea_1e7
        push esi
        call dword ptr [import_CloseHandle_005b2164]
        jmp L_005ad2ea_1bf
L_005ad2ea_1e7:
        cmp eax, 2
        jne L_005ad2ea_1f2
        or byte ptr [ebp - 1], 0x40
        jmp L_005ad2ea_1fb
L_005ad2ea_1f2:
        cmp eax, 3
        jne L_005ad2ea_1fb
        or byte ptr [ebp - 1], 8
L_005ad2ea_1fb:
        push esi
        push ebx
        call formatter_lowio_attach_005ab5e9
        mov eax, ebx
        pop ecx
        sar eax, 5
        pop ecx
        mov cl, byte ptr [ebp - 1]
        lea edi, [eax*4 + formatter_cleanup_handle_table_006c01e0]
        mov eax, ebx
        or cl, 1
        and eax, 0x1f
        mov byte ptr [ebp + 0xb], cl
        lea esi, [eax + eax*8]
        mov eax, dword ptr [edi]
        shl esi, 2
        and byte ptr [ebp + 0xb], 0x48
        mov byte ptr [eax + esi + 4], cl
        jne L_005ad2ea_2a8
        test cl, 0x80
        je L_005ad2ea_2a8
        test byte ptr [ebp + 0xc], 2
        je L_005ad2ea_2a8
        push 2
        push -1
        push ebx
        call formatter_output_seek_inner_005a9b1d
        add esp, 0xc
        cmp eax, -1
        mov dword ptr [ebp - 0x10], eax
        jne L_005ad2ea_269
        call formatter_lowio_doserrno_005a66a7
        cmp dword ptr [eax], 0x83
        je L_005ad2ea_2a8
L_005ad2ea_25d:
        push ebx
        call crt_close_005a7568
        pop ecx
        or esi, 0xffffffff
        jmp L_005ad2ea_2c1
L_005ad2ea_269:
        and byte ptr [ebp + 0x13], 0
        lea eax, [ebp + 0x13]
        push 1
        push eax
        push ebx
        call child_005a78eb
        add esp, 0xc
        test eax, eax
        jne L_005ad2ea_296
        cmp byte ptr [ebp + 0x13], 0x1a
        jne L_005ad2ea_296
        push dword ptr [ebp - 0x10]
        push ebx
        call child_005ae591
        pop ecx
        cmp eax, -1
        pop ecx
        je L_005ad2ea_25d
L_005ad2ea_296:
        push 0
        push 0
        push ebx
        call formatter_output_seek_inner_005a9b1d
        add esp, 0xc
        cmp eax, -1
        je L_005ad2ea_25d
L_005ad2ea_2a8:
        cmp byte ptr [ebp + 0xb], 0
        jne L_005ad2ea_2bf
        test byte ptr [ebp + 0xc], 8
        je L_005ad2ea_2bf
        mov eax, dword ptr [edi]
        or byte ptr [eax + esi + 4], 0x20
        lea eax, [eax + esi + 4]
L_005ad2ea_2bf:
        mov esi, ebx
L_005ad2ea_2c1:
        push ebx
        call formatter_lowio_unlock_005ab785
        pop ecx
        mov eax, esi
L_005ad2ea_2ca:
        pop edi
        pop esi
        pop ebx
        leave
        ret
    }
}
}
