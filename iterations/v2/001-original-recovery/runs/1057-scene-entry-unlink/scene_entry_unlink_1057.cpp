// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_entry_unlink_1057.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl scene_node_link_004562f0(void* node) {
    __asm {
        mov eax, dword ptr [esp + 4]
        add eax, 8
        ret
    }
}
}
