// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00432230_1802.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00432230(void *self, void *unused_edx) {
    __asm {
        sub esp, 0x30
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [track_road_data_00628bc0]
        xor ebx, ebx
        mov esi, ecx
        mov dword ptr [esp + 0x10], 0
        mov eax, dword ptr [edi]
        test eax, eax
        mov dword ptr [esp + 0x1c], eax
        jle L_00432230_155
L_00432230_027:
        mov ecx, dword ptr [edi + 0xc]
        lea eax, [ebx + ebx*4]
        shl eax, 4
        add eax, ecx
        lea edx, [eax + 0x54]
        add eax, 4
        mov ecx, dword ptr [edx]
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [edx + 4]
        fld dword ptr [esp + 0x28]
        mov edx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x2c], ecx
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x30], edx
        mov dword ptr [esp + 0x34], ecx
        push ecx
        fsub dword ptr [esp + 0x38]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x3c], edx
        mov eax, dword ptr [eax + 8]
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x40], eax
        push ecx
        fsub dword ptr [esp + 0x44]
        fstp dword ptr [esp]
        call math_angle_turns_00532860
        fstp dword ptr [esp + 0x20]
        add esp, 8
        mov ecx, edi
        push ebx
        call track_record_find_00481c80
        inc ebx
        mov ebp, eax
        push ebx
        mov ecx, edi
        mov dword ptr [esp + 0x28], ebp
        call track_record_find_00481c80
        cmp ebp, eax
        jne L_00432230_147
        lea ebp, [ebx + ebx*4]
        shl ebp, 4
L_00432230_0a9:
        cmp ebx, dword ptr [esp + 0x1c]
        jge L_00432230_151
        mov ecx, dword ptr [edi + 0xc]
        lea edx, [ecx + ebp + 4]
        mov eax, dword ptr [ecx + ebp + 4]
        mov dword ptr [esp + 0x28], eax
        fld dword ptr [esp + 0x28]
        mov ecx, dword ptr [edx + 4]
        fsub dword ptr [esp + 0x34]
        mov edx, dword ptr [edx + 8]
        push ecx
        mov dword ptr [esp + 0x34], edx
        mov dword ptr [esp + 0x30], ecx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x34]
        fsub dword ptr [esp + 0x40]
        push ecx
        fstp dword ptr [esp]
        call math_angle_turns_00532860
        fld st(0)
        fsub dword ptr [esp + 0x20]
        add esp, 8
        fabs
        fcom dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 0x41
        jne L_00432230_10b
        fsubr dword ptr [_DAT_005b24a8]
L_00432230_10b:
        mov ecx, dword ptr [esp + 0x2c]
        mov eax, dword ptr [esp + 0x28]
        fabs
        fadd dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x30]
        inc ebx
        mov dword ptr [esp + 0x38], ecx
        push ebx
        mov ecx, edi
        mov dword ptr [esp + 0x38], eax
        fstp dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x40], edx
        add ebp, 0x50
        fstp dword ptr [esp + 0x1c]
        call track_record_find_00481c80
        cmp dword ptr [esp + 0x24], eax
        je L_00432230_0a9
L_00432230_147:
        cmp ebx, dword ptr [esp + 0x1c]
        jl L_00432230_027
L_00432230_151:
        mov eax, dword ptr [esp + 0x1c]
L_00432230_155:
        fld dword ptr [esp + 0x10]
        fmul dword ptr [startup_scale_005b3284]
        xor ebx, ebx
        cmp eax, ebx
        mov dword ptr [esi + 0x104], ebx
        mov dword ptr [esi + 0x100], ebx
        fstp dword ptr [esp + 0x24]
        jle L_00432230_54e
