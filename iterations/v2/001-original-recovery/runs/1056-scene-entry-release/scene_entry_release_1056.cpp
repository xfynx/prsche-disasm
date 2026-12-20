// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_entry_release_1056.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sim_scene_entry_release_00456300(void* node) {
    __asm {
        mov eax, dword ptr [esp + 4]
        add eax, 0xc
        ret
    }
}
}
