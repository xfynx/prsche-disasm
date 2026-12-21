// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040cca0_1405.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_0040cca0(void* self, void* unused_edx, void* record, void* source) {
    __asm {
        push ebx
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esp + 0x10]
        cmp dword ptr [esi + 0x48], edi
        je L_0040cca0_017
        push edi
        lea ecx, [esi + 8]
        call startup_403e40_call_00403650
L_0040cca0_017:
        mov eax, dword ptr [esp + 0x14]
        lea ecx, [esi + 0x4c]
        mov dword ptr [esi + 0x48], edi
        mov edx, ecx
        mov ebx, dword ptr [eax]
        mov dword ptr [edx], ebx
        mov ebx, dword ptr [eax + 4]
        mov dword ptr [edx + 4], ebx
        or ebx, 0xffffffff
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edx + 8], eax
        xor edx, edx
        mov dword ptr [esi + 0x58], edx
        mov dword ptr [esi + 0x5c], edx
        fld dword ptr [edi + 0x3a8]
        fchs
        fld dword ptr [ecx]
        fcompp
        fnstsw ax
        test ah, 1
        je L_0040cca0_056
        mov dword ptr [esi + 0x5c], ebx
        jmp L_0040cca0_06c
L_0040cca0_056:
        fld dword ptr [ecx]
        fcomp dword ptr [edi + 0x3a8]
        fnstsw ax
        test ah, 0x41
        jne L_0040cca0_06c
        mov dword ptr [esi + 0x5c], 1
L_0040cca0_06c:
        fld dword ptr [edi + 0x3b0]
        fchs
        fcomp dword ptr [esi + 0x54]
        fnstsw ax
        test ah, 0x41
        jne L_0040cca0_083
        mov dword ptr [esi + 0x58], ebx
        jmp L_0040cca0_09a
L_0040cca0_083:
        fld dword ptr [esi + 0x54]
        fcomp dword ptr [edi + 0x3b0]
        fnstsw ax
        test ah, 0x41
        jne L_0040cca0_09a
        mov dword ptr [esi + 0x58], 1
L_0040cca0_09a:
        mov ecx, esi
        mov dword ptr [esi + 0x70], edx
        mov dword ptr [esi + 0x74], edx
        mov dword ptr [esi + 0x78], edx
        call startup_frame_finish_0040cd70
        pop edi
        pop esi
        pop ebx
        ret 8
    }
}
}
