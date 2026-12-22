// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539bd0_1502.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall math_helper_00539bd0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    __asm {
        sub esp, 0x30
        fld dword ptr [esp + 0x34]
        fmul dword ptr [constant_005b3e84]
        mov eax, dword ptr [esp + 0x38]
        mov edx, dword ptr [esp + 0x40]
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x40]
        mov dword ptr [esp + 4], eax
        lea eax, [esp + 0x10]
        mov dword ptr [esp + 8], ecx
        fld st(0)
        mov dword ptr [esp + 0xc], edx
        push eax
        call audio_stream_ftol_005a0f98
        mov dword ptr [esp + 0x3c], eax
        push ecx
        fild dword ptr [esp + 0x40]
        lea ecx, [esp + 0xc]
        fsubr st,st(1)
        fstp dword ptr [esp]
        push ecx
        fstp st(0)
        call callee_005326c0
        mov edx, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x20]
        mov dword ptr [esi], edx
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [esi + 8], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esi + 0x10], edx
        mov edx, dword ptr [esp + 0x30]
        mov dword ptr [esi + 0x14], ecx
        mov ecx, dword ptr [esp + 0x34]
        add esp, 0xc
        mov dword ptr [esi + 4], eax
        mov dword ptr [esi + 0x18], edx
        mov edx, dword ptr [esp + 0x2c]
        mov dword ptr [esi + 0x20], ecx
        mov ecx, dword ptr [esp + 0x30]
        xor eax, eax
        mov dword ptr [esi + 0xc], eax
        mov dword ptr [esi + 0x1c], eax
        mov dword ptr [esi + 0x24], edx
        mov dword ptr [esi + 0x28], ecx
        mov dword ptr [esi + 0x2c], eax
        mov dword ptr [esi + 0x30], eax
        mov dword ptr [esi + 0x34], eax
        mov dword ptr [esi + 0x38], eax
        mov dword ptr [esi + 0x3c], 0x3f800000
        pop esi
        add esp, 0x30
        ret 0x10
    }
}
}
