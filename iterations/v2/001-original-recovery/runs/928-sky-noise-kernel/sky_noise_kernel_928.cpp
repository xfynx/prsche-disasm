// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0044f2f0..0044f6d4, 997B. Improved Perlin noise over three binary32 inputs,
// with Run732's 4096-entry 16-bit permutation table and 267-float gradient window.
//
// The original is straight-line x87 code. This is a literal transcription of
// its instruction sequence: only absolute data operands and the three calls to
// the canonical conversion helper are relocated; every x87 operation, stack
// slot read/write, integer hash step and register use stays in original order.
#include "sky_noise_kernel_928.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Original readonly binary32 at 005b2760 (raw 0xc61c4000), the only new
// storage in this packet.
const float sky_noise_offset_005b2760 = -10000.0f;

// Naked: the body below owns the complete prologue, the saved nonvolatile
// registers and the cdecl return.
__declspec(naked) void __cdecl sky_noise_kernel_0044f2f0(float, float, float) {
    __asm {
        sub esp, 0x2c
        fld dword ptr [esp + 0x30]
        fsub dword ptr [sky_noise_offset_005b2760]
        fld dword ptr [esp + 0x34]
        fsub dword ptr [sky_noise_offset_005b2760]
        push ebx
        push ebp
        push esi
        push edi
        fstp dword ptr [esp + 0x44]
        fld dword ptr [esp + 0x48]
        fsub dword ptr [sky_noise_offset_005b2760]
        fstp dword ptr [esp + 0x48]
        fld st(0)
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x44]
        mov esi, eax
        mov dword ptr [esp + 0x40], esi
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x48]
        mov edi, eax
        mov dword ptr [esp + 0x2c], edi
        call audio_stream_ftol_005a0f98
        fild dword ptr [esp + 0x40]
        mov dword ptr [esp + 0x28], eax
        lea edx, [esi + 1]
        mov dword ptr [esp + 0x34], edx
        lea ecx, [edi + 1]
        fsubr st(0), st(1)
        mov dword ptr [esp + 0x38], ecx
        lea ebx, [eax + 1]
        mov dword ptr [esp + 0x30], ebx
        fld st(0)
        fadd st(0), st(0)
        fsubr dword ptr [sky_select_three_005b2600]
        fmul st(0), st(1)
        fmul st(0), st(1)
        fstp dword ptr [esp + 0x24]
        fild dword ptr [esp + 0x2c]
        fsubr dword ptr [esp + 0x44]
        fst dword ptr [esp + 0x10]
        fadd st(0), st(0)
        fsubr dword ptr [sky_select_three_005b2600]
        fmul dword ptr [esp + 0x10]
        fmul dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x20]
        fild dword ptr [esp + 0x28]
        fsubr dword ptr [esp + 0x48]
        fst dword ptr [esp + 0x14]
        fadd st(0), st(0)
        fsubr dword ptr [sky_select_three_005b2600]
        fmul dword ptr [esp + 0x14]
        fmul dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x40]
        fld dword ptr [_DAT_005b24a8]
        fsub dword ptr [esp + 0x24]
        fstp dword ptr [esp + 0x2c]
        fld dword ptr [_DAT_005b24a8]
        fsub dword ptr [esp + 0x20]
        fstp dword ptr [esp + 0x28]
        fld dword ptr [_DAT_005b24a8]
        fsub dword ptr [esp + 0x40]
        fstp dword ptr [esp + 0x18]
        fstp dword ptr [esp + 0x1c]
        fisub dword ptr [esp + 0x34]
        fld dword ptr [esp + 0x10]
        fild dword ptr [esp + 0x38]
        fsubr dword ptr [esp + 0x44]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esp + 0x14]
        fild dword ptr [esp + 0x30]
        fsubr dword ptr [esp + 0x48]
        fstp dword ptr [esp + 0x44]
        fld dword ptr [esp + 0x28]
        fmul dword ptr [esp + 0x2c]
        fstp dword ptr [esp + 0x48]
        fld dword ptr [esp + 0x28]
        fmul dword ptr [esp + 0x24]
        and edx, 0xfff
        and esi, 0xfff
        and ecx, 0xfff
        and eax, 0xfff
        movsx edx, word ptr [edx*2 + scene_noise_perm_00619c30]
        fstp dword ptr [esp + 0x28]
        fld dword ptr [esp + 0x2c]
        movsx ebx, word ptr [esi*2 + scene_noise_perm_00619c30]
        fmul dword ptr [esp + 0x20]
        mov esi, edi
        mov ebp, edx
        and esi, 0xfff
        xor ebp, esi
        mov edi, esi
        fstp dword ptr [esp + 0x2c]
        movsx esi, word ptr [ebp*2 + scene_noise_perm_00619c30]
        fld dword ptr [esp + 0x20]
        fmul dword ptr [esp + 0x24]
        mov ebp, ecx
        xor edi, ebx
        xor ebp, ebx
        xor ecx, edx
        movsx edi, word ptr [edi*2 + scene_noise_perm_00619c30]
        fstp dword ptr [esp + 0x24]
        movsx ebx, word ptr [ebp*2 + scene_noise_perm_00619c30]
        movsx ebp, word ptr [ecx*2 + scene_noise_perm_00619c30]
        mov ecx, eax
        xor ecx, edi
        mov dl, byte ptr [ecx*2 + scene_noise_perm_00619c30]
        and edx, 0xff
        fld dword ptr [edx*4 + scene_noise_gradient_00619804 + 12]
        lea ecx, [edx*4 + scene_noise_gradient_00619804]
        fmul st(0), st(1)
        fld dword ptr [ecx + 8]
        fmul st(0), st(3)
        faddp st(1), st(0)
        fld dword ptr [ecx + 4]
        fmul dword ptr [esp + 0x1c]
        faddp st(1), st(0)
        fld dword ptr [ecx]
        fmul dword ptr [render_surface_half_005b23f0]
        mov ecx, eax
        xor ecx, esi
        faddp st(1), st(0)
        fld dword ptr [esp + 0x48]
        mov dl, byte ptr [ecx*2 + scene_noise_perm_00619c30]
        fmul dword ptr [esp + 0x18]
        and edx, 0xff
        lea ecx, [edx*4 + scene_noise_gradient_00619804]
        fmulp st(1), st(0)
        fld dword ptr [ecx + 0xc]
        fmul st(0), st(2)
        fld dword ptr [ecx + 8]
        fmul st(0), st(4)
        faddp st(1), st(0)
        fld dword ptr [ecx + 4]
        fmul st(0), st(5)
        faddp st(1), st(0)
        fld dword ptr [ecx]
        fmul dword ptr [render_surface_half_005b23f0]
        faddp st(1), st(0)
        fld dword ptr [esp + 0x28]
        fmul dword ptr [esp + 0x18]
        fmulp st(1), st(0)
        faddp st(1), st(0)
        mov ecx, eax
        xor eax, ebp
        xor ecx, ebx
        mov al, byte ptr [eax*2 + scene_noise_perm_00619c30]
        mov dl, byte ptr [ecx*2 + scene_noise_perm_00619c30]
        and eax, 0xff
        and edx, 0xff
        lea eax, [eax*4 + scene_noise_gradient_00619804]
        fld dword ptr [edx*4 + scene_noise_gradient_00619804 + 12]
        lea ecx, [edx*4 + scene_noise_gradient_00619804]
        fmul st(0), st(2)
        fld dword ptr [ecx + 8]
        fmul dword ptr [esp + 0x10]
        faddp st(1), st(0)
        fld dword ptr [ecx + 4]
        fmul dword ptr [esp + 0x1c]
        faddp st(1), st(0)
        fld dword ptr [ecx]
        fmul dword ptr [render_surface_half_005b23f0]
        faddp st(1), st(0)
        fld dword ptr [esp + 0x2c]
        fmul dword ptr [esp + 0x18]
        fmulp st(1), st(0)
        faddp st(1), st(0)
        fld dword ptr [eax + 0xc]
        fmulp st(2), st(0)
        fld dword ptr [eax + 8]
        fmul dword ptr [esp + 0x10]
        faddp st(2), st(0)
        fld dword ptr [eax + 4]
        fmul st(0), st(4)
        faddp st(2), st(0)
        fld dword ptr [eax]
        fmul dword ptr [render_surface_half_005b23f0]
        mov eax, dword ptr [esp + 0x30]
        and eax, 0xfff
        faddp st(2), st(0)
        fld dword ptr [esp + 0x24]
        fmul dword ptr [esp + 0x18]
        mov ecx, eax
        xor ecx, edi
        fmulp st(2), st(0)
        fxch st(1)
        mov dl, byte ptr [ecx*2 + scene_noise_perm_00619c30]
        and edx, 0xff
        fadd st(0), st(1)
        fxch st(1)
        fstp st(0)
        fld dword ptr [edx*4 + scene_noise_gradient_00619804 + 12]
        lea ecx, [edx*4 + scene_noise_gradient_00619804]
        fmul dword ptr [esp + 0x44]
        fld dword ptr [ecx + 8]
        fmul st(0), st(3)
        faddp st(1), st(0)
        fld dword ptr [ecx + 4]
        fmul dword ptr [esp + 0x1c]
        faddp st(1), st(0)
        fld dword ptr [ecx]
        fmul dword ptr [render_surface_half_005b23f0]
        faddp st(1), st(0)
        fld dword ptr [esp + 0x48]
        fmul dword ptr [esp + 0x40]
        mov ecx, eax
        xor ecx, esi
        mov dl, byte ptr [ecx*2 + scene_noise_perm_00619c30]
        fmulp st(1), st(0)
        and edx, 0xff
        lea ecx, [edx*4 + scene_noise_gradient_00619804]
        faddp st(1), st(0)
        fld dword ptr [ecx + 0xc]
        fmul dword ptr [esp + 0x44]
        fld dword ptr [ecx + 8]
        fmul st(0), st(3)
        faddp st(1), st(0)
        fld dword ptr [ecx + 4]
        fmul st(0), st(4)
        faddp st(1), st(0)
        fld dword ptr [ecx]
        fmul dword ptr [render_surface_half_005b23f0]
        mov ecx, eax
        xor eax, ebp
        xor ecx, ebx
        faddp st(1), st(0)
        fld dword ptr [esp + 0x28]
        fmul dword ptr [esp + 0x40]
        mov dl, byte ptr [ecx*2 + scene_noise_perm_00619c30]
        mov al, byte ptr [eax*2 + scene_noise_perm_00619c30]
        fmulp st(1), st(0)
        and edx, 0xff
        and eax, 0xff
        fadd st(0), st(1)
        lea ecx, [edx*4 + scene_noise_gradient_00619804]
        lea eax, [eax*4 + scene_noise_gradient_00619804]
        fstp st(2)
        fstp st(0)
        fld dword ptr [ecx + 0xc]
        fmul dword ptr [esp + 0x44]
        fld dword ptr [ecx + 8]
        fmul dword ptr [esp + 0x10]
        faddp st(1), st(0)
        fld dword ptr [ecx + 4]
        fmul dword ptr [esp + 0x1c]
        faddp st(1), st(0)
        fld dword ptr [ecx]
        fmul dword ptr [render_surface_half_005b23f0]
        faddp st(1), st(0)
        fld dword ptr [esp + 0x2c]
        fmul dword ptr [esp + 0x40]
        fmulp st(1), st(0)
        faddp st(1), st(0)
        fld dword ptr [eax + 0xc]
        fmul dword ptr [esp + 0x44]
        fld dword ptr [eax + 8]
        fmul dword ptr [esp + 0x10]
        faddp st(1), st(0)
        fld dword ptr [eax + 4]
        fmul st(0), st(3)
        faddp st(1), st(0)
        fld dword ptr [eax]
        fmul dword ptr [render_surface_half_005b23f0]
        faddp st(1), st(0)
        fld dword ptr [esp + 0x24]
        fmul dword ptr [esp + 0x40]
        fmulp st(1), st(0)
        pop edi
        pop esi
        pop ebp
        pop ebx
        fadd st(0), st(1)
        fstp st(2)
        fstp st(0)
        add esp, 0x2c
        ret
    }
}

} // namespace porsche
