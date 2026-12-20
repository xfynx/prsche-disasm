// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_447c50.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00447c50(void* self, void* unused_edx, void* table, void* range) {
    __asm {
        sub esp, 0x30
        push ebx
        mov ebx, dword ptr [esp + 0x38]
        push esi
        push edi
        mov edi, ecx
        xor esi, esi
        cmp ebx, esi
        mov dword ptr [esp + 0xc], edi
        mov dword ptr [edi], esi
        je L_00447c50_3b0
        push ebp
        push ebx
        mov dword ptr [esp + 0x28], esi
        mov dword ptr [esp + 0x2c], esi
        mov dword ptr [esp + 0x30], esi
        call scene_shape_table_count_00537f30
        mov ecx, dword ptr [esp + 0x30]
        mov ebp, eax
        mov eax, dword ptr [esp + 0x28]
        add esp, 4
        sub ecx, eax
        sar ecx, 4
        cmp ecx, ebp
        jae L_00447c50_0c4
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x1c], eax
        mov esi, ecx
        mov dword ptr [esp + 0x44], ecx
        sub esi, eax
        sar esi, 4
        test ebp, ebp
        jne L_00447c50_060
        xor edi, edi
        jmp L_00447c50_072
L_00447c50_060:
        mov edx, ebp
        push 0
        shl edx, 4
        push edx
        call application_context_member_storage_004211d0
        add esp, 8
        mov edi, eax
L_00447c50_072:
        mov eax, dword ptr [esp + 0x44]
        mov ecx, dword ptr [esp + 0x44]
        mov edx, dword ptr [esp + 0x1c]
        push eax
        push edi
        push ecx
        push edx
        call child_00448840
        mov eax, dword ptr [esp + 0x3c]
        mov ecx, dword ptr [esp + 0x34]
        sub eax, ecx
        add esp, 0x10
        sar eax, 4
        je L_00447c50_0a8
        shl eax, 4
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00447c50_0a8:
        shl esi, 4
        shl ebp, 4
        add esi, edi
        add ebp, edi
        mov dword ptr [esp + 0x24], edi
        mov edi, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x28], esi
        mov dword ptr [esp + 0x2c], ebp
        xor esi, esi
L_00447c50_0c4:
        push ebx
        mov dword ptr [esp + 0x1c], esi
        call scene_shape_table_count_00537f30
        add esp, 4
        test eax, eax
        jbe L_00447c50_1dc
        lea eax, [ebx + 0x14]
        mov dword ptr [esp + 0x1c], eax
L_00447c50_0e0:
        mov edx, dword ptr [esp + 0x18]
        lea ecx, [esp + 0x14]
        push ecx
        push edx
        push ebx
        call scene_shape_table_tag_00537f60
        mov eax, dword ptr [esp + 0x28]
        lea ecx, [esp + 0x50]
        push ecx
        mov byte ptr [esp + 0x56], 0
        mov esi, dword ptr [eax]
        mov eax, dword ptr [esp + 0x24]
        add esi, ebx
        mov byte ptr [esp + 0x54], al
        mov byte ptr [esp + 0x55], ah
        call crt_atoi_005a1f4a
        mov dl, byte ptr [esp + 0x26]
        mov ebp, eax
        lea eax, [esp + 0x54]
        mov byte ptr [esp + 0x54], dl
        push eax
        mov byte ptr [esp + 0x59], 0
        call crt_atoi_005a1f4a
        mov cl, byte ptr [esp + 0x2b]
        lea edx, [esp + 0x58]
        push edx
        mov edi, eax
        mov byte ptr [esp + 0x5c], cl
        call crt_atoi_005a1f4a
        mov ecx, dword ptr [esp + 0x60]
        add esp, 0x18
        test ecx, ecx
        je L_00447c50_150
        cmp dword ptr [ecx + ebp*4], edi
        jne L_00447c50_1b3
L_00447c50_150:
        movsx ecx, word ptr [esi + 8]
        mov dword ptr [esp + 0x3c], eax
        mov edx, dword ptr [esp + 0x2c]
        movsx eax, word ptr [esi + 0xa]
        mov dword ptr [esp + 0x20], eax
        mov eax, dword ptr [esp + 0x28]
        fild dword ptr [esp + 0x20]
        cmp eax, edx
        mov dword ptr [esp + 0x30], ecx
        mov dword ptr [esp + 0x34], esi
        fstp dword ptr [esp + 0x38]
        je L_00447c50_1a4
        test eax, eax
        je L_00447c50_19b
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [eax + 4], ecx
        mov edx, dword ptr [esp + 0x38]
        mov dword ptr [eax + 8], edx
        mov ecx, dword ptr [esp + 0x3c]
        mov dword ptr [eax + 0xc], ecx
        mov eax, dword ptr [esp + 0x28]
L_00447c50_19b:
        add eax, 0x10
        mov dword ptr [esp + 0x28], eax
        jmp L_00447c50_1b3
L_00447c50_1a4:
        lea edx, [esp + 0x30]
        lea ecx, [esp + 0x24]
        push edx
        push eax
        call child_004481c0
L_00447c50_1b3:
        mov esi, dword ptr [esp + 0x18]
        mov ebp, dword ptr [esp + 0x1c]
        inc esi
        add ebp, 8
        push ebx
        mov dword ptr [esp + 0x1c], esi
        mov dword ptr [esp + 0x20], ebp
        call scene_shape_table_count_00537f30
        add esp, 4
        cmp esi, eax
        jb L_00447c50_0e0
        mov edi, dword ptr [esp + 0x10]
