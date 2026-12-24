// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00536df0_1916.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00536df0(void*, void*) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push offset compare_00536e30
        push 4
        lea edx, [esp + 0xc]
        mov ecx, dword ptr [eax + 8]
        add eax, 0x10
        push ecx
        push eax
        push edx
        call original_binary_search_005a2f23
        mov ecx, eax
        add esp, 0x14
        test ecx, ecx
        je L_00536df0_02d
        xor eax, eax
        mov ax, word ptr [ecx + 2]
        ret
L_00536df0_02d:
        or eax, 0xffffffff
        ret
    }
}
}