L_00432230_179:
        cmp dword ptr [esi + 0x104], 0x190
        jge L_00432230_54e
        mov eax, dword ptr [edi + 0xc]
        lea ebp, [ebx + ebx*4]
        shl ebp, 4
        add eax, ebp
        push ebx
        lea ecx, [eax + 0x54]
        add eax, 4
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x2c], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x30], edx
        mov edx, dword ptr [eax]
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x38], edx
        mov dword ptr [esp + 0x34], ecx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x3c], ecx
        mov ecx, edi
        mov edx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x40], edx
        call track_record_find_00481c80
        fld dword ptr [esp + 0x28]
        fsub dword ptr [esp + 0x34]
        push ecx
        mov dword ptr [esp + 0x18], eax
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x34]
        fsub dword ptr [esp + 0x40]
        push ecx
        fstp dword ptr [esp]
        call math_angle_turns_00532860
        mov eax, dword ptr [edi + 0xc]
        mov ecx, dword ptr [esi + 0x104]
        shl ecx, 4
        mov edx, dword ptr [eax + ebp + 4]
        add esp, 8
        mov dword ptr [ecx + data_0060e4a0], edx
        mov eax, dword ptr [esi + 0x104]
        shl eax, 4
        fstp dword ptr [esp + 0x18]
        mov dword ptr [eax + data_0060e4a0+4], 0x3f800000
        mov ecx, dword ptr [edi + 0xc]
        mov edx, dword ptr [esi + 0x104]
        push ebx
        mov eax, dword ptr [ecx + ebp + 0xc]
        shl edx, 4
        mov dword ptr [edx + data_0060e4a0+8], eax
        mov ecx, dword ptr [esi + 0x104]
        mov edx, dword ptr [esp + 0x18]
        shl ecx, 4
        mov dword ptr [ecx + data_0060e4a0+0xc], edx
        mov eax, dword ptr [esi + 0x104]
        inc eax
        mov ecx, edi
        mov dword ptr [esi + 0x104], eax
        call sink_004817a0
        test eax, eax
        je L_00432230_2f2
        push ebx
        mov ecx, edi
        call sink_004817a0
        mov ecx, dword ptr [esi + 0x100]
        mov edx, dword ptr [edi + 0xc]
        mov edx, dword ptr [edx + ebp + 4]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70], edx
        mov ecx, dword ptr [esi + 0x100]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70+4], 0x3f800000
        mov ecx, dword ptr [esi + 0x100]
        mov edx, dword ptr [edi + 0xc]
        lea ecx, [ecx + ecx*2]
        mov edx, dword ptr [edx + ebp + 0xc]
        mov dword ptr [ecx*8 + data_0060cb70+8], edx
        mov ecx, dword ptr [esi + 0x100]
        mov edx, dword ptr [eax + 0x2c]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70+0xc], edx
        mov ecx, dword ptr [esi + 0x100]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70+0x10], 0x3f800000
        mov ecx, dword ptr [esi + 0x100]
        mov eax, dword ptr [eax + 0x34]
        lea edx, [ecx + ecx*2]
        mov dword ptr [edx*8 + data_0060cb70+0x14], eax
        mov eax, dword ptr [esi + 0x100]
        inc eax
        mov dword ptr [esi + 0x100], eax
L_00432230_2f2:
        inc ebx
        mov ecx, edi
        push ebx
        mov dword ptr [esp + 0x14], 0
        call track_record_find_00481c80
        cmp dword ptr [esp + 0x14], eax
        jne L_00432230_4df
        lea eax, [ebx + ebx*4]
        shl eax, 4
        mov dword ptr [esp + 0x20], eax
        jmp L_00432230_31d
L_00432230_319:
        mov eax, dword ptr [esp + 0x20]
L_00432230_31d:
        cmp ebx, dword ptr [esp + 0x1c]
        jge L_00432230_54e
        cmp dword ptr [esi + 0x104], 0x190
        jge L_00432230_4df
        mov ecx, dword ptr [edi + 0xc]
        lea edx, [eax + ecx + 4]
        mov ebp, dword ptr [eax + ecx + 4]
        mov dword ptr [esp + 0x28], ebp
        mov eax, dword ptr [edx + 4]
        fld dword ptr [esp + 0x28]
        mov ecx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x2c], eax
        fsub dword ptr [esp + 0x34]
        push ecx
        mov dword ptr [esp + 0x34], ecx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x34]
        fsub dword ptr [esp + 0x40]
        push ecx
        fstp dword ptr [esp]
        call math_angle_turns_00532860
        fld st(0)
        fsub dword ptr [esp + 0x20]
        add esp, 8
        fabs
        fcom dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 0x41
        jne L_00432230_38f
        fsubr dword ptr [_DAT_005b24a8]
L_00432230_38f:
        fabs
        fadd dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 1
        jne L_00432230_411
        mov edx, dword ptr [esi + 0x104]
        mov eax, dword ptr [esp + 0x34]
        shl edx, 4
        fld dword ptr [esp + 0x10]
        mov dword ptr [edx + data_0060e4a0], eax
        mov ecx, dword ptr [esi + 0x104]
        mov eax, dword ptr [esp + 0x3c]
        shl ecx, 4
        fsub dword ptr [esp + 0x24]
        mov dword ptr [ecx + data_0060e4a0+4], 0x3f800000
        mov edx, dword ptr [esi + 0x104]
        shl edx, 4
        mov dword ptr [edx + data_0060e4a0+8], eax
        mov ecx, dword ptr [esi + 0x104]
        mov edx, dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x10]
        shl ecx, 4
        mov dword ptr [ecx + data_0060e4a0+0xc], edx
        mov eax, dword ptr [esi + 0x104]
        inc eax
        mov dword ptr [esi + 0x104], eax
