// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040e5a0_1484.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_403e40_call_0040e5a0(void* self, void* unused_edx, unsigned int index, int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [startup_counter_006ac4]
        push ebx
        mov ebx, dword ptr [ecx + eax*4 + 0x198]
        sub edx, ebx
        xor ebx, ebx
        cmp edx, 0xa00
        mov edx, dword ptr [esp + 0xc]
        setle bl
        mov dword ptr [edx], ebx
        mov edx, dword ptr [startup_counter_006ac4]
        mov dword ptr [ecx + eax*4 + 0x198], edx
        mov edx, dword ptr [ecx]
        cmp eax, edx
        pop ebx
        jge L_0040e5a0_040
        mov eax, dword ptr [ecx + eax*4 + 8]
        ret 8
L_0040e5a0_040:
        xor eax, eax
        ret 8
    }
}
}
