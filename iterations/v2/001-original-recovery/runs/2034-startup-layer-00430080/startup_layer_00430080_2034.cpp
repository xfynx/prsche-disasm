// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00430080_2034.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00430080(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4) {
    __asm {
        sub esp, 0x14
        push ebx
        push ebp
        push esi
        push edi
        mov dword ptr [esp + 0x10], ecx
        call sink_00420860
        mov ebp, dword ptr [esp + 0x30]
        mov ebx, dword ptr [esp + 0x34]
        mov edi, eax
        mov esi, edx
        mov dword ptr [esp + 0x1c], ebp
        call sink_004205a0
        add edi, ebp
        sub edi, eax
        mov eax, dword ptr [esp + 0x2c]
        cmp eax, 4
        jne L_00430080_0a2
        lea eax, [esp + 0x30]
        lea ecx, [esp + 0x2c]
        push eax
        lea edx, [esp + 0x1c]
        push ecx
        lea eax, [esp + 0x24]
        push edx
        push eax
        push 0xc
        call callee_0041e160
        push eax
        call callee_00536da0
        mov esi, dword ptr [esp + 0x28]
        add esp, 8
        mov ecx, dword ptr [esi + 0xd4]
        push eax
        call sink_00431400
        lea ecx, [esp + 0x10]
        push ecx
        mov ecx, esi
        call tiny_copy_a_004345d0
        mov esi, dword ptr [eax + 4]
        call sink_004205c0
        sub esi, eax
        mov dword ptr [esp + 0x2c], esi
        fild dword ptr [esp + 0x2c]
        fsub dword ptr [esp + 0x30]
        call audio_stream_ftol_005a0f98
        add ebx, eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [eax], edi
        pop edi
        pop esi
        mov dword ptr [eax + 4], ebx
        pop ebp
        pop ebx
        add esp, 0x14
        ret 0x10
L_00430080_0a2:
        imul esi, eax
        mov eax, 0x66666667
        imul esi
        sar edx, 1
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov eax, dword ptr [esp + 0x28]
        add ebx, edx
        mov dword ptr [eax], edi
        pop edi
        pop esi
        mov dword ptr [eax + 4], ebx
        pop ebp
        pop ebx
        add esp, 0x14
        ret 0x10
    }
}
}
