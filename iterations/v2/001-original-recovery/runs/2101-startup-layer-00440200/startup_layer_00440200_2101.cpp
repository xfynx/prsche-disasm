// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440200_2101.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall tree_node_remove_00440200(void* self, void* unused_edx, void* node) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push ecx
        mov eax, esp
        mov dword ptr [eax], edx
        call callee_00440560
        ret 4
    }
}
}
