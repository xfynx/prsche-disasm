// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00443270_1906.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00443270(void* self, void* unused_edx, int a1, int a2, int a3, int a4) {
    __asm {
        mov edx, dword ptr [esp + 8]
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        mov cl, byte ptr [esp + 0xc]
        mov dword ptr [eax + 4], edx
        mov dx, word ptr [esp + 0xe]
        mov byte ptr [eax + 8], cl
        mov ecx, dword ptr [esp + 0x10]
        mov word ptr [eax + 0xa], dx
        mov dword ptr [eax + 0xc], ecx
        ret 0x10
    }
}
}
