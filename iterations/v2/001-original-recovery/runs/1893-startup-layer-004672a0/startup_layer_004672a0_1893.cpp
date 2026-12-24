// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004672a0_1893.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004672a0(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esi + 0x10]
        mov ecx, dword ptr [edi + 0xc]
        call sink_00539180
        xor eax, eax
        mov byte ptr [edi + 0x134], al
        mov dword ptr [esi + 0x10], eax
        pop edi
        pop esi
        ret
    }
}
}
