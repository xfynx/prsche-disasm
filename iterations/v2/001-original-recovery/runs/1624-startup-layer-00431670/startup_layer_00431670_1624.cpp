// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00431670_1624.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00431670(void*, void*) {
    __asm {
        push ebx
        push esi
        push edi
        mov esi, ecx
        call sink_00420820
        mov edi, eax
        mov ebx, edx
        call sink_00420b70
        push 1
        push offset sink_00420b70
        push offset sink_004206a0
        push ebx
        push edi
        push edx
        push eax
        mov ecx, esi
        call sink_0041c740
        xor eax, eax
        mov dword ptr [esi], offset data_005b31a0
        mov dword ptr [esi + 0xe0], eax
        mov dword ptr [esi + 0xe4], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