L_00432230_411:
        mov ecx, dword ptr [esp + 0x30]
        mov eax, dword ptr [esp + 0x2c]
        mov dword ptr [esp + 0x3c], ecx
        push ebx
        mov ecx, edi
        mov dword ptr [esp + 0x38], ebp
        mov dword ptr [esp + 0x3c], eax
        call track_record_find_00481c80
        push ebx
        mov ecx, edi
        mov dword ptr [esp + 0x18], eax
        call sink_004817a0
        test eax, eax
        je L_00432230_4c1
        mov ecx, dword ptr [esi + 0x100]
        fld dword ptr [esp + 0x28]
        lea edx, [ecx + ecx*2]
        fstp dword ptr [edx*8 + data_0060cb70]
        mov ecx, dword ptr [esi + 0x100]
        mov edx, 0x3f800000
        fld dword ptr [esp + 0x30]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70+4], edx
        mov ecx, dword ptr [esi + 0x100]
        lea ecx, [ecx + ecx*2]
        fstp dword ptr [ecx*8 + data_0060cb70+8]
        mov ecx, dword ptr [esi + 0x100]
        mov ebp, dword ptr [eax + 0x2c]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70+0xc], ebp
        mov ecx, dword ptr [esi + 0x100]
        lea ecx, [ecx + ecx*2]
        mov dword ptr [ecx*8 + data_0060cb70+0x10], edx
        mov ecx, dword ptr [esi + 0x100]
        mov eax, dword ptr [eax + 0x34]
        lea edx, [ecx + ecx*2]
        mov dword ptr [edx*8 + data_0060cb70+0x14], eax
        mov eax, dword ptr [esi + 0x100]
        inc eax
        mov dword ptr [esi + 0x100], eax
L_00432230_4c1:
        mov ebp, dword ptr [esp + 0x20]
        inc ebx
        add ebp, 0x50
        push ebx
        mov ecx, edi
        mov dword ptr [esp + 0x24], ebp
        call track_record_find_00481c80
        cmp dword ptr [esp + 0x14], eax
        je L_00432230_319
L_00432230_4df:
        cmp ebx, dword ptr [esp + 0x1c]
        jge L_00432230_54e
        mov eax, dword ptr [esi + 0x104]
        cmp eax, 0x190
        jge L_00432230_179
        mov ecx, dword ptr [esp + 0x34]
        shl eax, 4
        mov dword ptr [eax + data_0060e4a0], ecx
        mov edx, dword ptr [esi + 0x104]
        mov ecx, dword ptr [esp + 0x3c]
        shl edx, 4
        mov dword ptr [edx + data_0060e4a0+4], 0x3f800000
        mov eax, dword ptr [esi + 0x104]
        shl eax, 4
        mov dword ptr [eax + data_0060e4a0+8], ecx
        mov edx, dword ptr [esi + 0x104]
        mov eax, dword ptr [esp + 0x14]
        shl edx, 4
        mov dword ptr [edx + data_0060e4a0+0xc], eax
        mov eax, dword ptr [esi + 0x104]
        inc eax
        mov dword ptr [esi + 0x104], eax
        jmp L_00432230_179
L_00432230_54e:
        mov eax, dword ptr [esi + 0x104]
        mov dword ptr [esp + 0x20], 0
        fld dword ptr [rectangle_zero_005b23f8]
        test eax, eax
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [esp + 0x1c], 0
        jle L_00432230_5cd
        mov ecx, offset data_0060e4a0+8
        mov edx, eax
L_00432230_57d:
        fld dword ptr [ecx - 8]
        fcomp dword ptr [esp + 0x20]
        fnstsw ax
        test ah, 0x41
        jne L_00432230_592
        mov eax, dword ptr [ecx - 8]
        mov dword ptr [esp + 0x20], eax
L_00432230_592:
        fld dword ptr [ecx]
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 0x41
        jne L_00432230_5a5
        mov eax, dword ptr [ecx]
        mov dword ptr [esp + 0x18], eax
L_00432230_5a5:
        fld dword ptr [ecx - 8]
        fcomp dword ptr [esp + 0x1c]
        fnstsw ax
        test ah, 1
        je L_00432230_5ba
        mov eax, dword ptr [ecx - 8]
        mov dword ptr [esp + 0x1c], eax
L_00432230_5ba:
        fcom dword ptr [ecx]
        fnstsw ax
        test ah, 0x41
        jne L_00432230_5c7
        fstp st(0)
        fld dword ptr [ecx]
L_00432230_5c7:
        add ecx, 0x10
        dec edx
        jne L_00432230_57d
L_00432230_5cd:
        fld dword ptr [esp + 0x20]
        fsub dword ptr [esp + 0x1c]
        fld st(0)
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x18]
        fsub st,st(2)
        mov edi, eax
        mov dword ptr [esi + 0xf0], edi
        fst dword ptr [esp + 0x20]
        call audio_stream_ftol_005a0f98
        cmp edi, eax
        mov dword ptr [esi + 0xf4], eax
        mov dword ptr [esp + 0x24], edi
        jg L_00432230_605
        mov dword ptr [esp + 0x24], eax
L_00432230_605:
        fild dword ptr [esp + 0x24]
        fstp dword ptr [esi + 0x14c]
        fmul dword ptr [render_surface_half_005b23f0]
        fadd dword ptr [esp + 0x1c]
        call audio_stream_ftol_005a0f98
        fld dword ptr [esp + 0x20]
        fmul dword ptr [render_surface_half_005b23f0]
        mov dword ptr [esi + 0xe8], eax
        fadd st,st(1)
        call audio_stream_ftol_005a0f98
        mov dword ptr [esi + 0xec], eax
        pop edi
        pop esi
        pop ebp
        fstp st(0)
        pop ebx
        add esp, 0x30
        ret
    }
}
}
