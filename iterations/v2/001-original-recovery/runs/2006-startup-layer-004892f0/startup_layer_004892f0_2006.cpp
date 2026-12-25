// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004892f0_2006.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004892f0(void* self, void* unused_edx, void* buffer, unsigned int count) {
    __asm {
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x10]
        push esi
        xor esi, esi
        mov ebx, ecx
        test ebp, ebp
        jbe L_004892f0_074
        push edi
        mov edi, dword ptr [esp + 0x14]
L_004892f0_014:
        mov al, byte ptr [ebx + 4]
        test al, al
        je L_004892f0_023
        mov eax, dword ptr [edi + esi*8]
        or al, 1
        mov dword ptr [edi + esi*8], eax
L_004892f0_023:
        mov ecx, dword ptr [ebx + 8]
        test ecx, ecx
        je L_004892f0_03f
        mov eax, dword ptr [ecx]
        lea edx, [esp + 0x18]
        push esi
        push edx
        call dword ptr [eax + 0x18]
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [edi + esi*8]
        or ecx, eax
        mov dword ptr [edi + esi*8], ecx
L_004892f0_03f:
        mov ecx, dword ptr [ebx + 0xc]
        test ecx, ecx
        je L_004892f0_05b
        mov edx, dword ptr [ecx]
        lea eax, [esp + 0x14]
        push esi
        push eax
        call dword ptr [edx + 8]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [edi + esi*8]
        or eax, ecx
        mov dword ptr [edi + esi*8], eax
L_004892f0_05b:
        mov edx, dword ptr [ebx + 0x1c]
        test dword ptr [edx + esi*8], 0x400000
        je L_004892f0_06e
        or dword ptr [edi + esi*8], 0x400000
L_004892f0_06e:
        inc esi
        cmp esi, ebp
        jb L_004892f0_014
        pop edi
L_004892f0_074:
        pop esi
        pop ebp
        pop ebx
        ret 8
    }
}
}
