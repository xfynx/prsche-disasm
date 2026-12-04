// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f0a0..0045f15c, 189B. Vertex pass driver: interpolates two fields, walks
// the +0xdc pair rings through 0045f180, updates the +0x124 region, forwards the
// column pass, refreshes the ring, and regenerates when any +0x70..0x74 flag is set.
//
// Literal transcription: every instruction, branch target and register use is
// the original one; only the six call targets are bound to proved providers.
#include "sky_vertex_pass_driver_934.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the frame, saved registers and RET 12.
__declspec(naked) void __fastcall sky_vertex_pass_driver_0045f0a0(void*, void*, const void*, float, std::uint32_t) {
    __asm {
        push ebx
        push ebp
        push esi
        mov esi, ecx
        mov ebp, dword ptr [esp + 0x14]
        xor ebx, ebx
        fld dword ptr [esi + 0x80]
        fsub dword ptr [esi + 0x7c]
        push edi
        fmul dword ptr [esp + 0x18]
        fadd dword ptr [esi + 0x7c]
        fstp dword ptr [esi + 0x84]
        fld dword ptr [esi + 0x8c]
        fsub dword ptr [esi + 0x88]
        fmul dword ptr [esp + 0x18]
        fadd dword ptr [esi + 0x88]
        fstp dword ptr [esi + 0x90]
        mov eax, dword ptr [esi + 0x20]
        test eax, eax
        jle L_067
        lea edi, [esi + 0xdc]
        L_04b:
        push ebp
        lea ecx, [edi - 0x48]
        call sky_interpolate_xy_0045f180
        push ebp
        mov ecx, edi
        call sky_interpolate_xy_0045f180
        mov eax, dword ptr [esi + 0x20]
        inc ebx
        add edi, 0x18
        cmp ebx, eax
        jl L_04b
        L_067:
        push ebp
        lea ecx, [esi + 0x124]
        call sky_interpolate_x_0045f160
        mov edi, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x14]
        push edi
        push eax
        mov ecx, esi
        call sky_vertex_column_pass_0045ed40
        push edi
        mov ecx, esi
        call sky_vertex_ring_update_0045ee80
        mov al, byte ptr [esi + 0x70]
        test al, al
        jne L_0af
        mov al, byte ptr [esi + 0x71]
        test al, al
        jne L_0af
        mov al, byte ptr [esi + 0x72]
        test al, al
        jne L_0af
        mov al, byte ptr [esi + 0x73]
        test al, al
        jne L_0af
        mov al, byte ptr [esi + 0x74]
        test al, al
        je L_0b6
        L_0af:
        mov ecx, esi
        call sky_vertex_generate_0045ec40
        L_0b6:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 0xc
    }
}

} // namespace porsche
