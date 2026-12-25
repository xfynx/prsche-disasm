// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041c910_2179.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0041c910(void* self, void* unused_edx, void* a1, void* a2) {
    __asm {
        sub esp, 0x18
        mov eax, dword ptr [esp + 0x20]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x2c]
        push eax
        push ecx
        call dword ptr [esi + 0xcc]
        add esp, 8
        call dword ptr [esi + 0xd0]
        mov edi, edx
        mov ebx, eax
        push edi
        push ebx
        mov ecx, esi
        call sink_004342e0
        lea edx, [esp + 0x2c]
        mov ecx, esi
        push edx
        call tiny_copy_a_004345d0
        mov ebp, dword ptr [eax]
        mov eax, dword ptr [eax + 4]
        mov dword ptr [esp + 0x2c], ebx
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x30], edi
        call sink_004205c0
        add eax, edi
        mov dword ptr [esp + 0x30], eax
        call sink_004205a0
        mov ecx, dword ptr [esi + 0xc8]
        sub ebp, eax
        mov eax, ebx
        mov edx, dword ptr [ecx]
        add eax, ebp
        mov ebp, dword ptr [esp + 0x30]
        push ebp
        push eax
        call dword ptr [edx + 0xc]
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [esp + 0x30], edi
        add edi, eax
        call sink_004205a0
        lea ecx, [esp + 0x10]
        add ebx, eax
        lea edx, [esp + 0x14]
        push ecx
        lea eax, [esp + 0x1c]
        push edx
        lea ecx, [esp + 0x24]
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0xc4]
        push 0x5ccad0
        call sink_00431400
        call sink_004205c0
        mov dword ptr [esp + 0x2c], eax
        fild dword ptr [esp + 0x2c]
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov esi, dword ptr [esi + 0xc4]
        sub edi, eax
        push edi
        push ebx
        mov edx, dword ptr [esi]
        mov ecx, esi
        call dword ptr [edx + 0xc]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret 8
    }
}
}
