// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00474700_2046.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_00474700(void* self, void* unused_edx, void* out, float const* pos) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x7c
        push edi
        mov edi, ecx
        mov dword ptr [ebp - 0x3c], 0x3f800000
        mov dword ptr [ebp - 0x40], 0x3f800000
        mov ecx, dword ptr [edi + 0x28]
        mov dword ptr [ebp - 0x44], 0x3f800000
        test ecx, ecx
        mov dword ptr [ebp - 0x48], 0x3f800000
        je L_00474700_35c
        mov eax, dword ptr [ecx]
        push ebx
        push esi
        call dword ptr [eax + 0x20]
        xor esi, esi
        mov dword ptr [ebp - 8], eax
        test eax, eax
        jle L_00474700_074
        lea ecx, [ebp - 0x10]
        lea ebx, [ebp - 0x58]
        mov dword ptr [ebp - 4], ecx
L_00474700_049:
        mov ecx, dword ptr [edi + 0x28]
        push esi
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x18]
        mov ecx, dword ptr [edi + 0x28]
        mov dword ptr [ebx], eax
        push esi
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x28]
        mov ecx, dword ptr [ebp - 4]
        inc esi
        add ebx, 4
        mov word ptr [ecx], ax
        mov eax, dword ptr [ebp - 8]
        add ecx, 2
        cmp esi, eax
        mov dword ptr [ebp - 4], ecx
        jl L_00474700_049
L_00474700_074:
        cmp eax, 4
        lea esi, [ebp - 0x58]
        lea edi, [ebp - 0x10]
        jne L_00474700_154
        mov ecx, dword ptr [ebp - 0x54]
        mov dword ptr [ebp - 8], ecx
        mov eax, dword ptr [ebp - 0x58]
        mov ecx, dword ptr [ebp - 8]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax]
        fsub dword ptr [ecx]
        fld dword ptr [edx + 8]
        fsub dword ptr [ecx + 8]
        fld dword ptr [edx]
        fsub dword ptr [ecx]
        fxch st(2)
        fld dword ptr [eax + 8]
        fsub dword ptr [ecx + 8]
        fxch st(2)
        fmulp st(1),st
        fxch st(2)
        fmulp st(1),st
        fsubp st(1),st
        fstp dword ptr [data_006b0068]
        mov eax, dword ptr [data_006b0068]
        test eax, eax
        jg L_00474700_140
        mov ebx, dword ptr [ebp - 0x50]
        mov edx, dword ptr [ebp - 0x54]
        mov dword ptr [ebp - 8], ebx
        mov dword ptr [ebp - 4], edx
        mov eax, dword ptr [ebp - 4]
        mov ecx, dword ptr [ebp - 8]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax]
        fsub dword ptr [ecx]
        fld dword ptr [edx + 8]
        fsub dword ptr [ecx + 8]
        fld dword ptr [edx]
        fsub dword ptr [ecx]
        fxch st(2)
        fld dword ptr [eax + 8]
        fsub dword ptr [ecx + 8]
        fxch st(2)
        fmulp st(1),st
        fxch st(2)
        fmulp st(1),st
        fsubp st(1),st
        fstp dword ptr [data_006b0068]
        mov eax, dword ptr [data_006b0068]
        test eax, eax
        jg L_00474700_140
        mov dword ptr [ebp - 8], ebx
        mov eax, dword ptr [ebp - 8]
        mov ecx, dword ptr [ebp - 0x58]
        mov edx, dword ptr [ebp + 0xc]
        fld dword ptr [eax]
        fsub dword ptr [ecx]
        fld dword ptr [edx + 8]
        fsub dword ptr [ecx + 8]
        fld dword ptr [edx]
        fsub dword ptr [ecx]
        fxch st(2)
        fld dword ptr [eax + 8]
        fsub dword ptr [ecx + 8]
        fxch st(2)
        fmulp st(1),st
        fxch st(2)
        fmulp st(1),st
        fsubp st(1),st
        fstp dword ptr [data_006b0068]
        mov eax, dword ptr [data_006b0068]
        test eax, eax
        jle L_00474700_154
L_00474700_140:
        mov eax, dword ptr [ebp - 0x58]
        mov cx, word ptr [ebp - 0x10]
        mov dword ptr [ebp - 0x54], eax
        mov word ptr [ebp - 0xe], cx
        lea esi, [ebp - 0x54]
        lea edi, [ebp - 0xe]
