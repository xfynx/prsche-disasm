// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a9b90.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_005a9b90(const char* path, const char* mode, int share, void* file) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        push ebx
        push esi
        mov esi, dword ptr [crt_fmode_006b002c]
        push edi
        mov edi, dword ptr [ebp + 0xc]
        xor ebx, ebx
        mov dword ptr [ebp - 8], ebx
        mov dword ptr [ebp - 4], ebx
        mov al, byte ptr [edi]
        cmp al, 0x61
        je L_005a9b90_039
        cmp al, 0x72
        je L_005a9b90_032
        cmp al, 0x77
        jne L_005a9b90_14d
        mov ecx, 0x301
        jmp L_005a9b90_03e
L_005a9b90_032:
        xor ecx, ecx
        or esi, 1
        jmp L_005a9b90_041
L_005a9b90_039:
        mov ecx, 0x109
L_005a9b90_03e:
        or esi, 2
L_005a9b90_041:
        push 1
        pop edx
L_005a9b90_044:
        mov al, byte ptr [edi + 1]
        inc edi
        cmp al, bl
        je L_005a9b90_133
        cmp edx, ebx
        je L_005a9b90_133
        movsx eax, al
        cmp eax, 0x54
        jg L_005a9b90_0d2
        je L_005a9b90_0c2
        sub eax, 0x2b
        je L_005a9b90_0ac
        sub eax, 0x19
        je L_005a9b90_0a2
        sub eax, 0xe
        je L_005a9b90_08d
        dec eax
        jne L_005a9b90_124
        cmp dword ptr [ebp - 4], ebx
        jne L_005a9b90_124
        mov dword ptr [ebp - 4], 1
        or ecx, 0x20
        jmp L_005a9b90_044
L_005a9b90_08d:
        cmp dword ptr [ebp - 4], ebx
        jne L_005a9b90_124
        mov dword ptr [ebp - 4], 1
        or ecx, 0x10
        jmp L_005a9b90_044
L_005a9b90_0a2:
        test cl, 0x40
        jne L_005a9b90_124
        or ecx, 0x40
        jmp L_005a9b90_044
L_005a9b90_0ac:
        test cl, 2
        jne L_005a9b90_124
        and ecx, 0xfffffffe
        and esi, 0xfffffffc
        or ecx, 2
        or esi, 0x80
        jmp L_005a9b90_044
L_005a9b90_0c2:
        mov eax, 0x1000
        test eax, ecx
        jne L_005a9b90_124
        or ecx, eax
        jmp L_005a9b90_044
L_005a9b90_0d2:
        sub eax, 0x62
        je L_005a9b90_11f
        dec eax
        je L_005a9b90_108
        sub eax, 0xb
        je L_005a9b90_0f1
        sub eax, 6
        jne L_005a9b90_124
        test ch, 0xc0
        jne L_005a9b90_124
        or ch, 0x40
        jmp L_005a9b90_044
L_005a9b90_0f1:
        cmp dword ptr [ebp - 8], ebx
        jne L_005a9b90_124
        mov dword ptr [ebp - 8], 1
        and esi, 0xffffbfff
        jmp L_005a9b90_044
L_005a9b90_108:
        cmp dword ptr [ebp - 8], ebx
        jne L_005a9b90_124
        mov dword ptr [ebp - 8], 1
        or esi, 0x4000
        jmp L_005a9b90_044
L_005a9b90_11f:
        test ch, 0xc0
        je L_005a9b90_12b
L_005a9b90_124:
        xor edx, edx
        jmp L_005a9b90_044
L_005a9b90_12b:
        or ch, 0x80
        jmp L_005a9b90_044
L_005a9b90_133:
        push 0x1a4
        push dword ptr [ebp + 0x10]
        push ecx
        push dword ptr [ebp + 8]
        call crt_sopen_005ad2ea
        mov ecx, eax
        add esp, 0x10
        cmp ecx, ebx
        jge L_005a9b90_151
L_005a9b90_14d:
        xor eax, eax
        jmp L_005a9b90_16b
L_005a9b90_151:
        mov eax, dword ptr [ebp + 0x14]
        inc dword ptr [formatter_output_allocations_006afcf8]
        mov dword ptr [eax + 0xc], esi
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 8], ebx
        mov dword ptr [eax + 0x1c], ebx
        mov dword ptr [eax + 0x10], ecx
L_005a9b90_16b:
        pop edi
        pop esi
        pop ebx
        leave
        ret
    }
}
}
