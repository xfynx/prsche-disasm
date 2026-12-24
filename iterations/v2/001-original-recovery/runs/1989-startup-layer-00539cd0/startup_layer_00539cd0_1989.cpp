// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539cd0_1989.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00539cd0(void* self, void* unused_edx, void* a, void* b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov edx, dword ptr [eax]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], edx
        xor edx, edx
        mov dword ptr [ecx + 0xc], edx
        mov esi, dword ptr [eax + 0xc]
        mov dword ptr [ecx + 0x10], esi
        mov esi, dword ptr [eax + 0x10]
        mov dword ptr [ecx + 0x14], esi
        mov esi, dword ptr [eax + 0x14]
        mov dword ptr [ecx + 0x18], esi
        mov dword ptr [ecx + 0x1c], edx
        mov esi, dword ptr [eax + 0x18]
        mov dword ptr [ecx + 0x20], esi
        mov esi, dword ptr [eax + 0x1c]
        mov dword ptr [ecx + 0x24], esi
        mov eax, dword ptr [eax + 0x20]
        mov dword ptr [ecx + 0x28], eax
        mov eax, dword ptr [esp + 0xc]
        mov dword ptr [ecx + 0x2c], edx
        pop esi
        mov edx, dword ptr [eax]
        mov dword ptr [ecx + 0x30], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 0x34], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx + 0x38], eax
        mov dword ptr [ecx + 0x3c], 0x3f800000
        ret 8
    }
}
}
