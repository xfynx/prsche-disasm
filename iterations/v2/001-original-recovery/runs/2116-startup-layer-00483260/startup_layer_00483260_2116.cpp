// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483260_2116.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_00483260(void* self, void* unused_edx, std::uint32_t a, std::uint32_t b, std::uint32_t c) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0xc]
        push eax
        push ecx
        mov ecx, dword ptr [esi]
        push edx
        call callee_00482ea0
        mov eax, dword ptr [esi + 0xc]
        lea ecx, [eax + 1]
        mov dword ptr [esi + 0xc], ecx
        pop esi
        ret 0xc
    }
}
}
