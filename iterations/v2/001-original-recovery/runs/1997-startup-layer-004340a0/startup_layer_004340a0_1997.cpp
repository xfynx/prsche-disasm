// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004340a0_1997.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004340a0(void* self, void* unused_edx, unsigned int arg1, unsigned int arg2, unsigned int arg3) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [ecx + 0x24]
        mov dword ptr [ecx + 0x10], eax
        push edi
        mov edi, dword ptr [ecx + 0x28]
        mov dword ptr [ecx + 0x14], edx
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0xc], esi
        fild dword ptr [esp + 0xc]
        add edi, edx
        add eax, esi
        mov dword ptr [esp + 0x14], edi
        xor edi, edi
        fstp dword ptr [ecx + 0x74]
        fild dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [ecx + 0x9c], edx
        mov dword ptr [ecx + 0x7c], edi
        mov edx, 0x3f800000
        fst dword ptr [ecx + 0x78]
        fild dword ptr [esp + 0x14]
        mov dword ptr [ecx + 0x8c], edi
        pop edi
        mov dword ptr [ecx + 0x80], edx
        mov dword ptr [ecx + 0x90], edx
        fstp dword ptr [ecx + 0x84]
        pop esi
        fstp dword ptr [ecx + 0x88]
        ret 0xc
    }
}
}
