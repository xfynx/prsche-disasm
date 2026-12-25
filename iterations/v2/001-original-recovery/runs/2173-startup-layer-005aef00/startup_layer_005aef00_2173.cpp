// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005aef00_2173.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sink_005aef00(const char* path, void* arg) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 4]
        push 0
        push eax
        push ecx
        call sink_005aed60
        add esp, 0xc
        ret
    }
}
}
