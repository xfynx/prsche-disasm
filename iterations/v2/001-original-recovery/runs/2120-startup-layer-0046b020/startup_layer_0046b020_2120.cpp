// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046b020_2120.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0046b020(void* self, void* unused_edx, void* out) {
    __asm {
        sub esp, 0x6c
        push ebx
        push esi
        mov esi, ecx
        push edi
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x14], 0
        lea eax, [esi + 0x94]
        mov dword ptr [esp + 0x18], 0
        mov edi, eax
        mov ebx, eax
        mov dword ptr [esp + 0x20], 0
        mov dword ptr [esp + 0x24], 0
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x28], 0
        mov edx, dword ptr [edi + 4]
        mov edi, dword ptr [edi + 8]
        mov dword ptr [ebx], ecx
        lea ecx, [esp + 0xc]
        mov dword ptr [ebx + 4], edx
        mov edx, dword ptr [esi]
        mov dword ptr [ebx + 8], edi
        fld dword ptr [eax]
        fmul dword ptr [data_005b3ca0]
        lea eax, [esp + 0x30]
        push eax
        lea eax, [esp + 0x58]
        push ecx
        push eax
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esi + 0x98]
        fmul dword ptr [data_005b3ca0]
        mov ecx, esi
        fstp dword ptr [esp + 0x28]
        fld dword ptr [esi + 0x9c]
        fmul dword ptr [data_005b3ca0]
        fstp dword ptr [esp + 0x38]
        call dword ptr [edx + 0x40]
        push eax
        call callee_00532470
        mov eax, dword ptr [esp + 0x88]
        lea edi, [esi + 0xa0]
        mov ecx, 9
        lea esi, [esp + 0x3c]
        rep movsd
        mov ecx, 9
        lea esi, [esp + 0x3c]
        mov edi, eax
        add esp, 0xc
        rep movsd
        pop edi
        pop esi
        pop ebx
        add esp, 0x6c
        ret 4
    }
}
}
