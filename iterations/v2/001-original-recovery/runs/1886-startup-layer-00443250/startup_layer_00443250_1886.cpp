// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00443250_1886.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00443250(void* self, void* unused_edx, int source) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov dl, byte ptr [ecx + 4]
        mov byte ptr [eax + 4], dl
        mov cx, word ptr [ecx + 6]
        mov word ptr [eax + 6], cx
        ret 4
    }
}
}
