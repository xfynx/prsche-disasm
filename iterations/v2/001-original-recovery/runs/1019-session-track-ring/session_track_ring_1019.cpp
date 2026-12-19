// Complete instruction-preserving C++/MSVC-x86 translation of two original bodies.
// Original stack/register/x87 order and calls are retained.
#include "session_track_ring_1019.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall sector_ring_search_00481400(void*,int unused_edx,const float*,int) {
    __asm {
        sub esp, 0x10
        push ebx
        mov ebx, ecx
        mov ecx, dword ptr [esp + 0x1c]
        push ebp
        mov edx, dword ptr [ebx + 0xc]
        push esi
        mov esi, dword ptr [esp + 0x20]
        lea eax, [ecx + ecx*4]
        shl eax, 4
        push edi
        mov dword ptr [esp + 0x10], ebx
        fld dword ptr [eax + edx + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [eax + edx + 4]
        lea eax, [eax + edx + 4]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fcomp dword ptr [track_distance_threshold_005b47d0]
        fnstsw ax
        fstp st(0)
        test ah, 0x41
        fstp st(0)
        jne L_00481400_0a5
        mov eax, dword ptr [ebx]
        xor edi, edi
        test eax, eax
        mov dword ptr [esp + 0x28], 0x7f0ef0ab
        mov dword ptr [esp + 0x24], 0xffffffff
        mov dword ptr [esp + 0x14], eax
        jle L_00481400_0a1
        xor ebp, ebp
L_00481400_068:
        mov eax, dword ptr [ebx + 0xc]
        push esi
        lea ecx, [eax + ebp + 4]
        push ecx
        call track_record_distance_00481690
        fcom dword ptr [esp + 0x30]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00481400_08e
        fstp dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x24], edi
        jmp L_00481400_090
L_00481400_08e:
        fstp st(0)
L_00481400_090:
        mov eax, dword ptr [esp + 0x14]
        add edi, 8
        add ebp, 0x280
        cmp edi, eax
        jl L_00481400_068
L_00481400_0a1:
        mov ecx, dword ptr [esp + 0x24]
L_00481400_0a5:
        mov edx, dword ptr [ebx + 0x10]
        mov al, byte ptr [edx + ecx]
        cmp al, 0xff
        je L_00481400_0bd
        movsx eax, al
        push eax
        push esi
        mov ecx, ebx
        call sector_record_adjust_00481190
        mov ecx, eax
L_00481400_0bd:
        mov ebp, dword ptr [ebx]
        or eax, 0xffffffff
        dec ebp
        xor edx, edx
        jmp L_00481400_0cb
L_00481400_0c7:
        mov eax, dword ptr [esp + 0x14]
L_00481400_0cb:
        cmp eax, ecx
        je L_00481400_277
        mov edi, dword ptr [ebx + 0xc]
        inc edx
        cmp ecx, ebp
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x14], ecx
        jge L_00481400_10e
        lea edx, [ecx + ecx*4]
        shl edx, 4
        fld dword ptr [edx + edi + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [edx + edi + 4]
        lea eax, [edx + edi + 4]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [esp + 0x28]
        fstp st(0)
        fstp st(0)
        jmp L_00481400_143
L_00481400_10e:
        mov eax, ecx
        lea ebx, [ebp + 1]
        cdq
        idiv ebx
        lea eax, [edx + edx*4]
        shl eax, 4
        fld dword ptr [eax + edi + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [eax + edi + 4]
        lea eax, [eax + edi + 4]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [esp + 0x28]
        mov ebx, dword ptr [esp + 0x10]
        fstp st(0)
        fstp st(0)
L_00481400_143:
        lea edx, [ebp - 1]
        cmp ecx, edx
        jge L_00481400_188
        lea eax, [ecx + ecx*4]
        shl eax, 4
        fld dword ptr [eax + edi + 0x5c]
        fsub dword ptr [esi + 8]
        fld dword ptr [eax + edi + 0x54]
        lea eax, [eax + edi + 0x54]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [esp + 0x24]
        fstp st(0)
        fstp st(0)
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 1
        je L_00481400_1d1
        inc ecx
        jmp L_00481400_267
L_00481400_188:
        lea eax, [ecx + 1]
        lea ebx, [ebp + 1]
        cdq
        idiv ebx
        lea eax, [edx + edx*4]
        shl eax, 4
        fld dword ptr [eax + edi + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [eax + edi + 4]
        lea eax, [eax + edi + 4]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [esp + 0x24]
        fstp st(0)
        fstp st(0)
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 1
        jne L_00481400_261
        mov ebx, dword ptr [esp + 0x10]
L_00481400_1d1:
        test ecx, ecx
        jle L_00481400_210
        lea edx, [ecx + ecx*4]
        shl edx, 4
        fld dword ptr [edx + edi - 0x44]
        fsub dword ptr [esi + 8]
        fld dword ptr [edx + edi - 0x4c]
        lea edi, [edx + edi - 0x4c]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [esp + 0x24]
        fstp st(0)
        fstp st(0)
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 1
        je L_00481400_267
        dec ecx
        jmp L_00481400_267
L_00481400_210:
        lea ebx, [ebp + 1]
        add ecx, ebx
        lea eax, [ecx - 1]
        mov dword ptr [esp + 0x18], eax
        cdq
        idiv ebx
        lea eax, [edx + edx*4]
        shl eax, 4
        fld dword ptr [eax + edi + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [eax + edi + 4]
        lea eax, [eax + edi + 4]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp dword ptr [esp + 0x24]
        fstp st(0)
        fstp st(0)
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 1
        je L_00481400_25b
        mov ecx, dword ptr [esp + 0x18]
L_00481400_25b:
        lea eax, [ebx + ecx]
        cdq
        idiv ebx
L_00481400_261:
        mov ebx, dword ptr [esp + 0x10]
        mov ecx, edx
L_00481400_267:
        mov edx, dword ptr [esp + 0x1c]
        cmp edx, 0x3e8
        jl L_00481400_0c7
L_00481400_277:
        pop edi
        pop esi
        pop ebp
        mov eax, ecx
        pop ebx
        add esp, 0x10
        ret 8
    }
}
__declspec(naked) float __cdecl track_record_distance_00481690(const float*,const float*) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        fld dword ptr [eax + 8]
        fsub dword ptr [ecx + 8]
        fld dword ptr [eax]
        fsub dword ptr [ecx]
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        faddp st(1),st
        fstp st(2)
        fstp st(0)
        ret
    }
}
}
