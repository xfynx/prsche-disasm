// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00423d70_1792.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00423d70(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4) {
    __asm {
        push esi
        mov esi, ecx
        mov byte ptr [esi + 0xee], 1
        call sink_00420e00
        test al, al
        je L_00423d70_049
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 0x10]
        or eax, 0xff000000
        mov dword ptr [esi + 0x5c], eax
        mov eax, dword ptr [esp + 0x14]
        or ecx, 0xff000000
        or edx, 0xff000000
        or eax, 0xff000000
        mov dword ptr [esi + 0x60], ecx
        mov dword ptr [esi + 0x64], edx
        mov dword ptr [esi + 0x68], eax
        pop esi
        ret 0x10
L_00423d70_049:
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 0xc]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x5c], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0x60], edx
        mov dword ptr [esi + 0x64], eax
        mov dword ptr [esi + 0x68], ecx
        pop esi
        ret 0x10
    }
}
}
