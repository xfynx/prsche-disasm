// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042f700_1622.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042f700(void*, void*) {
    __asm {
        push ebx
        push esi
        push edi
        mov esi, ecx
        call sink_00420880
        mov edi, eax
        mov ebx, edx
        call sink_00420ba0
        push 1
        push offset sink_00420ba0
        push offset sink_00420700
        push ebx
        push edi
        push edx
        push eax
        mov ecx, esi
        call sink_0041c740
        mov dword ptr [esi], offset data_005b30e0
        mov eax, esi
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
