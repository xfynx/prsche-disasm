// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stage_tree_child_1063.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sim_stage_tree_child_00455250(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx]
        ret
    }
}
}
