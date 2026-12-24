// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00441180_1946.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00441180(void* self, void* unused_edx, int a, int b) {
    __asm {
        mov edx, dword ptr [ecx + 0x58]
        test edx, edx
        je L_00441180_02d
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, dword ptr [esp + 0xc]
        and eax, 0xff
        mov ecx, dword ptr [ecx + 0x50]
        lea esi, [esi + eax*2]
        add eax, esi
        mov eax, dword ptr [edx + eax*4 + 8]
        push eax
        push 0
        call startup_context_table_lookup_0044d320
        pop esi
        ret 8
L_00441180_02d:
        xor eax, eax
        ret 8
    }
}
}
