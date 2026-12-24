// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00430870_1790.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00430870(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2) {
    __asm {
        sub esp, 8
        mov eax, dword ptr [esp + 0x10]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x1c]
        push eax
        push ecx
        call sink_004206e0
        add esp, 8
        call sink_00420b90
        mov ebx, edx
        mov edi, eax
        push ebx
        push edi
        mov ecx, esi
        call sink_004342e0
        call sink_00420860
        mov dword ptr [esp + 0x1c], edi
        call sink_004205a0
        mov ecx, dword ptr [esi + 0xc4]
        add eax, edi
        push ebx
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        call sink_00420860
        mov ebp, eax
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x1c], edi
        call sink_004205a0
        mov ecx, dword ptr [esi + 0xd8]
        lea edx, [edi + ebp]
        sub edx, eax
        mov eax, ebx
        mov ebp, dword ptr [ecx]
        push eax
        push edx
        call dword ptr [ebp + 0xc]
        call sink_00420860
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x10], edi
        mov ebp, ebx
        call sink_004205a0
        mov ecx, eax
        mov eax, 0x66666667
        imul dword ptr [esp + 0x20]
        sar edx, 1
        mov eax, edx
        add ecx, edi
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esi + 0xc8]
        add ebp, edx
        mov edx, dword ptr [eax]
        push ebp
        push ecx
        mov ecx, eax
        call dword ptr [edx + 0xc]
        call sink_00420860
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x10], edi
        mov ebp, ebx
        call sink_004205a0
        mov ecx, dword ptr [esp + 0x1c]
        add ecx, edi
        sub ecx, eax
        mov eax, 0x66666667
        imul dword ptr [esp + 0x20]
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esi + 0xdc]
        add ebp, edx
        mov edx, dword ptr [eax]
        push ebp
        push ecx
        mov ecx, eax
        call dword ptr [edx + 0xc]
        call sink_00420860
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x10], edi
        mov ebp, ebx
        call sink_004205a0
        mov ecx, eax
        mov eax, dword ptr [esp + 0x20]
        add ecx, edi
        lea edx, [eax + eax]
        mov eax, 0x66666667
        imul edx
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esi + 0xcc]
        add ebp, edx
        mov edx, dword ptr [eax]
        push ebp
        push ecx
        mov ecx, eax
        call dword ptr [edx + 0xc]
        call sink_00420860
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x10], edi
        mov ebp, ebx
        call sink_004205a0
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x20]
        add ecx, edi
        add edx, edx
        sub ecx, eax
        mov eax, 0x66666667
        imul edx
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esi + 0xe0]
        add ebp, edx
        mov edx, dword ptr [eax]
        push ebp
        push ecx
        mov ecx, eax
        call dword ptr [edx + 0xc]
        mov eax, dword ptr [esi + 0xd0]
        push ebx
        push edi
        lea ecx, [esp + 0x24]
        mov ebp, dword ptr [eax]
        push 3
        push ecx
        mov ecx, esi
        call sink_0042ffb0
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [esi + 0xd0]
        push edx
        mov eax, dword ptr [eax]
        push eax
        call dword ptr [ebp + 0xc]
        mov ecx, dword ptr [esi + 0xe4]
        push ebx
        push edi
        lea edx, [esp + 0x24]
        mov ebp, dword ptr [ecx]
        push 3
        push edx
        mov ecx, esi
        call sink_00430080
        mov ecx, dword ptr [eax + 4]
        push ecx
        mov ecx, dword ptr [esi + 0xe4]
        mov edx, dword ptr [eax]
        push edx
        call dword ptr [ebp + 0xc]
        mov eax, dword ptr [esi + 0xd4]
        mov ebp, dword ptr [eax]
        push ebx
        push edi
        lea ecx, [esp + 0x24]
        push 4
        push ecx
        mov ecx, esi
        call sink_0042ffb0
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [esi + 0xd4]
        push edx
        mov eax, dword ptr [eax]
        push eax
        call dword ptr [ebp + 0xc]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 8
    }
}
}
