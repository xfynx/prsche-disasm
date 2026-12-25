// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042def0_2150.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0042def0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [data_005b2ef0]
        push edi
        lea eax, [ecx*8]
        sub eax, ecx
        add eax, 0xb4
        cdq
        sub eax, edx
        mov ecx, eax
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        sar ecx, 1
        sar eax, 1
        sub eax, ecx
        mov dword ptr [esi + 0x16c], eax
        mov edx, dword ptr [render_display_actual_height_00619788]
        add edx, -0x1e
        mov ecx, eax
        mov eax, edx
        mov dword ptr [esi + 0x170], edx
        mov dword ptr [esi + 0x12c], ecx
        mov dword ptr [esi + 0x130], eax
        mov edx, dword ptr [data_005b2ef0]
        mov dword ptr [esi + 0x138], eax
        lea edx, [ecx + edx + 0x1e]
        add ecx, -3
        mov dword ptr [esi + 0x134], edx
        mov edi, dword ptr [data_005b2ef0]
        mov dword ptr [esi + 0x140], eax
        lea edx, [edx + edi + 0x1e]
        mov dword ptr [esi + 0x13c], edx
        mov edi, dword ptr [data_005b2ef0]
        mov dword ptr [esi + 0x148], eax
        lea edx, [edx + edi + 0x1e]
        mov dword ptr [esi + 0x144], edx
        mov edi, dword ptr [data_005b2ef0]
        mov dword ptr [esi + 0x150], eax
        lea edx, [edx + edi + 0x1e]
        mov dword ptr [esi + 0x14c], edx
        mov edi, dword ptr [data_005b2ef0]
        mov dword ptr [esi + 0x158], eax
        lea edx, [edi + edx + 0x1e]
        mov dword ptr [esi + 0x154], edx
        mov edi, dword ptr [data_005b2ef0]
        mov dword ptr [esi + 0x160], eax
        add eax, -3
        lea edx, [edx + edi + 0x1e]
        mov dword ptr [esi + 0x168], eax
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0x164], ecx
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x15c], edx
        mov edx, dword ptr [esp + 0xc]
        push eax
        push ecx
        push edx
        mov ecx, esi
        call sink_004340a0
        mov eax, dword ptr [esi + 0x168]
        mov ecx, dword ptr [esi + 0x164]
        push eax
        push ecx
        mov ecx, esi
        call sink_004342e0
        pop edi
        pop esi
        ret 0xc
    }
}
}