L_00474700_154:
        mov ax, word ptr [edi]
        mov edx, eax
        sar edx, 7
        and edx, 0xf8
        movsx ecx, dx
        mov edx, eax
        mov dword ptr [ebp - 8], ecx
        fild dword ptr [ebp - 8]
        sar edx, 2
        and edx, 0xf8
        and eax, 0x1f
        movsx ecx, dx
        fmul dword ptr [data_005b3884]
        mov dword ptr [ebp - 8], ecx
        fild dword ptr [ebp - 8]
        shl eax, 3
        mov dword ptr [ebp - 8], eax
        mov ax, word ptr [edi + 2]
        fmul dword ptr [data_005b3884]
        mov edx, eax
        sar edx, 7
        and edx, 0xf8
        fstp dword ptr [ebp - 0x20]
        fild dword ptr [ebp - 8]
        movsx ecx, dx
        fmul dword ptr [data_005b3884]
        mov dword ptr [ebp - 8], ecx
        mov edx, eax
        sar edx, 2
        and edx, 0xf8
        and eax, 0x1f
        fstp dword ptr [ebp - 0x2c]
        fild dword ptr [ebp - 8]
        movsx ecx, dx
        fmul dword ptr [data_005b3884]
        mov dword ptr [ebp - 8], ecx
        shl eax, 3
        fstp dword ptr [ebp - 0x34]
        fild dword ptr [ebp - 8]
        mov dword ptr [ebp - 8], eax
        mov ax, word ptr [edi + 4]
        mov edx, eax
        fmul dword ptr [data_005b3884]
        sar edx, 7
        and edx, 0xf8
        movsx ecx, dx
        fstp dword ptr [ebp - 0x1c]
        fild dword ptr [ebp - 8]
        mov dword ptr [ebp - 8], ecx
        mov edx, eax
        sar edx, 2
        fmul dword ptr [data_005b3884]
        and edx, 0xf8
        and eax, 0x1f
        movsx ecx, dx
        fstp dword ptr [ebp - 0x28]
        fild dword ptr [ebp - 8]
        mov dword ptr [ebp - 8], ecx
        shl eax, 3
        fmul dword ptr [data_005b3884]
        fstp dword ptr [ebp - 0x30]
        fild dword ptr [ebp - 8]
        mov dword ptr [ebp - 8], eax
        mov eax, dword ptr [esi]
        fmul dword ptr [data_005b3884]
        mov edx, dword ptr [eax]
        mov dword ptr [ebp - 0x7c], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ebp - 0x74], eax
        mov eax, dword ptr [esi + 4]
        fstp dword ptr [ebp - 0x18]
        fild dword ptr [ebp - 8]
        mov ecx, dword ptr [eax]
        mov dword ptr [ebp - 0x70], ecx
        mov edx, dword ptr [eax + 8]
        fmul dword ptr [data_005b3884]
        mov dword ptr [ebp - 0x68], edx
        fstp dword ptr [ebp - 0x24]
        mov esi, dword ptr [esi + 8]
        mov edx, dword ptr [ebp - 0x34]
        mov eax, dword ptr [esi]
        mov dword ptr [ebp - 0x64], eax
        mov ecx, dword ptr [esi + 8]
        mov eax, dword ptr [ebp - 0x30]
        mov dword ptr [ebp - 0x5c], ecx
        fstp dword ptr [ebp - 0x78]
        mov dword ptr [ebp - 0x6c], edx
        lea ecx, [ebp - 0x14]
        lea edx, [ebp - 0x7c]
        push ecx
        push edx
        mov dword ptr [ebp - 0x60], eax
        call callee_00474610
        mov esi, dword ptr [ebp + 0xc]
        lea eax, [ebp - 0x7c]
        push esi
        lea ecx, [ebp - 0x14]
        push eax
        push ecx
        call ray_plane_param_0048a060
        fcom dword ptr [_DAT_005b24a8]
        add esp, 0x14
        fnstsw ax
        test ah, 1
        je L_00474700_2b4
        fstp dword ptr [ebp - 0x44]
        jmp L_00474700_2bd
L_00474700_2b4:
        fstp st(0)
        mov dword ptr [ebp - 0x44], 0x3f800000
L_00474700_2bd:
        mov edx, dword ptr [ebp - 0x20]
        mov eax, dword ptr [ebp - 0x1c]
        mov ecx, dword ptr [ebp - 0x18]
        mov dword ptr [ebp - 0x78], edx
        mov dword ptr [ebp - 0x6c], eax
        lea edx, [ebp - 0x14]
        lea eax, [ebp - 0x7c]
        push edx
        push eax
        mov dword ptr [ebp - 0x60], ecx
        call callee_00474610
        lea ecx, [ebp - 0x7c]
        push esi
        lea edx, [ebp - 0x14]
        push ecx
        push edx
        call ray_plane_param_0048a060
        fcom dword ptr [_DAT_005b24a8]
        add esp, 0x14
        fnstsw ax
        test ah, 1
        je L_00474700_2ff
        fstp dword ptr [ebp - 0x40]
        jmp L_00474700_308
L_00474700_2ff:
        fstp st(0)
        mov dword ptr [ebp - 0x40], 0x3f800000
L_00474700_308:
        mov eax, dword ptr [ebp - 0x2c]
        mov ecx, dword ptr [ebp - 0x28]
        mov edx, dword ptr [ebp - 0x24]
        mov dword ptr [ebp - 0x78], eax
        mov dword ptr [ebp - 0x6c], ecx
        lea eax, [ebp - 0x14]
        lea ecx, [ebp - 0x7c]
        push eax
        push ecx
        mov dword ptr [ebp - 0x60], edx
        call callee_00474610
        lea edx, [ebp - 0x7c]
        push esi
        lea eax, [ebp - 0x14]
        push edx
        push eax
        call ray_plane_param_0048a060
        fcom dword ptr [_DAT_005b24a8]
        add esp, 0x14
        pop esi
        pop ebx
        fnstsw ax
        test ah, 1
        je L_00474700_34c
        fstp dword ptr [ebp - 0x3c]
        jmp L_00474700_355
L_00474700_34c:
        fstp st(0)
        mov dword ptr [ebp - 0x3c], 0x3f800000
L_00474700_355:
        mov dword ptr [ebp - 0x48], 0x3f800000
L_00474700_35c:
        mov eax, dword ptr [ebp + 8]
        mov edx, dword ptr [ebp - 0x48]
        mov ecx, eax
        pop edi
        mov dword ptr [ecx], edx
        mov edx, dword ptr [ebp - 0x44]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [ebp - 0x40]
        mov dword ptr [ecx + 8], edx
        mov edx, dword ptr [ebp - 0x3c]
        mov dword ptr [ecx + 0xc], edx
        mov esp, ebp
        pop ebp
        ret 8
    }
}
}