L_00447c50_1dc:
        mov edx, dword ptr [esp + 0x28]
        mov eax, dword ptr [esp + 0x24]
        cmp eax, edx
        mov ebx, edx
        mov ebp, eax
        je L_00447c50_221
        mov ecx, edx
        xor esi, esi
        sub ecx, eax
        sar ecx, 4
        cmp ecx, 1
        je L_00447c50_202
L_00447c50_1fa:
        sar ecx, 1
        inc esi
        cmp ecx, 1
        jne L_00447c50_1fa
L_00447c50_202:
        lea ecx, [esi + esi]
        push ecx
        push 0
        push edx
        push eax
        call child_004483d0
        push ebx
        push ebp
        call child_004485a0
        mov edx, dword ptr [esp + 0x40]
        mov eax, dword ptr [esp + 0x3c]
        add esp, 0x18
L_00447c50_221:
        mov ecx, edx
        sub ecx, eax
        sar ecx, 4
        je L_00447c50_356
L_00447c50_22e:
        mov ecx, dword ptr [eax]
        mov ebp, dword ptr [edi]
        add eax, 0x10
        inc ebp
        cmp eax, edx
        mov dword ptr [edi], ebp
        je L_00447c50_24d
L_00447c50_23c:
        cmp dword ptr [eax], ecx
        jne L_00447c50_249
        add eax, 0x10
        cmp eax, edx
        je L_00447c50_24d
        jmp L_00447c50_23c
L_00447c50_249:
        cmp eax, edx
        jne L_00447c50_22e
L_00447c50_24d:
        mov esi, dword ptr [edi]
        lea edx, [esi + esi*2]
        lea eax, [edx*4 + 4]
        push eax
        call application_allocate_array_0059eff0
        xor ebx, ebx
        add esp, 4
        cmp eax, ebx
        je L_00447c50_285
        mov dword ptr [eax], esi
        dec esi
        cmp esi, ebx
        lea ecx, [eax + 4]
        jl L_00447c50_281
        lea eax, [ecx + 8]
        inc esi
L_00447c50_276:
        mov dword ptr [eax - 4], ebx
        mov dword ptr [eax], ebx
        add eax, 0xc
        dec esi
        jne L_00447c50_276
L_00447c50_281:
        mov eax, ecx
        jmp L_00447c50_287
L_00447c50_285:
        xor eax, eax
L_00447c50_287:
        mov ecx, dword ptr [edi]
        mov dword ptr [edi + 4], eax
        mov eax, dword ptr [esp + 0x24]
        cmp ecx, ebx
        mov esi, eax
        mov dword ptr [esp + 0x44], ebx
        jbe L_00447c50_356
        jmp L_00447c50_2a4
L_00447c50_2a0:
        mov edi, dword ptr [esp + 0x10]
L_00447c50_2a4:
        mov ecx, dword ptr [edi + 4]
        mov eax, dword ptr [esi]
        xor ebp, ebp
        mov dword ptr [esp + 0x48], esi
        mov dword ptr [ebx + ecx], eax
        mov ecx, dword ptr [esi]
        cmp ecx, eax
        jne L_00447c50_2cb
        mov ecx, dword ptr [esp + 0x28]
L_00447c50_2bc:
        cmp esi, ecx
        je L_00447c50_2cb
        mov edx, dword ptr [esi + 0x10]
        add esi, 0x10
        inc ebp
        cmp edx, eax
        je L_00447c50_2bc
L_00447c50_2cb:
        mov edx, dword ptr [esp + 0x10]
        mov edi, ebx
        add edi, dword ptr [edx + 4]
        mov eax, dword ptr [edi + 8]
        push eax
        call application_release_0059f050
        add esp, 4
        mov dword ptr [edi + 8], 0
        test ebp, ebp
        mov dword ptr [edi + 4], ebp
        jbe L_00447c50_301
        lea ecx, [ebp + ebp*2]
        shl ecx, 2
        push ecx
        call application_allocate_array_0059eff0
        add esp, 4
        mov dword ptr [edi + 8], eax
L_00447c50_301:
        mov eax, dword ptr [esp + 0x48]
        cmp eax, esi
        jae L_00447c50_338
        xor ecx, ecx
L_00447c50_30b:
        mov ebp, dword ptr [esp + 0x10]
        mov edx, ecx
        lea edi, [eax + 4]
        add eax, 0x10
        mov ebp, dword ptr [ebp + 4]
        add ecx, 0xc
        mov ebp, dword ptr [ebx + ebp + 8]
        add ebp, edx
        mov edx, dword ptr [edi]
        cmp eax, esi
        mov dword ptr [ebp], edx
        mov edx, dword ptr [edi + 4]
        mov dword ptr [ebp + 4], edx
        mov edx, dword ptr [edi + 8]
        mov dword ptr [ebp + 8], edx
        jb L_00447c50_30b
L_00447c50_338:
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esp + 0x44]
        inc eax
        add ebx, 0xc
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x44], eax
        cmp eax, edx
        jb L_00447c50_2a0
        mov eax, dword ptr [esp + 0x24]
L_00447c50_356:
        mov ecx, dword ptr [esp + 0x2c]
        mov ebx, eax
        sub ecx, eax
        pop ebp
        sar ecx, 4
        je L_00447c50_3b0
        mov edx, dword ptr [startup_global_005e4fe8]
        shl ecx, 4
        mov edi, ecx
        lea esi, [edx + 0x28]
        cmp edi, 0x100
        jbe L_00447c50_38c
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        pop edi
        pop esi
        pop ebx
        add esp, 0x30
        ret 8
L_00447c50_38c:
        mov eax, dword ptr [esi]
        push eax
        call heap_enter_005322b0
        lea eax, [edi - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [ebx + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], ebx
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00447c50_3b0:
        pop edi
        pop esi
        pop ebx
        add esp, 0x30
        ret 8
    }
}
}
