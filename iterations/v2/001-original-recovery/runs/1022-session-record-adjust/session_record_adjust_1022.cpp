// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "session_record_adjust_1022.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall sector_record_adjust_00481190(void*,int unused_edx,const float*,int) {
    __asm {
        push ecx
        mov eax, dword ptr [ecx + 0x20]
        push ebx
        push esi
        push edi
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x18]
        mov esi, dword ptr [edx + eax*4]
        mov edx, dword ptr [ecx + 0x1c]
        lea edi, [eax*8]
        sub edi, eax
        mov eax, dword ptr [edx]
        fld dword ptr [eax + edi*8 + 0x34]
        lea eax, [eax + edi*8 + 0x2c]
        mov edi, dword ptr [esp + 0x14]
        fsub dword ptr [edi + 8]
        fld dword ptr [eax]
        fsub dword ptr [edi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp st(2)
        fstp st(0)
        fld dword ptr [track_ring_scale_005b47bc]
        fsub dword ptr [session_tick_scalar_005b2460]
        _emit 0xd9
        _emit 0xc0
        fmulp st(1),st
        fsubr dword ptr [track_ring_offset_00628bb8]
        _emit 0xd9
        _emit 0xc0
        fadd st,st(2)
        fstp dword ptr [esp + 0xc]
        fxch st(1)
        fsub st,st(1)
        fstp dword ptr [esp + 0x18]
        fstp st(0)
        fld dword ptr [esp + 0x18]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00481190_080
        mov dword ptr [esp + 0x18], 0
L_00481190_080:
        mov edx, dword ptr [esi]
        fld dword ptr [edx + 4]
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 1
        je L_00481190_0a8
        mov ebx, dword ptr [esi + 4]
L_00481190_093:
        cmp edx, ebx
        je L_00481190_0a8
        fld dword ptr [edx + 0xc]
        fcomp dword ptr [esp + 0x18]
        add edx, 8
        fnstsw ax
        test ah, 1
        jne L_00481190_093
L_00481190_0a8:
        mov ebx, dword ptr [esi + 4]
        mov dword ptr [esp + 0x14], 0
        cmp edx, ebx
        jne L_00481190_0c1
        mov eax, dword ptr [edx - 8]
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret 8
L_00481190_0c1:
        push ebp
        mov dword ptr [esp + 0x1c], 0x7e967699
L_00481190_0ca:
        fld dword ptr [edx + 4]
        fcomp dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_00481190_120
        mov esi, dword ptr [edx]
        mov ebp, dword ptr [ecx + 0xc]
        lea eax, [esi + esi*4]
        shl eax, 4
        fld dword ptr [eax + ebp + 0xc]
        fsub dword ptr [edi + 8]
        fld dword ptr [eax + ebp + 4]
        lea eax, [eax + ebp + 4]
        fsub dword ptr [edi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp st(2)
        fstp st(0)
        fcom dword ptr [esp + 0x1c]
        fnstsw ax
        test ah, 1
        je L_00481190_117
        fstp dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x18], esi
        jmp L_00481190_119
L_00481190_117:
        fstp st(0)
L_00481190_119:
        add edx, 8
        cmp edx, ebx
        jne L_00481190_0ca
L_00481190_120:
        mov eax, dword ptr [esp + 0x18]
        pop ebp
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret 8
    }
}
}
