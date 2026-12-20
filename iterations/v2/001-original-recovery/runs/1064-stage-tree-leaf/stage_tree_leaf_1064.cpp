// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stage_tree_leaf_1064.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall sim_stage_tree_leaf_00455810(void* self, void* unused_edx, void* node) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push ecx
        mov eax, esp
        mov dword ptr [eax], edx
        call sim_stage_tree_insert_0043fa80
        ret 4
    }
}
}
