// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048c840_1606.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0048c840(void*, void*, unsigned int, unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        mov esi, ecx
        push 0x3f
        mov ecx, dword ptr [esp + 0xc]
        push ecx
        push esi
        mov dword ptr [esi + 0x40], eax
        call formatter_error_copy_n_005a28a0
        add esp, 0xc
        mov byte ptr [esi + 0x3f], 0
        mov eax, esi
        pop esi
        ret 8
    }
}
}
