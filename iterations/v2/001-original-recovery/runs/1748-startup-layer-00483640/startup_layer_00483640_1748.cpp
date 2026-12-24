// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483640_1748.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00483640(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        push eax
        call sink_00477ba0
        mov dword ptr [esi], offset data_005b4814
        mov eax, esi
        pop esi
        ret 4
    }
}
}
