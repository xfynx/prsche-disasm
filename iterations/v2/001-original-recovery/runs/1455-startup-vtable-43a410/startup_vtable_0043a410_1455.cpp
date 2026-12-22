// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043a410_1455.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0043a410(void* self, void* unused, float* out) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [ecx + 0xf4]
        lea ecx, [eax + 0x370]
        mov edx, dword ptr [eax + 0x370]
        mov dword ptr [esp], edx
        fld dword ptr [esp]
        fmul dword ptr [eax + 0x3ac]
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [esp + 4], edx
        mov ecx, dword ptr [ecx + 8]
        fstp dword ptr [esp]
        fld dword ptr [esp + 4]
        fmul dword ptr [eax + 0x3ac]
        mov dword ptr [esp + 8], ecx
        mov ecx, dword ptr [esp]
        fstp dword ptr [esp + 4]
        fld dword ptr [esp + 8]
        fmul dword ptr [eax + 0x3ac]
        mov eax, dword ptr [esp + 0x10]
        mov edx, eax
        fstp dword ptr [esp + 8]
        mov dword ptr [edx], ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [edx + 4], ecx
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [edx + 8], ecx
        add esp, 0xc
        ret 4
    }
}
}
