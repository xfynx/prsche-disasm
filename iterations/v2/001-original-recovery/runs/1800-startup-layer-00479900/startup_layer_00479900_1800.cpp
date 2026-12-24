// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00479900_1800.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void * __fastcall sink_00479900(void *self, void *unused_edx, unsigned int arg1, unsigned int arg2) {
    __asm {
        sub esp, 0xc0
        mov eax, dword ptr [esp + 0xc4]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, ecx
        push eax
        push 0x3039
        mov dword ptr [esp + 0x24], edi
        call child_00489160
        mov ebx, dword ptr [esp + 0xd8]
        xor ebp, ebp
        mov dword ptr [edi], offset data_005b4750
        push ebp
        mov ecx, ebx
        mov dword ptr [session_world_list_00628b74], edi
        mov byte ptr [esp + 0x17], 0
        mov esi, 0xc
        call sink_0047bab0
        fcomp dword ptr [data_005b4748]
        fnstsw ax
        test ah, 1
        je L_00479900_05b
        mov esi, 0xc0
L_00479900_05b:
        push esi
        call sink_00478930
        add esp, 4
        mov dword ptr [data_00628b70], edi
        mov ecx, ebx
        mov dword ptr [edi + 0x38], ebx
        mov dword ptr [edi + 0x34], ebp
        call sink_0047baa0
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00479900_0c7
L_00479900_084:
        mov al, byte ptr [esp + 0x13]
        test al, al
        jne L_00479900_0c7
        mov ecx, dword ptr [edi + 0x34]
        push ecx
        mov ecx, ebx
        call sink_0047bab0
        fcomp dword ptr [startup_limit_005b242c]
        fnstsw ax
        test ah, 1
        je L_00479900_0ab
        mov byte ptr [esp + 0x13], 1
        jmp L_00479900_0ae
L_00479900_0ab:
        inc dword ptr [edi + 0x34]
L_00479900_0ae:
        fild dword ptr [edi + 0x34]
        mov ecx, ebx
        fstp dword ptr [esp + 0x14]
        call sink_0047baa0
        fcomp dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 0x41
        je L_00479900_084
L_00479900_0c7:
        mov eax, dword ptr [edi + 0x34]
        dec eax
        mov dword ptr [edi + 0x34], eax
        jns L_00479900_0d3
        mov dword ptr [edi + 0x34], ebp
L_00479900_0d3:
        mov ecx, ebx
        mov dword ptr [esp + 0x18], ebp
        call sink_0047bac0
        lea edx, [esp + 0x18]
        push 1
        push edx
        push eax
        push ebx
        mov ecx, edi
        call sink_00479810
        mov eax, dword ptr [esp + 0x18]
        push 0x14
        mov dword ptr [edi + 0x18], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        je L_00479900_10d
        push edi
        mov ecx, eax
        call sink_004513d0
        jmp L_00479900_10f
L_00479900_10d:
        xor eax, eax
L_00479900_10f:
        mov esi, dword ptr [edi + 0x18]
        mov dword ptr [edi + 8], eax
        lea ecx, [esi*8]
        push ecx
        call application_allocate_array_0059eff0
        add esp, 4
        cmp eax, ebp
        je L_00479900_140
        lea edx, [esi - 1]
        mov ecx, eax
        cmp edx, ebp
        jl L_00479900_142
        inc edx
L_00479900_133:
        mov dword ptr [ecx], ebp
        mov dword ptr [ecx + 4], ebp
        add ecx, 8
        dec edx
        jne L_00479900_133
        jmp L_00479900_142
L_00479900_140:
        xor eax, eax
L_00479900_142:
        mov dword ptr [edi + 0x1c], eax
        mov eax, dword ptr [edi + 0x18]
        xor ecx, ecx
        cmp eax, ebp
        jbe L_00479900_173
L_00479900_14e:
        mov edx, dword ptr [edi + 0x1c]
        lea eax, [ecx*8]
        mov dword ptr [eax + edx + 4], ebp
        mov edx, dword ptr [edi + 0x1c]
        add eax, edx
        mov esi, dword ptr [eax]
        or esi, 0x400000
        inc ecx
        mov dword ptr [eax], esi
        mov eax, dword ptr [edi + 0x18]
        cmp ecx, eax
        jb L_00479900_14e
L_00479900_173:
        mov esi, dword ptr [edi + 0x18]
        lea eax, [esi + esi*4]
        shl eax, 4
        add eax, 4
        push eax
        call application_allocate_array_0059eff0
        add esp, 4
        cmp eax, ebp
        je L_00479900_1df
        mov dword ptr [eax], esi
        lea ebp, [eax + 4]
        lea eax, [esi - 1]
        mov dword ptr [esp + 0x14], ebp
        test eax, eax
        jl L_00479900_1d9
        lea esi, [eax + 1]
L_00479900_19f:
        lea ecx, [esp + 0x24]
        push 0
        lea edx, [esp + 0x28]
        push ecx
        lea eax, [esp + 0x2c]
        push edx
        push eax
        mov ecx, ebp
        mov dword ptr [esp + 0x34], 0
        mov dword ptr [esp + 0x38], 0
        mov dword ptr [esp + 0x3c], 0
        call session_world_row_reset_00478d90
        add ebp, 0x50
        dec esi
        jne L_00479900_19f
        mov ebp, dword ptr [esp + 0x14]
L_00479900_1d9:
        mov eax, ebp
        xor ebp, ebp
        jmp L_00479900_1e1
L_00479900_1df:
        xor eax, eax
L_00479900_1e1:
        mov ecx, ebx
        mov dword ptr [edi + 0x30], eax
        mov dword ptr [esp + 0x14], ebp
        call sink_0047bac0
        lea ecx, [esp + 0x14]
        push ebp
        push ecx
        push eax
        push ebx
        mov ecx, edi
        call sink_00479810
        mov esi, dword ptr [edi + 0x18]
        mov ebp, dword ptr [edi + 0x30]
        lea esi, [esi + esi*4]
        shl esi, 4
        add esi, ebp
        cmp ebp, esi
        mov dword ptr [esp + 0x18], esi
        je L_00479900_3da
        mov ecx, esi
        mov eax, 0x66666667
        sub ecx, ebp
        imul ecx
        sar edx, 5
        mov eax, edx
        xor ecx, ecx
        shr eax, 0x1f
        add edx, eax
        mov eax, edx
        mov dword ptr [esp + 0x14], edx
        cmp eax, 1
        je L_00479900_242
L_00479900_23a:
        sar eax, 1
        inc ecx
        cmp eax, 1
        jne L_00479900_23a
L_00479900_242:
        cmp edx, 0x10
        lea eax, [ecx + ecx]
        mov ebx, esi
        jle L_00479900_3bc
        jmp L_00479900_25a
L_00479900_252:
        mov eax, dword ptr [esp + 0x20]
        mov esi, dword ptr [esp + 0x18]
L_00479900_25a:
        test eax, eax
        je L_00479900_363
        dec eax
        mov ecx, ebx
        mov dword ptr [esp + 0x20], eax
        sub ecx, ebp
        mov eax, 0x66666667
        mov edi, dword ptr [ebx - 0x1c]
        imul ecx
        mov eax, edx
        lea esi, [ebx - 0x50]
        sar eax, 5
        mov ecx, eax
        shr ecx, 0x1f
        add eax, ecx
        cdq
        sub eax, edx
        mov edx, dword ptr [ebp + 0x34]
        sar eax, 1
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, ebp
        mov ecx, dword ptr [eax + 0x34]
        cmp edx, ecx
        jae L_00479900_2a5
        cmp ecx, edi
        jb L_00479900_2b3
        cmp edx, edi
        jae L_00479900_2a9
        jmp L_00479900_2b1
L_00479900_2a5:
        cmp edx, edi
        jae L_00479900_2ad
L_00479900_2a9:
        mov eax, ebp
        jmp L_00479900_2b3
L_00479900_2ad:
        cmp ecx, edi
        jae L_00479900_2b3
L_00479900_2b1:
        mov eax, esi
L_00479900_2b3:
        mov ecx, 0x14
        mov esi, eax
        lea edi, [esp + 0x80]
        rep movsd
        mov ecx, 0x14
        mov esi, eax
        lea edi, [esp + 0x30]
        rep movsd
        mov edi, ebx
        mov esi, ebp
L_00479900_2d4:
        mov eax, dword ptr [esp + 0x64]
        mov ecx, dword ptr [esi + 0x34]
        cmp ecx, eax
        jae L_00479900_2ec
L_00479900_2df:
        mov ecx, dword ptr [esi + 0x84]
        add esi, 0x50
        cmp ecx, eax
        jb L_00479900_2df
L_00479900_2ec:
        mov ecx, dword ptr [edi - 0x1c]
        sub edi, 0x50
        cmp eax, ecx
        jae L_00479900_300
L_00479900_2f6:
        mov ecx, dword ptr [edi - 0x1c]
        sub edi, 0x50
        cmp eax, ecx
        jb L_00479900_2f6
L_00479900_300:
        cmp esi, edi
        jae L_00479900_315
        push 0
        push edi
        push esi
        call sink_0047ab70
        add esp, 0xc
        add esi, 0x50
        jmp L_00479900_2d4
L_00479900_315:
        lea ecx, [esp + 0x30]
        call sink_00478e50
        lea ecx, [esp + 0x80]
        call sink_00478e50
        mov edx, dword ptr [esp + 0x20]
        push edx
        push 0
        push ebx
        push esi
        call sink_0047a0d0
        mov ebx, esi
        sub esi, ebp
        mov eax, 0x66666667
        mov edi, dword ptr [esp + 0x2c]
        imul esi
        sar edx, 5
        mov eax, edx
        add esp, 0x10
        shr eax, 0x1f
        add edx, eax
        cmp edx, 0x10
        jg L_00479900_252
        mov esi, dword ptr [esp + 0x18]
        jmp L_00479900_370
L_00479900_363:
        push 0
        push ebx
        push ebx
        push ebp
        call sink_0047a360
        add esp, 0x10
L_00479900_370:
        mov edx, dword ptr [esp + 0x14]
        cmp edx, 0x10
        jle L_00479900_3bc
        lea ebx, [ebp + 0x500]
        cmp ebp, ebx
        je L_00479900_3a1
        lea esi, [ebp + 0x50]
        cmp esi, ebx
        je L_00479900_39d
L_00479900_38a:
        push 0
        push esi
        push ebp
        call sink_0047a630
        add esi, 0x50
        add esp, 0xc
        cmp esi, ebx
        jne L_00479900_38a
L_00479900_39d:
        mov esi, dword ptr [esp + 0x18]
L_00479900_3a1:
        push 0
        push esi
        push ebx
        call sink_0047a8c0
        add esp, 0xc
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc0
        ret 8
L_00479900_3bc:
        mov ebx, dword ptr [esp + 0x18]
        lea esi, [ebp + 0x50]
        cmp esi, ebx
        je L_00479900_3da
L_00479900_3c7:
        push 0
        push esi
        push ebp
        call sink_0047a630
        add esi, 0x50
        add esp, 0xc
        cmp esi, ebx
        jne L_00479900_3c7
L_00479900_3da:
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc0
        ret 8
    }
}
}
