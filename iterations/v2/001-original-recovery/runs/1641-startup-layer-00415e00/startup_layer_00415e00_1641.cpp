// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00415e00_1641.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00415e00(void*, void*) {
    __asm {
        push ebx
        push esi
        mov esi, offset startup_block_00606af0.after
        mov eax, offset startup_block_00606af0.words
        xor edx, edx
L_00415e00_00e:
        xor ecx, ecx
L_00415e00_010:
        xor ebx, ebx
        cmp ecx, 1
        setl bl
        mov dword ptr [eax], ebx
        mov byte ptr [eax - 0xfff], dl
        mov byte ptr [eax - 0xffe], dl
        mov byte ptr [eax - 0xffd], dl
        mov byte ptr [eax - 0x1000], dl
        inc ecx
        add eax, 4
        cmp ecx, 0x80
        jl L_00415e00_010
        mov dword ptr [esi], 1
        add esi, 4
        cmp eax, offset startup_block_00606af0.tail
        jl L_00415e00_00e
        pop esi
        mov dword ptr [startup_block_00606af0.tail], edx
        mov dword ptr [startup_flags_005cc818], edx
        mov byte ptr [startup_flags_005cc818.at_81d], dl
        mov byte ptr [startup_flags_005cc818.at_81c], dl
        pop ebx
        ret
    }
}
}
