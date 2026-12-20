// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a355d.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_005a355d(void* stream, void* buffer, int count) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        mov eax, dword ptr [esi + 0xc]
        test al, 0x83
        je L_005a355d_07c
        mov edi, dword ptr [esp + 0x14]
        test edi, edi
        je L_005a355d_01f
        cmp edi, 1
        je L_005a355d_01f
        cmp edi, 2
        jne L_005a355d_07c
L_005a355d_01f:
        and al, 0xef
        cmp edi, 1
        mov dword ptr [esi + 0xc], eax
        jne L_005a355d_036
        push esi
        call callee_005a33d0
        add dword ptr [esp + 0x14], eax
        pop ecx
        xor edi, edi
L_005a355d_036:
        push esi
        call formatter_stdio_flush_005a76a1
        mov eax, dword ptr [esi + 0xc]
        pop ecx
        test al, 0x80
        je L_005a355d_04b
        and al, 0xfc
        mov dword ptr [esi + 0xc], eax
        jmp L_005a355d_05f
L_005a355d_04b:
        test al, 1
        je L_005a355d_05f
        test al, 8
        je L_005a355d_05f
        test ah, 4
        jne L_005a355d_05f
        mov dword ptr [esi + 0x18], 0x200
L_005a355d_05f:
        push edi
        push dword ptr [esp + 0x14]
        push dword ptr [esi + 0x10]
        call formatter_cleanup_file_aux_005a9ab8
        add esp, 0xc
        xor ecx, ecx
        cmp eax, -1
        setne cl
        dec ecx
        mov eax, ecx
        jmp L_005a355d_08a
L_005a355d_07c:
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x16
        or eax, 0xffffffff
L_005a355d_08a:
        pop edi
        pop esi
        ret
    }
}
}
