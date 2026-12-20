// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_443ca0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00443ca0(const unsigned char* in, unsigned char* out) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 8
        mov ecx, dword ptr [ebp + 8]
        push ebx
        push esi
        push edi
        mov al, byte ptr [ecx + 2]
        mov dl, byte ptr [ecx + 1]
        lea edi, [ecx + 2]
        lea ebx, [ecx + 1]
        cmp al, dl
        mov eax, ebx
        jb L_00443ca0_020
        mov eax, edi
L_00443ca0_020:
        mov dl, byte ptr [ecx]
        cmp byte ptr [eax], dl
        jae L_00443ca0_028
        mov eax, ecx
L_00443ca0_028:
        xor ecx, ecx
        mov cl, byte ptr [eax]
        mov al, byte ptr [ebx]
        cmp al, byte ptr [edi]
        mov eax, ebx
        jb L_00443ca0_036
        mov eax, edi
L_00443ca0_036:
        cmp dl, byte ptr [eax]
        jae L_00443ca0_03d
        mov eax, dword ptr [ebp + 8]
L_00443ca0_03d:
        xor edx, edx
        mov dl, byte ptr [eax]
        mov eax, dword ptr [ebp + 0xc]
        test ecx, ecx
        mov esi, edx
        mov byte ptr [eax + 2], cl
        je L_00443ca0_061
        mov eax, ecx
        shl edx, 8
        shl eax, 8
        sub edx, esi
        sub eax, ecx
        sub eax, edx
        xor edx, edx
        div ecx
        jmp L_00443ca0_063
L_00443ca0_061:
        xor eax, eax
L_00443ca0_063:
        mov edx, dword ptr [ebp + 0xc]
        test al, al
        mov byte ptr [edx + 1], al
        jne L_00443ca0_077
        pop edi
        pop esi
        mov byte ptr [edx], 0xfe
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00443ca0_077:
        mov eax, ecx
        mov dword ptr [ebp - 4], 0
        sub eax, esi
        mov dword ptr [ebp - 8], eax
        xor eax, eax
        mov al, byte ptr [edi]
        fild qword ptr [ebp - 8]
        cmp eax, ecx
        jne L_00443ca0_0a5
        mov eax, dword ptr [ebp + 8]
        xor ecx, ecx
        mov cl, byte ptr [ebx]
        xor edx, edx
        mov dl, byte ptr [eax]
        sub ecx, edx
        mov dword ptr [ebp + 8], ecx
        fidivr dword ptr [ebp + 8]
        jmp L_00443ca0_0e6
L_00443ca0_0a5:
        xor edx, edx
        mov dl, byte ptr [ebx]
        mov esi, edx
        cmp esi, ecx
        jne L_00443ca0_0c6
        mov edx, dword ptr [ebp + 8]
        xor ecx, ecx
        mov cl, byte ptr [edx]
        sub ecx, eax
        mov dword ptr [ebp + 8], ecx
        fidivr dword ptr [ebp + 8]
        fadd dword ptr [float_005b2580]
        jmp L_00443ca0_0e6
L_00443ca0_0c6:
        mov edi, dword ptr [ebp + 8]
        xor edx, edx
        mov dl, byte ptr [edi]
        cmp edx, ecx
        jne L_00443ca0_0e1
        sub eax, esi
        mov dword ptr [ebp + 8], eax
        fidivr dword ptr [ebp + 8]
        fadd qword ptr [double_005b3878]
        jmp L_00443ca0_0e6
L_00443ca0_0e1:
        fstp st(0)
        fld dword ptr [ebp + 8]
L_00443ca0_0e6:
        fmul dword ptr [float_005b3874]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov ecx, dword ptr [ebp + 0xc]
        mov al, byte ptr [ebp - 4]
        pop edi
        pop esi
        mov byte ptr [ecx], al
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
