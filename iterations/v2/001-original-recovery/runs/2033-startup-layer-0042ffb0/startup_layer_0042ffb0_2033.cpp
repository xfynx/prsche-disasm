// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042ffb0_2033.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0042ffb0(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4) {
    __asm {
        sub esp, 0x14
        push ebx
        push ebp
        push esi
        push edi
        mov ebp, ecx
        call sink_00420860
        mov edi, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [esp + 0x30]
        mov esi, edx
        mov dword ptr [esp + 0x14], eax
        call sink_004205a0
        mov edx, dword ptr [esp + 0x30]
        mov ebx, eax
        mov eax, dword ptr [esp + 0x2c]
        add ebx, edx
        cmp eax, 4
        jne L_0042ffb0_0a2
        lea ecx, [esp + 0x30]
        lea edx, [esp + 0x2c]
        push ecx
        lea eax, [esp + 0x14]
        push edx
        lea ecx, [esp + 0x1c]
        push eax
        push ecx
        push 0xc
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [ebp + 0xd4]
        add esp, 8
        push eax
        call sink_00431400
        lea edx, [esp + 0x1c]
        mov ecx, ebp
        push edx
        call tiny_copy_a_004345d0
        mov esi, dword ptr [eax + 4]
        call sink_004205c0
        sub esi, eax
        mov dword ptr [esp + 0x2c], esi
        fild dword ptr [esp + 0x2c]
        fsub dword ptr [esp + 0x30]
        call audio_stream_ftol_005a0f98
        add edi, eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret 0x10
L_0042ffb0_0a2:
        imul esi, eax
        mov eax, 0x66666667
        imul esi
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esp + 0x28]
        add edi, edx
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret 0x10
    }
}
}
