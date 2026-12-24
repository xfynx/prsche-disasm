// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00441140_1945.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00441140(void* self, void* unused_edx, int value) {
    __asm {
        mov edx, dword ptr [ecx + 0x54]
        mov dword ptr [ecx + 0x58], 0
        push esi
        mov eax, dword ptr [edx]
        mov edx, dword ptr [edx + 4]
        cmp eax, edx
        je L_00441140_02f
        mov esi, dword ptr [esp + 8]
L_00441140_018:
        cmp esi, dword ptr [eax]
        jb L_00441140_021
        cmp esi, dword ptr [eax + 4]
        jbe L_00441140_02c
L_00441140_021:
        add eax, 0x48
        cmp eax, edx
        jne L_00441140_018
        pop esi
        ret 4
L_00441140_02c:
        mov dword ptr [ecx + 0x58], eax
L_00441140_02f:
        pop esi
        ret 4
    }
}
}
