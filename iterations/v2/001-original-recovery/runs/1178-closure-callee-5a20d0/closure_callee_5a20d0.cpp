// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5a20d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl child_005a20d0(const void* buffer, std::uint32_t size, std::uint32_t count, void* stream) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ebx
        push esi
        push edi
        mov edi, dword ptr [ebp + 0xc]
        imul edi, dword ptr [ebp + 0x10]
        mov ebx, dword ptr [ebp + 8]
        mov ecx, edi
        test edi, edi
        mov dword ptr [ebp - 4], edi
        mov dword ptr [ebp + 8], ecx
        jne L_005a20d0_024
        xor eax, eax
        jmp L_005a20d0_0cd
L_005a20d0_024:
        mov esi, dword ptr [ebp + 0x14]
        test word ptr [esi + 0xc], 0x10c
        je L_005a20d0_037
        mov eax, dword ptr [esi + 0x18]
        mov dword ptr [ebp + 0x14], eax
        jmp L_005a20d0_043
L_005a20d0_037:
        mov dword ptr [ebp + 0x14], 0x1000
        jmp L_005a20d0_043
L_005a20d0_040:
        mov ecx, dword ptr [ebp + 8]
L_005a20d0_043:
        test word ptr [esi + 0xc], 0x10c
        je L_005a20d0_075
        mov eax, dword ptr [esi + 4]
        test eax, eax
        je L_005a20d0_075
        cmp ecx, eax
        mov edi, ecx
        jb L_005a20d0_05a
        mov edi, eax
L_005a20d0_05a:
        push edi
        push dword ptr [esi]
        push ebx
        call formatter_small_copy_005a7ad0
        sub dword ptr [ebp + 8], edi
        sub dword ptr [esi + 4], edi
        add dword ptr [esi], edi
        add esp, 0xc
        add ebx, edi
        mov edi, dword ptr [ebp - 4]
        jmp L_005a20d0_0c0
L_005a20d0_075:
        cmp ecx, dword ptr [ebp + 0x14]
        jb L_005a20d0_0a8
        cmp dword ptr [ebp + 0x14], 0
        mov eax, ecx
        je L_005a20d0_08b
        xor edx, edx
        div dword ptr [ebp + 0x14]
        mov eax, ecx
        sub eax, edx
L_005a20d0_08b:
        push eax
        push ebx
        push dword ptr [esi + 0x10]
        call child_005a7886
        add esp, 0xc
        test eax, eax
        je L_005a20d0_0d2
        cmp eax, -1
        je L_005a20d0_0d8
        sub dword ptr [ebp + 8], eax
        add ebx, eax
        jmp L_005a20d0_0c0
L_005a20d0_0a8:
        push esi
        call child_005a77aa
        cmp eax, -1
        pop ecx
        je L_005a20d0_0dc
        mov byte ptr [ebx], al
        mov eax, dword ptr [esi + 0x18]
        inc ebx
        dec dword ptr [ebp + 8]
        mov dword ptr [ebp + 0x14], eax
L_005a20d0_0c0:
        cmp dword ptr [ebp + 8], 0
        jne L_005a20d0_040
        mov eax, dword ptr [ebp + 0x10]
L_005a20d0_0cd:
        pop edi
        pop esi
        pop ebx
        leave
        ret
L_005a20d0_0d2:
        or dword ptr [esi + 0xc], 0x10
        jmp L_005a20d0_0dc
L_005a20d0_0d8:
        or dword ptr [esi + 0xc], 0x20
L_005a20d0_0dc:
        mov eax, edi
        xor edx, edx
        sub eax, dword ptr [ebp + 8]
        div dword ptr [ebp + 0xc]
        jmp L_005a20d0_0cd
    }
}
}
