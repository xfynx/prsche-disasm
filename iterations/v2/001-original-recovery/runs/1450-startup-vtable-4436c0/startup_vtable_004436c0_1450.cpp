// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_004436c0_1450.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_004436c0(void* self, void* unused, void* out, int unused2) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [ecx + 0xe8]
        push esi
        push edi
        fld dword ptr [eax + 0x3b4]
        lea ecx, [eax + 0x330]
        mov eax, dword ptr [esp + 0x1c]
        mov esi, ecx
        mov edi, eax
        mov ecx, dword ptr [esi]
        fstp dword ptr [esp + 0x14]
        mov edx, dword ptr [esi + 4]
        mov esi, dword ptr [esi + 8]
        mov dword ptr [edi], ecx
        mov dword ptr [edi + 4], edx
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [edi + 8], esi
        mov dword ptr [edi + 0xc], edx
        pop edi
        pop esi
        add esp, 0x10
        ret 8
    }
}
}
