// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00477ba0_1902.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00477ba0(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        push eax
        mov esi, ecx
        push 0x41727469
        call child_00489160
        mov dword ptr [esi + 0x30], 0
        mov dword ptr [esi], 0x5b46e8
        mov eax, esi
        pop esi
        ret 4
    }
}
}
