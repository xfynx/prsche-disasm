// Complete instruction-preserving C++/MSVC-x86 translation of five original bodies.
// Original stack/register/x87 order and calls are retained.
#include "session_track_relocate_1016.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sector_track_relocate_00474440(void*,void*,const float*) {
    __asm {
        push ecx
        push ebx
        push esi
        push edi
        mov edi, ecx
        mov ecx, dword ptr [track_road_data_00628bc0]
        movsx esi, word ptr [edi]
        push esi
        mov dword ptr [esp + 0x10], esi
        call track_record_find_00481c80
        mov ebx, eax
        mov eax, dword ptr [edi + 4]
        test eax, eax
        jl L_00474440_0cf
        mov ecx, dword ptr [track_road_data_00628bc0]
        call track_record_count_00481c60
        cmp eax, 1
        jle L_00474440_0cf
        movsx eax, word ptr [edi]
        mov esi, dword ptr [esp + 0x14]
        mov ecx, dword ptr [track_road_data_00628bc0]
        push ebp
        push eax
        push esi
        push ebx
        call track_record_query_004816c0
        movsx ecx, word ptr [edi]
        mov edx, dword ptr [edi + 4]
        push ecx
        mov ecx, dword ptr [track_road_data_00628bc0]
        push esi
        push edx
        mov ebx, eax
        call track_record_query_004816c0
        mov ecx, eax
        mov eax, dword ptr [track_road_data_00628bc0]
        fld dword ptr [esi + 8]
        mov eax, dword ptr [eax + 0xc]
        lea edx, [ebx + ebx*4]
        shl edx, 4
        lea ebp, [ecx + ecx*4]
        fsub dword ptr [edx + eax + 0xc]
        fld dword ptr [esi]
        fsub dword ptr [edx + eax + 4]
        fld dword ptr [esi + 8]
        lea edx, [edx + eax + 4]
        shl ebp, 4
        fsub dword ptr [eax + ebp + 0xc]
        fld dword ptr [esi]
        fsub dword ptr [eax + ebp + 4]
        lea eax, [eax + ebp + 4]
        pop ebp
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        _emit 0xd9
        _emit 0xc4
        fmul st,st(5)
        faddp st(1),st
        _emit 0xd9
        _emit 0xc1
        fmul st,st(2)
        _emit 0xd9
        _emit 0xc3
        fmul st,st(4)
        faddp st(1),st
        fcompp
        fstp st(0)
        fstp st(0)
        fnstsw ax
        fstp st(0)
        test ah, 0x41
        fstp st(0)
        jne L_00474440_0c6
        mov ecx, ebx
L_00474440_0c6:
        mov esi, dword ptr [esp + 0xc]
        mov word ptr [edi], cx
        jmp L_00474440_0e6
L_00474440_0cf:
        movsx eax, word ptr [edi]
        mov ecx, dword ptr [esp + 0x14]
        push eax
        push ecx
        mov ecx, dword ptr [track_road_data_00628bc0]
        call sector_range_test_00481400
        mov word ptr [edi], ax
L_00474440_0e6:
        movsx edx, word ptr [edi]
        cmp edx, esi
        setne al
        mov byte ptr [edi + 9], al
        mov byte ptr [edi + 8], al
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret 4
    }
}
__declspec(naked) int __fastcall track_record_find_00481c80(void*,int unused_edx,int) {
    __asm {
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [ecx + 0x18]
        push edi
        xor edi, edi
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi]
        sub ecx, eax
        mov eax, 0x66666667
        imul ecx
        sar edx, 4
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        je L_00481c80_05d
        mov ebx, dword ptr [esi]
        mov ebp, dword ptr [esp + 0x14]
L_00481c80_029:
        cmp ebp, dword ptr [ebx]
        jl L_00481c80_032
        cmp ebp, dword ptr [ebx + 0x10]
        jle L_00481c80_054
L_00481c80_032:
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [esi]
        sub ecx, edx
        mov eax, 0x66666667
        imul ecx
        sar edx, 4
        mov ecx, edx
        inc edi
        shr ecx, 0x1f
        add edx, ecx
        add ebx, 0x28
        cmp edi, edx
        jae L_00481c80_05d
        jmp L_00481c80_029
L_00481c80_054:
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
L_00481c80_05d:
        pop edi
        pop esi
        pop ebp
        or eax, 0xffffffff
        pop ebx
        ret 4
    }
}
__declspec(naked) int __fastcall track_record_count_00481c60(void*) {
    __asm {
        mov eax, dword ptr [ecx + 0x18]
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        mov eax, 0x66666667
        imul ecx
        mov eax, edx
        sar eax, 4
        mov ecx, eax
        shr ecx, 0x1f
        add eax, ecx
        ret
    }
}
__declspec(naked) int __fastcall track_record_query_004816c0(void*,int unused_edx,int,const float*,int) {
    __asm {
        mov edx, dword ptr [ecx + 0x18]
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, dword ptr [esp + 0x10]
        mov edx, dword ptr [edx]
        lea eax, [eax + eax*4]
        push esi
        mov esi, dword ptr [esp + 0x10]
        lea eax, [edx + eax*8]
        push esi
        mov edx, dword ptr [eax]
        mov eax, dword ptr [eax + 0x10]
        push eax
        push edx
        call track_record_nearest_004812c0
        pop esi
        ret 0xc
    }
}
__declspec(naked) int __fastcall track_record_nearest_004812c0(void*,int unused_edx,int,int,const float*,int) {
    __asm {
        mov edx, dword ptr [esp + 0x10]
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x10]
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        mov edi, dword ptr [esp + 0x14]
        cmp edx, edi
        jl L_004812c0_01c
        cmp edx, ebp
        jle L_004812c0_077
L_004812c0_01c:
        mov eax, dword ptr [ecx + 0xc]
        lea edx, [edi + edi*4]
        shl edx, 4
        lea ebx, [ebp + ebp*4]
        fld dword ptr [edx + eax + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [edx + eax + 4]
        lea edx, [edx + eax + 4]
        fsub dword ptr [esi]
        shl ebx, 4
        fld dword ptr [ebx + eax + 0xc]
        fsub dword ptr [esi + 8]
        fld dword ptr [ebx + eax + 4]
        lea eax, [ebx + eax + 4]
        mov edx, edi
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc2
        fmul st,st(3)
        _emit 0xd9
        _emit 0xc4
        fmul st,st(5)
        faddp st(1),st
        _emit 0xd9
        _emit 0xc1
        fmul st,st(2)
        _emit 0xd9
        _emit 0xc3
        fmul st,st(4)
        faddp st(1),st
        fcompp
        fstp st(0)
        fstp st(0)
        fnstsw ax
        fstp st(0)
        test ah, 0x41
        fstp st(0)
        je L_004812c0_077
        mov edx, ebp
L_004812c0_077:
        cmp edx, -1
        je L_004812c0_129
        mov ecx, dword ptr [ecx + 0xc]
        lea eax, [edx + edx*4]
        shl eax, 4
        add eax, ecx
        lea ebx, [eax - 0x4c]
        lea edi, [eax + 0x54]
        lea ecx, [eax + 4]
L_004812c0_094:
        fld dword ptr [ecx + 8]
        fsub dword ptr [esi + 8]
        fld dword ptr [ecx]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc1
        fmulp st(2),st
        cmp edx, ebp
        mov dword ptr [esp + 0x20], edx
        _emit 0xd9
        _emit 0xc0
        fmul st,st(1)
        faddp st(2),st
        fstp st(0)
        jge L_004812c0_0e1
        fld dword ptr [edi + 8]
        fsub dword ptr [esi + 8]
        fld dword ptr [edi]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc1
        fmul st,st(2)
        _emit 0xd9
        _emit 0xc1
        fmul st,st(2)
        faddp st(1),st
        fcomp st(3)
        fnstsw ax
        fstp st(0)
        test ah, 1
        fstp st(0)
        je L_004812c0_0e1
        inc edx
        add ecx, 0x50
        add edi, 0x50
        add ebx, 0x50
        fstp st(0)
        jmp L_004812c0_114
L_004812c0_0e1:
        cmp edx, dword ptr [esp + 0x14]
        jle L_004812c0_127
        fld dword ptr [ebx + 8]
        fsub dword ptr [esi + 8]
        fld dword ptr [ebx]
        fsub dword ptr [esi]
        _emit 0xd9
        _emit 0xc1
        fmul st,st(2)
        _emit 0xd9
        _emit 0xc1
        fmul st,st(2)
        faddp st(1),st
        fcomp st(3)
        fstp st(0)
        fnstsw ax
        fstp st(0)
        test ah, 1
        fstp st(0)
        je L_004812c0_129
        dec edx
        sub ecx, 0x50
        sub edi, 0x50
        sub ebx, 0x50
L_004812c0_114:
        cmp dword ptr [esp + 0x20], edx
        jne L_004812c0_094
        pop edi
        pop esi
        pop ebp
        mov eax, edx
        pop ebx
        ret 0x10
L_004812c0_127:
        fstp st(0)
L_004812c0_129:
        pop edi
        pop esi
        pop ebp
        mov eax, edx
        pop ebx
        ret 0x10
    }
}
}
