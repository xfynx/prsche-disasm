// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005a1d75_2213.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sink_005a1d75(void* dst, void const* src, unsigned int count) {
    __asm {
        push ebp
        mov ebp, esp
        cmp dword ptr [multibyte_codepage_006c02fc], 0
        push edi
        mov edi, dword ptr [ebp + 8]
        mov dword ptr [ebp + 8], edi
        jne L_005a1d75_024
        push dword ptr [ebp + 0x10]
        push dword ptr [ebp + 0xc]
        push edi
        call formatter_error_copy_n_005a28a0
        add esp, 0xc
        jmp L_005a1d75_097
L_005a1d75_024:
        push esi
        push 0x19
        call exit_registry_lock_api_005a4ba4
        mov edx, dword ptr [ebp + 0x10]
        pop ecx
        test edx, edx
        je L_005a1d75_071
        mov ecx, dword ptr [ebp + 0xc]
L_005a1d75_037:
        mov al, byte ptr [ecx]
        dec edx
        movzx esi, al
        test byte ptr [esi + multibyte_char_type_006c0400 + 1], 4
        mov byte ptr [edi], al
        je L_005a1d75_05b
        inc edi
        inc ecx
        test edx, edx
        je L_005a1d75_067
        mov al, byte ptr [ecx]
        dec edx
        mov byte ptr [edi], al
        inc edi
        inc ecx
        test al, al
        je L_005a1d75_06d
        jmp L_005a1d75_061
L_005a1d75_05b:
        inc edi
        inc ecx
        test al, al
        je L_005a1d75_071
L_005a1d75_061:
        test edx, edx
        jne L_005a1d75_037
        jmp L_005a1d75_071
L_005a1d75_067:
        and byte ptr [edi - 1], 0
        jmp L_005a1d75_071
L_005a1d75_06d:
        and byte ptr [edi - 2], 0
L_005a1d75_071:
        mov eax, edx
        dec edx
        test eax, eax
        pop esi
        je L_005a1d75_08c
        lea ecx, [edx + 1]
        xor eax, eax
        mov edx, ecx
        shr ecx, 2
        rep stosd
        mov ecx, edx
        and ecx, 3
        rep stosb
L_005a1d75_08c:
        push 0x19
        call exit_registry_unlock_api_005a4c05
        mov eax, dword ptr [ebp + 8]
        pop ecx
L_005a1d75_097:
        pop edi
        pop ebp
        ret
    }
}
}
