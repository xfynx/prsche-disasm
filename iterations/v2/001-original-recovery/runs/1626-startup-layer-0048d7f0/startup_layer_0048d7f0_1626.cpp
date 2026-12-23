// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048d7f0_1626.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_0048d7f0(void*) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push eax
        call sink_0048d770
        add esp, 4
        cmp eax, -1
        jle L_0048d7f0_046
        mov ecx, dword ptr [data_00628c70]
        push esi
        push edi
        mov edi, 1
        mov esi, dword ptr [ecx + 0x260]
        mov ecx, dword ptr [esi]
        cmp ecx, esi
        je L_0048d7f0_041
L_0048d7f0_02b:
        mov edx, dword ptr [ecx + 8]
        mov edx, dword ptr [edx + 0x50]
        cmp edx, -1
        jle L_0048d7f0_03b
        cmp edx, eax
        jge L_0048d7f0_03b
        inc edi
L_0048d7f0_03b:
        mov ecx, dword ptr [ecx]
        cmp ecx, esi
        jne L_0048d7f0_02b
L_0048d7f0_041:
        mov eax, edi
        pop edi
        pop esi
        ret
L_0048d7f0_046:
        or eax, 0xffffffff
        ret
    }
}
}
