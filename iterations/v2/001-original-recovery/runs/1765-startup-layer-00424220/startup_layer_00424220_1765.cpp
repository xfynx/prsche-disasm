// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00424220_1765.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl scene_rb_tree_rotate_left_00424220(void* node, void** root) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [ecx + 0xc]
        mov edx, dword ptr [eax + 8]
        mov dword ptr [ecx + 0xc], edx
        mov edx, dword ptr [eax + 8]
        test edx, edx
        je L_00424220_017
        mov dword ptr [edx + 4], ecx
L_00424220_017:
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [esp + 8]
        cmp ecx, dword ptr [edx]
        jne L_00424220_02e
        mov dword ptr [edx], eax
        mov dword ptr [eax + 8], ecx
        mov dword ptr [ecx + 4], eax
        ret
L_00424220_02e:
        mov edx, dword ptr [ecx + 4]
        cmp ecx, dword ptr [edx + 8]
        jne L_00424220_040
        mov dword ptr [edx + 8], eax
        mov dword ptr [eax + 8], ecx
        mov dword ptr [ecx + 4], eax
        ret
L_00424220_040:
        mov dword ptr [edx + 0xc], eax
        mov dword ptr [eax + 8], ecx
        mov dword ptr [ecx + 4], eax
        ret
    }
}
}
