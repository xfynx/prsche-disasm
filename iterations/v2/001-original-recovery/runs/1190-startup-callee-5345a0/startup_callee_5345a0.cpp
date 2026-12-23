// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5345a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl child_005345a0(void* self, void* argument) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 8]
        push eax
        push esi
        call render_descriptor_bits_00537f90
        movsx ecx, word ptr [esi + 6]
        movsx edx, word ptr [esi + 4]
        add esp, 4
        push eax
        push ecx
        push edx
        call render_display_texture_create_00535950
        mov dl, byte ptr [esi]
        lea ecx, [esi + 0x10]
        push 0x30
        push eax
        mov dword ptr [eax + 0x28], esi
        mov dword ptr [eax + 0x2c], ecx
        mov byte ptr [eax + 0xc], dl
        call resize_00569640
        add esp, 0x18
        pop esi
        ret
    }
}
}
