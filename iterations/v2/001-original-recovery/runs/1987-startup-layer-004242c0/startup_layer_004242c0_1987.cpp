// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004242c0_1987.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __cdecl sink_004242c0(const void* a, const void* b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        push ebx
        push esi
        mov esi, dword ptr [eax]
        mov eax, dword ptr [eax + 4]
        mov edx, dword ptr [ecx + 4]
        push edi
        mov edi, dword ptr [ecx]
        sub eax, esi
        sub edx, edi
        mov dword ptr [esp + 0x10], eax
        cmp edx, eax
        mov dword ptr [esp + 0x14], edx
        lea ecx, [esp + 0x14]
        jl L_004242c0_02d
        lea ecx, [esp + 0x10]
L_004242c0_02d:
        mov ecx, dword ptr [ecx]
        xor ebx, ebx
        repe cmpsb
        je L_004242c0_03a
        sbb ebx, ebx
        sbb ebx, -1
L_004242c0_03a:
        test ebx, ebx
        jne L_004242c0_057
        cmp eax, edx
        jge L_004242c0_050
        or ebx, 0xffffffff
        xor eax, eax
        test ebx, ebx
        pop edi
        pop esi
        setl al
        pop ebx
        ret
L_004242c0_050:
        xor ebx, ebx
        cmp eax, edx
        setg bl
L_004242c0_057:
        xor eax, eax
        pop edi
        test ebx, ebx
        pop esi
        pop ebx
        setl al
        ret
    }
}
}
