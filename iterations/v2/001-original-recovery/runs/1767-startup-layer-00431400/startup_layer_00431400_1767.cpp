// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00431400_1767.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00431400(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5) {
    __asm {
        mov eax, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 8]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x1c]
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x14]
        push edi
        push eax
        mov eax, dword ptr [esp + 0x14]
        push ecx
        mov ecx, dword ptr [esi + 0x14]
        push edx
        push eax
        mov ecx, dword ptr [ecx + 4]
        call sink_00536970
        lea edx, [esp + 0x1c]
        push edi
        push edx
        mov edx, dword ptr [esi + 0x14]
        lea eax, [esp + 0x20]
        lea ecx, [esp + 0x1c]
        push eax
        push ecx
        mov ecx, dword ptr [edx + 4]
        push offset data_005cd0d4
        call sink_00536970
        pop edi
        pop esi
        ret 0x14
    }
}
}
