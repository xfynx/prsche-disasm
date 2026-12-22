// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00403650_1498.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00403650(void* self, void* unused_edx, void* argument) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        push edi
        push eax
        mov dword ptr [esi + 8], eax
        mov eax, dword ptr [esi + 4]
        push eax
        call startup_403e40_call_0040e6e0
        mov eax, dword ptr [esi + 8]
        lea edx, [esi + 0x14]
        fstp dword ptr [esi + 0xc]
        movsx ecx, word ptr [eax + 8]
        add eax, 0x330
        push edx
        push eax
        mov eax, dword ptr [esi + 4]
        add eax, 0x330
        mov dword ptr [esi + 0x10], ecx
        push eax
        push 1
        call vec3_sub_batch_00532330
        mov eax, dword ptr [esi + 8]
        lea edx, [esi + 0x20]
        add esp, 0x18
        lea ecx, [eax + 0x330]
        mov edi, dword ptr [eax + 0x330]
        mov dword ptr [edx], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], edi
        pop edi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], ecx
        mov edx, dword ptr [esi + 4]
        fld dword ptr [edx + 0xed0]
        fsub dword ptr [eax + 0xed0]
        fstp dword ptr [esi + 0x2c]
        mov ecx, dword ptr [eax + 0xed0]
        mov dword ptr [esi + 0x30], ecx
        mov edx, dword ptr [eax + 0x1020]
        mov dword ptr [esi + 0x34], edx
        mov eax, dword ptr [eax + 0xec0]
        mov dword ptr [esi + 0x38], eax
        pop esi
        ret 4
    }
}
}
