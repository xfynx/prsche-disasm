// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045e7e0..0045e8b5, 214B. Noise-source update (vtable 005b3f08 slot 1,
// supplemented from raw bytes): refreshes the ring, evaluates the real noise
// kernel over the grid, converts with the canonical live-ST0 helper and
// scales the map.
//
// Literal transcription: every instruction and branch target is original;
// only the two call targets and the one data operand are relocated.
#include "sky_noise_update_951.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

const float sky_noise_limit_005b3f10 = 0.1f;

// Naked: the body owns the frame and RET 4.
__declspec(naked) void __fastcall sky_noise_update_0045e7e0(void*, void*, std::uint32_t) {
    __asm {
        sub esp, 0xc
        push ebx
        push esi
        mov esi, ecx
        fld dword ptr [esi + 0xc]
        fcomp qword ptr [sky_noise_limit_005b3f10]
        fnstsw ax
        test ah, 0x41
        jne L_0ce
        mov eax, dword ptr [esi + 4]
        xor ebx, ebx
        test eax, eax
        mov dword ptr [esp + 8], 0
        mov dword ptr [esp + 0xc], 0
        jle L_0ce
        push ebp
        push edi
        L_03a:
        xor edi, edi
        test eax, eax
        jle L_0b2
        fld dword ptr [esp + 0x14]
        fmul dword ptr [sky_noise_coordinates_005b25f0]
        fstp dword ptr [esp + 0x18]
        mov ebp, dword ptr [esp + 0x18]
        L_052:
        fld dword ptr [esp + 0x20]
        fmul dword ptr [esi + 0xc]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x14]
        fadd dword ptr [esi + 0x10]
        push ebp
        push ecx
        fmul dword ptr [sky_noise_coordinates_005b25f0]
        fstp dword ptr [esp]
        call sky_noise_live_0044f2f0
        fmul dword ptr [sky_noise_amplitude_005b3f00]
        add esp, 0xc
        fadd dword ptr [_DAT_005b24a8]
        fmul dword ptr [sky_noise_bias_005b3efc]
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 8]
        imul ecx, ebx
        fld dword ptr [esp + 0x10]
        fadd dword ptr [_DAT_005b24a8]
        fstp dword ptr [esp + 0x10]
        add ecx, edi
        inc edi
        mov dword ptr [edx + ecx*4], eax
        mov eax, dword ptr [esi + 4]
        cmp edi, eax
        jl L_052
        L_0b2:
        fld dword ptr [esp + 0x14]
        fadd dword ptr [_DAT_005b24a8]
        mov eax, dword ptr [esi + 4]
        inc ebx
        cmp ebx, eax
        fstp dword ptr [esp + 0x14]
        jl L_03a
        pop edi
        pop ebp
        L_0ce:
        pop esi
        pop ebx
        add esp, 0xc
        ret 4
    }
}

} // namespace porsche
