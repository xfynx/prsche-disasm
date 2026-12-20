// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a81a6.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005a81a6(void* stream, const char* format, void* arguments) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x1c4
        and byte ptr [ebp - 0x15], 0
        push ebx
        push esi
        mov esi, dword ptr [ebp + 0xc]
        xor ebx, ebx
        push edi
        mov al, byte ptr [esi]
        mov dword ptr [ebp - 4], ebx
        test al, al
        mov dword ptr [ebp - 0x34], ebx
        je L_005a81a6_a06
        mov edi, dword ptr [ebp + 8]
        jmp L_005a81a6_02f
L_005a81a6_02a:
        mov edi, dword ptr [ebp + 8]
        xor ebx, ebx
L_005a81a6_02f:
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_047
        movzx eax, al
        push 8
        push eax
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_056
L_005a81a6_047:
        mov ecx, dword ptr [formatter_ctype_table_005e52d0]
        movzx eax, al
        mov al, byte ptr [ecx + eax*2]
        and eax, 8
L_005a81a6_056:
        cmp eax, ebx
        je L_005a81a6_090
        dec dword ptr [ebp - 4]
        push edi
        lea eax, [ebp - 4]
        push edi
        push eax
        call formatter_stream_skip_005a8c33
        pop ecx
        pop ecx
        push eax
        call formatter_stream_ungetc_005a8c1c
        movzx eax, byte ptr [esi + 1]
        inc esi
        push eax
        call formatter_text_space_005a2c7a
        add esp, 0xc
L_005a81a6_07e:
        test eax, eax
        je L_005a81a6_090
        movzx eax, byte ptr [esi + 1]
        inc esi
        push eax
        call formatter_text_space_005a2c7a
        pop ecx
        jmp L_005a81a6_07e
L_005a81a6_090:
        cmp byte ptr [esi], 0x25
        jne L_005a81a6_972
        and byte ptr [ebp - 0x35], 0
        and byte ptr [ebp - 0x18], 0
        and byte ptr [ebp - 0x17], 0
        and byte ptr [ebp - 0xe], 0
        and byte ptr [ebp - 0xf], 0
        and byte ptr [ebp - 0x16], 0
        xor edi, edi
        and byte ptr [ebp - 5], 0
        mov dword ptr [ebp - 0x1c], ebx
        mov dword ptr [ebp - 0x20], ebx
        mov dword ptr [ebp - 0xc], ebx
        mov byte ptr [ebp - 0xd], 1
        mov dword ptr [ebp - 0x30], ebx
L_005a81a6_0c7:
        movzx ebx, byte ptr [esi + 1]
        inc esi
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_0e4
        movzx eax, bl
        push 4
        push eax
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_0f3
L_005a81a6_0e4:
        mov ecx, dword ptr [formatter_ctype_table_005e52d0]
        movzx eax, bl
        mov al, byte ptr [ecx + eax*2]
        and eax, 4
L_005a81a6_0f3:
        test eax, eax
        je L_005a81a6_109
        mov eax, dword ptr [ebp - 0xc]
        inc dword ptr [ebp - 0x20]
        lea eax, [eax + eax*4]
        lea eax, [ebx + eax*2 - 0x30]
        mov dword ptr [ebp - 0xc], eax
        jmp L_005a81a6_16e
L_005a81a6_109:
        cmp ebx, 0x4e
        jg L_005a81a6_14c
        je L_005a81a6_16e
        cmp ebx, 0x2a
        je L_005a81a6_147
        cmp ebx, 0x46
        je L_005a81a6_16e
        cmp ebx, 0x49
        je L_005a81a6_129
        cmp ebx, 0x4c
        jne L_005a81a6_15b
        inc byte ptr [ebp - 0xd]
        jmp L_005a81a6_16e
L_005a81a6_129:
        cmp byte ptr [esi + 1], 0x36
        jne L_005a81a6_15b
        cmp byte ptr [esi + 2], 0x34
        lea eax, [esi + 2]
        jne L_005a81a6_15b
        inc dword ptr [ebp - 0x30]
        and dword ptr [ebp - 0x28], 0
        and dword ptr [ebp - 0x24], 0
        mov esi, eax
        jmp L_005a81a6_16e
L_005a81a6_147:
        inc byte ptr [ebp - 0xe]
        jmp L_005a81a6_16e
L_005a81a6_14c:
        cmp ebx, 0x68
        je L_005a81a6_168
        cmp ebx, 0x6c
        je L_005a81a6_160
        cmp ebx, 0x77
        je L_005a81a6_163
L_005a81a6_15b:
        inc byte ptr [ebp - 0xf]
        jmp L_005a81a6_16e
L_005a81a6_160:
        inc byte ptr [ebp - 0xd]
L_005a81a6_163:
        inc byte ptr [ebp - 5]
        jmp L_005a81a6_16e
L_005a81a6_168:
        dec byte ptr [ebp - 0xd]
        dec byte ptr [ebp - 5]
L_005a81a6_16e:
        cmp byte ptr [ebp - 0xf], 0
        je L_005a81a6_0c7
        cmp byte ptr [ebp - 0xe], 0
        mov dword ptr [ebp + 0xc], esi
        jne L_005a81a6_193
        mov eax, dword ptr [ebp + 0x10]
        mov dword ptr [ebp - 0x44], eax
        add eax, 4
        mov dword ptr [ebp + 0x10], eax
        mov eax, dword ptr [eax - 4]
        mov dword ptr [ebp - 0x2c], eax
L_005a81a6_193:
        and byte ptr [ebp - 0xf], 0
        cmp byte ptr [ebp - 5], 0
        jne L_005a81a6_1b1
        mov al, byte ptr [esi]
        cmp al, 0x53
        je L_005a81a6_1ad
        cmp al, 0x43
        je L_005a81a6_1ad
        or byte ptr [ebp - 5], 0xff
        jmp L_005a81a6_1b1
L_005a81a6_1ad:
        mov byte ptr [ebp - 5], 1
L_005a81a6_1b1:
        mov ebx, dword ptr [ebp + 0xc]
        movzx esi, byte ptr [ebx]
        or esi, 0x20
        cmp esi, 0x6e
        mov dword ptr [ebp - 0x3c], esi
        je L_005a81a6_1ea
        cmp esi, 0x63
        je L_005a81a6_1db
        cmp esi, 0x7b
        je L_005a81a6_1db
        push dword ptr [ebp + 8]
        lea eax, [ebp - 4]
        push eax
        call formatter_stream_skip_005a8c33
        pop ecx
        jmp L_005a81a6_1e6
L_005a81a6_1db:
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
L_005a81a6_1e6:
        pop ecx
        mov dword ptr [ebp - 0x14], eax
L_005a81a6_1ea:
        xor eax, eax
        cmp dword ptr [ebp - 0x20], eax
        je L_005a81a6_1fa
        cmp dword ptr [ebp - 0xc], eax
        je L_005a81a6_9d6
L_005a81a6_1fa:
        cmp esi, 0x6f
        jg L_005a81a6_461
        je L_005a81a6_713
        cmp esi, 0x63
        je L_005a81a6_43e
        cmp esi, 0x64
        je L_005a81a6_713
        jle L_005a81a6_48b
        cmp esi, 0x67
        jle L_005a81a6_25e
        cmp esi, 0x69
        je L_005a81a6_246
        cmp esi, 0x6e
        jne L_005a81a6_48b
        cmp byte ptr [ebp - 0xe], 0
        mov edi, dword ptr [ebp - 4]
        je L_005a81a6_941
        jmp L_005a81a6_967
L_005a81a6_246:
        push 0x64
        pop esi
L_005a81a6_249:
        mov ebx, dword ptr [ebp - 0x14]
        cmp ebx, 0x2d
        jne L_005a81a6_4d3
        mov byte ptr [ebp - 0x17], 1
        jmp L_005a81a6_4d8
L_005a81a6_25e:
        mov ebx, dword ptr [ebp - 0x14]
        lea esi, [ebp - 0x1c4]
        cmp ebx, 0x2d
        jne L_005a81a6_27a
        mov byte ptr [ebp - 0x1c4], bl
        lea esi, [ebp - 0x1c3]
        jmp L_005a81a6_27f
L_005a81a6_27a:
        cmp ebx, 0x2b
        jne L_005a81a6_296
L_005a81a6_27f:
        mov edi, dword ptr [ebp + 8]
        dec dword ptr [ebp - 0xc]
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        jmp L_005a81a6_299
L_005a81a6_296:
        mov edi, dword ptr [ebp + 8]
L_005a81a6_299:
        cmp dword ptr [ebp - 0x20], 0
        je L_005a81a6_2a8
        cmp dword ptr [ebp - 0xc], 0x15d
        jle L_005a81a6_2af
L_005a81a6_2a8:
        mov dword ptr [ebp - 0xc], 0x15d
L_005a81a6_2af:
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_2c4
        push 4
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_2cf
L_005a81a6_2c4:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 4
L_005a81a6_2cf:
        test eax, eax
        je L_005a81a6_2f4
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        je L_005a81a6_2f4
        inc dword ptr [ebp - 0x1c]
        mov byte ptr [esi], bl
        inc esi
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        jmp L_005a81a6_2af
L_005a81a6_2f4:
        cmp byte ptr [formatter_float_decimal_word_005e54e0], bl
        jne L_005a81a6_362
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        je L_005a81a6_362
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        mov al, byte ptr [formatter_float_decimal_word_005e54e0]
        mov byte ptr [esi], al
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        inc esi
L_005a81a6_31d:
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_332
        push 4
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_33d
L_005a81a6_332:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 4
L_005a81a6_33d:
        test eax, eax
        je L_005a81a6_362
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        je L_005a81a6_362
        inc dword ptr [ebp - 0x1c]
        mov byte ptr [esi], bl
        inc esi
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        jmp L_005a81a6_31d
L_005a81a6_362:
        cmp dword ptr [ebp - 0x1c], 0
        je L_005a81a6_3fa
        cmp ebx, 0x65
        je L_005a81a6_37a
        cmp ebx, 0x45
        jne L_005a81a6_3fa
L_005a81a6_37a:
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        je L_005a81a6_3fa
        mov byte ptr [esi], 0x65
        inc esi
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        cmp ebx, 0x2d
        mov dword ptr [ebp - 0x14], ebx
        jne L_005a81a6_3a1
        mov byte ptr [esi], al
        inc esi
        jmp L_005a81a6_3a6
L_005a81a6_3a1:
        cmp ebx, 0x2b
        jne L_005a81a6_3c4
L_005a81a6_3a6:
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        jne L_005a81a6_3b5
        and dword ptr [ebp - 0xc], eax
        jmp L_005a81a6_3c4
L_005a81a6_3b5:
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
L_005a81a6_3c4:
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_3d9
        push 4
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_3e4
L_005a81a6_3d9:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 4
L_005a81a6_3e4:
        test eax, eax
        je L_005a81a6_3fa
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        je L_005a81a6_3fa
        inc dword ptr [ebp - 0x1c]
        mov byte ptr [esi], bl
        inc esi
        jmp L_005a81a6_3b5
L_005a81a6_3fa:
        dec dword ptr [ebp - 4]
        push edi
        push ebx
        call formatter_stream_ungetc_005a8c1c
        cmp dword ptr [ebp - 0x1c], 0
        pop ecx
        pop ecx
        je L_005a81a6_a06
        cmp byte ptr [ebp - 0xe], 0
        jne L_005a81a6_967
        inc dword ptr [ebp - 0x34]
        and byte ptr [esi], 0
        lea eax, [ebp - 0x1c4]
        push eax
        movsx eax, byte ptr [ebp - 0xd]
        push dword ptr [ebp - 0x2c]
        dec eax
        push eax
        call dword ptr [formatter_float_assign_005e5790]
        add esp, 0xc
        jmp L_005a81a6_967
L_005a81a6_43e:
        cmp dword ptr [ebp - 0x20], eax
        jne L_005a81a6_44d
        inc dword ptr [ebp - 0xc]
        mov dword ptr [ebp - 0x20], 1
L_005a81a6_44d:
        cmp byte ptr [ebp - 5], 0
        jle L_005a81a6_457
        mov byte ptr [ebp - 0x16], 1
L_005a81a6_457:
        mov edi, offset formatter_scan_set_c_005e5ec4
        jmp L_005a81a6_56c
L_005a81a6_461:
        mov eax, esi
        sub eax, 0x70
        je L_005a81a6_70f
        sub eax, 3
        je L_005a81a6_55d
        dec eax
        dec eax
        je L_005a81a6_713
        sub eax, 3
        je L_005a81a6_249
        sub eax, 3
        je L_005a81a6_4af
L_005a81a6_48b:
        movzx eax, byte ptr [ebx]
        cmp eax, dword ptr [ebp - 0x14]
        jne L_005a81a6_9d6
        dec byte ptr [ebp - 0x15]
        cmp byte ptr [ebp - 0xe], 0
        jne L_005a81a6_967
        mov eax, dword ptr [ebp - 0x44]
        mov dword ptr [ebp + 0x10], eax
        jmp L_005a81a6_967
L_005a81a6_4af:
        cmp byte ptr [ebp - 5], 0
        jle L_005a81a6_4b9
        mov byte ptr [ebp - 0x16], 1
L_005a81a6_4b9:
        mov edi, dword ptr [ebp + 0xc]
        inc edi
        mov dword ptr [ebp + 0xc], edi
        cmp byte ptr [edi], 0x5e
        jne L_005a81a6_570
        mov eax, edi
        lea edi, [eax + 1]
        jmp L_005a81a6_56c
L_005a81a6_4d3:
        cmp ebx, 0x2b
        jne L_005a81a6_4fa
L_005a81a6_4d8:
        dec dword ptr [ebp - 0xc]
        jne L_005a81a6_4e9
        cmp dword ptr [ebp - 0x20], 0
        je L_005a81a6_4e9
        mov byte ptr [ebp - 0xf], 1
        jmp L_005a81a6_4fa
L_005a81a6_4e9:
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
L_005a81a6_4fa:
        cmp ebx, 0x30
        jne L_005a81a6_748
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        cmp bl, 0x78
        mov dword ptr [ebp - 0x14], ebx
        je L_005a81a6_548
        cmp bl, 0x58
        je L_005a81a6_548
        cmp esi, 0x78
        mov dword ptr [ebp - 0x1c], 1
        je L_005a81a6_532
        push 0x6f
L_005a81a6_52c:
        pop esi
        jmp L_005a81a6_748
L_005a81a6_532:
        push dword ptr [ebp + 8]
        dec dword ptr [ebp - 4]
        push ebx
        call formatter_stream_ungetc_005a8c1c
        pop ecx
        pop ecx
        push 0x30
        pop ebx
        jmp L_005a81a6_745
L_005a81a6_548:
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
        pop ecx
        mov ebx, eax
        mov dword ptr [ebp - 0x14], ebx
        push 0x78
        jmp L_005a81a6_52c
L_005a81a6_55d:
        cmp byte ptr [ebp - 5], 0
        jle L_005a81a6_567
        mov byte ptr [ebp - 0x16], 1
L_005a81a6_567:
        mov edi, offset formatter_scan_set_s_005e5ebc
L_005a81a6_56c:
        or byte ptr [ebp - 0x18], 0xff
L_005a81a6_570:
        push 0x20
        lea eax, [ebp - 0x64]
        push 0
        push eax
        call formatter_crt_memset_005abe90
        add esp, 0xc
        cmp dword ptr [ebp - 0x3c], 0x7b
        jne L_005a81a6_594
        cmp byte ptr [edi], 0x5d
        jne L_005a81a6_594
        mov dl, 0x5d
        inc edi
        mov byte ptr [ebp - 0x59], 0x20
        jmp L_005a81a6_597
L_005a81a6_594:
        mov dl, byte ptr [ebp - 0x35]
L_005a81a6_597:
        mov al, byte ptr [edi]
        cmp al, 0x5d
        je L_005a81a6_5fc
        inc edi
        cmp al, 0x2d
        jne L_005a81a6_5e3
        test dl, dl
        je L_005a81a6_5e3
        mov cl, byte ptr [edi]
        cmp cl, 0x5d
        je L_005a81a6_5e3
        inc edi
        cmp dl, cl
        jae L_005a81a6_5b6
        mov al, cl
        jmp L_005a81a6_5ba
L_005a81a6_5b6:
        mov al, dl
        mov dl, cl
L_005a81a6_5ba:
        cmp dl, al
        ja L_005a81a6_5df
        movzx edx, dl
        movzx esi, al
        sub esi, edx
        inc esi
L_005a81a6_5c7:
        mov ecx, edx
        mov eax, edx
        and ecx, 7
        mov bl, 1
        shr eax, 3
        shl bl, cl
        lea eax, [ebp + eax - 0x64]
        or byte ptr [eax], bl
        inc edx
        dec esi
        jne L_005a81a6_5c7
L_005a81a6_5df:
        xor dl, dl
        jmp L_005a81a6_597
L_005a81a6_5e3:
        movzx ecx, al
        mov dl, al
        mov eax, ecx
        and ecx, 7
        mov bl, 1
        shr eax, 3
        shl bl, cl
        lea eax, [ebp + eax - 0x64]
        or byte ptr [eax], bl
        jmp L_005a81a6_597
L_005a81a6_5fc:
        cmp byte ptr [edi], 0
        je L_005a81a6_a06
        cmp dword ptr [ebp - 0x3c], 0x7b
        jne L_005a81a6_60e
        mov dword ptr [ebp + 0xc], edi
L_005a81a6_60e:
        mov edi, dword ptr [ebp + 8]
        mov esi, dword ptr [ebp - 0x2c]
        dec dword ptr [ebp - 4]
        push edi
        push dword ptr [ebp - 0x14]
        mov dword ptr [ebp - 0x30], esi
        call formatter_stream_ungetc_005a8c1c
        pop ecx
        pop ecx
L_005a81a6_625:
        cmp dword ptr [ebp - 0x20], 0
        je L_005a81a6_639
        mov eax, dword ptr [ebp - 0xc]
        dec dword ptr [ebp - 0xc]
        test eax, eax
        je L_005a81a6_6d5
L_005a81a6_639:
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        cmp eax, -1
        pop ecx
        mov dword ptr [ebp - 0x14], eax
        je L_005a81a6_6c9
        mov ecx, eax
        push 1
        and ecx, 7
        pop edx
        movsx ebx, byte ptr [ebp - 0x18]
        shl edx, cl
        mov ecx, eax
        sar ecx, 3
        movsx ecx, byte ptr [ebp + ecx - 0x64]
        xor ecx, ebx
        test ecx, edx
        je L_005a81a6_6c9
        cmp byte ptr [ebp - 0xe], 0
        jne L_005a81a6_6c1
        cmp byte ptr [ebp - 0x16], 0
        je L_005a81a6_6b6
        mov ecx, dword ptr [formatter_ctype_table_005e52d0]
        mov byte ptr [ebp - 0x38], al
        movzx eax, al
        test byte ptr [ecx + eax*2 + 1], 0x80
        je L_005a81a6_695
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        pop ecx
        mov byte ptr [ebp - 0x37], al
L_005a81a6_695:
        push dword ptr [formatter_float_character_width_005e54dc]
        lea eax, [ebp - 0x38]
        push eax
        lea eax, [ebp - 0x3e]
        push eax
        call formatter_multibyte_005accba
        mov ax, word ptr [ebp - 0x3e]
        add esp, 0xc
        mov word ptr [esi], ax
        inc esi
        inc esi
        jmp L_005a81a6_6b9
L_005a81a6_6b6:
        mov byte ptr [esi], al
        inc esi
L_005a81a6_6b9:
        mov dword ptr [ebp - 0x2c], esi
        jmp L_005a81a6_625
L_005a81a6_6c1:
        inc dword ptr [ebp - 0x30]
        jmp L_005a81a6_625
L_005a81a6_6c9:
        dec dword ptr [ebp - 4]
        push edi
        push eax
        call formatter_stream_ungetc_005a8c1c
        pop ecx
        pop ecx
L_005a81a6_6d5:
        cmp dword ptr [ebp - 0x30], esi
        je L_005a81a6_a06
        cmp byte ptr [ebp - 0xe], 0
        jne L_005a81a6_967
        inc dword ptr [ebp - 0x34]
        cmp dword ptr [ebp - 0x3c], 0x63
        je L_005a81a6_967
        cmp byte ptr [ebp - 0x16], 0
        mov eax, dword ptr [ebp - 0x2c]
        je L_005a81a6_707
        and word ptr [eax], 0
        jmp L_005a81a6_967
L_005a81a6_707:
        and byte ptr [eax], 0
        jmp L_005a81a6_967
L_005a81a6_70f:
        mov byte ptr [ebp - 0xd], 1
L_005a81a6_713:
        mov ebx, dword ptr [ebp - 0x14]
        cmp ebx, 0x2d
        jne L_005a81a6_721
        mov byte ptr [ebp - 0x17], 1
        jmp L_005a81a6_726
L_005a81a6_721:
        cmp ebx, 0x2b
        jne L_005a81a6_748
L_005a81a6_726:
        dec dword ptr [ebp - 0xc]
        jne L_005a81a6_737
        cmp dword ptr [ebp - 0x20], 0
        je L_005a81a6_737
        mov byte ptr [ebp - 0xf], 1
        jmp L_005a81a6_748
L_005a81a6_737:
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
        pop ecx
        mov ebx, eax
L_005a81a6_745:
        mov dword ptr [ebp - 0x14], ebx
L_005a81a6_748:
        cmp dword ptr [ebp - 0x30], 0
        je L_005a81a6_861
        cmp byte ptr [ebp - 0xf], 0
        jne L_005a81a6_83f
L_005a81a6_75c:
        cmp esi, 0x78
        jne L_005a81a6_7b0
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_779
        push 0x80
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_786
L_005a81a6_779:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 0x80
L_005a81a6_786:
        test eax, eax
        je L_005a81a6_831
        mov eax, dword ptr [ebp - 0x28]
        mov edx, dword ptr [ebp - 0x24]
        push 4
        pop ecx
        call formatter_shift_left_005acde0
        push ebx
        mov dword ptr [ebp - 0x28], eax
        mov dword ptr [ebp - 0x24], edx
        call formatter_digit_value_005a8bcb
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        jmp L_005a81a6_803
L_005a81a6_7b0:
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_7c5
        push 4
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_7d0
L_005a81a6_7c5:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 4
L_005a81a6_7d0:
        test eax, eax
        je L_005a81a6_831
        cmp esi, 0x6f
        jne L_005a81a6_7ee
        cmp ebx, 0x38
        jge L_005a81a6_831
        mov eax, dword ptr [ebp - 0x28]
        mov edx, dword ptr [ebp - 0x24]
        push 3
        pop ecx
        call formatter_shift_left_005acde0
        jmp L_005a81a6_7fd
L_005a81a6_7ee:
        push 0
        push 0xa
        push dword ptr [ebp - 0x24]
        push dword ptr [ebp - 0x28]
        call formatter_unsigned_multiply_005a6c90
L_005a81a6_7fd:
        mov dword ptr [ebp - 0x28], eax
        mov dword ptr [ebp - 0x24], edx
L_005a81a6_803:
        inc dword ptr [ebp - 0x1c]
        lea eax, [ebx - 0x30]
        cdq
        add dword ptr [ebp - 0x28], eax
        adc dword ptr [ebp - 0x24], edx
        cmp dword ptr [ebp - 0x20], 0
        je L_005a81a6_81b
        dec dword ptr [ebp - 0xc]
        je L_005a81a6_83f
L_005a81a6_81b:
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        jmp L_005a81a6_75c
L_005a81a6_831:
        push dword ptr [ebp + 8]
        dec dword ptr [ebp - 4]
        push ebx
        call formatter_stream_ungetc_005a8c1c
        pop ecx
        pop ecx
L_005a81a6_83f:
        cmp byte ptr [ebp - 0x17], 0
        je L_005a81a6_925
        mov eax, dword ptr [ebp - 0x28]
        mov ecx, dword ptr [ebp - 0x24]
        neg eax
        adc ecx, 0
        mov dword ptr [ebp - 0x28], eax
        neg ecx
        mov dword ptr [ebp - 0x24], ecx
        jmp L_005a81a6_925
L_005a81a6_861:
        cmp byte ptr [ebp - 0xf], 0
        jne L_005a81a6_91d
L_005a81a6_86b:
        cmp esi, 0x78
        je L_005a81a6_8af
        cmp esi, 0x70
        je L_005a81a6_8af
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_88a
        push 4
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_895
L_005a81a6_88a:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 4
L_005a81a6_895:
        test eax, eax
        je L_005a81a6_90f
        cmp esi, 0x6f
        jne L_005a81a6_8a8
        cmp ebx, 0x38
        jge L_005a81a6_90f
        shl edi, 3
        jmp L_005a81a6_8e7
L_005a81a6_8a8:
        lea edi, [edi + edi*4]
        shl edi, 1
        jmp L_005a81a6_8e7
L_005a81a6_8af:
        cmp dword ptr [formatter_float_character_width_005e54dc], 1
        jle L_005a81a6_8c7
        push 0x80
        push ebx
        call formatter_float_classify_005a2eae
        pop ecx
        pop ecx
        jmp L_005a81a6_8d4
L_005a81a6_8c7:
        mov eax, dword ptr [formatter_ctype_table_005e52d0]
        mov al, byte ptr [eax + ebx*2]
        and eax, 0x80
L_005a81a6_8d4:
        test eax, eax
        je L_005a81a6_90f
        push ebx
        shl edi, 4
        call formatter_digit_value_005a8bcb
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
L_005a81a6_8e7:
        inc dword ptr [ebp - 0x1c]
        cmp dword ptr [ebp - 0x20], 0
        lea edi, [edi + ebx - 0x30]
        je L_005a81a6_8f9
        dec dword ptr [ebp - 0xc]
        je L_005a81a6_91d
L_005a81a6_8f9:
        push dword ptr [ebp + 8]
        inc dword ptr [ebp - 4]
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        mov dword ptr [ebp - 0x14], ebx
        jmp L_005a81a6_86b
L_005a81a6_90f:
        push dword ptr [ebp + 8]
        dec dword ptr [ebp - 4]
        push ebx
        call formatter_stream_ungetc_005a8c1c
        pop ecx
        pop ecx
L_005a81a6_91d:
        cmp byte ptr [ebp - 0x17], 0
        je L_005a81a6_925
        neg edi
L_005a81a6_925:
        cmp esi, 0x46
        jne L_005a81a6_92e
        and dword ptr [ebp - 0x1c], 0
L_005a81a6_92e:
        cmp dword ptr [ebp - 0x1c], 0
        je L_005a81a6_a06
        cmp byte ptr [ebp - 0xe], 0
        jne L_005a81a6_967
        inc dword ptr [ebp - 0x34]
L_005a81a6_941:
        cmp dword ptr [ebp - 0x30], 0
        je L_005a81a6_957
        mov eax, dword ptr [ebp - 0x2c]
        mov ecx, dword ptr [ebp - 0x28]
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [ebp - 0x24]
        mov dword ptr [eax + 4], ecx
        jmp L_005a81a6_967
L_005a81a6_957:
        cmp byte ptr [ebp - 0xd], 0
        mov eax, dword ptr [ebp - 0x2c]
        je L_005a81a6_964
        mov dword ptr [eax], edi
        jmp L_005a81a6_967
L_005a81a6_964:
        mov word ptr [eax], di
L_005a81a6_967:
        inc byte ptr [ebp - 0x15]
        inc dword ptr [ebp + 0xc]
        mov esi, dword ptr [ebp + 0xc]
        jmp L_005a81a6_9b4
L_005a81a6_972:
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        mov ebx, eax
        pop ecx
        movzx eax, byte ptr [esi]
        inc esi
        cmp eax, ebx
        mov dword ptr [ebp - 0x14], ebx
        mov dword ptr [ebp + 0xc], esi
        jne L_005a81a6_9e1
        mov ecx, dword ptr [formatter_ctype_table_005e52d0]
        movzx eax, bl
        test byte ptr [ecx + eax*2 + 1], 0x80
        je L_005a81a6_9b4
        inc dword ptr [ebp - 4]
        push edi
        call formatter_stream_getc_005a8c02
        pop ecx
        movzx ecx, byte ptr [esi]
        inc esi
        cmp ecx, eax
        mov dword ptr [ebp + 0xc], esi
        jne L_005a81a6_9ef
        dec dword ptr [ebp - 4]
L_005a81a6_9b4:
        cmp dword ptr [ebp - 0x14], -1
        jne L_005a81a6_9ca
        cmp byte ptr [esi], 0x25
        jne L_005a81a6_a0c
        mov eax, dword ptr [ebp + 0xc]
        cmp byte ptr [eax + 1], 0x6e
        jne L_005a81a6_a0c
        mov esi, eax
L_005a81a6_9ca:
        mov al, byte ptr [esi]
        test al, al
        jne L_005a81a6_02a
        jmp L_005a81a6_a06
L_005a81a6_9d6:
        push dword ptr [ebp + 8]
        dec dword ptr [ebp - 4]
        push dword ptr [ebp - 0x14]
        jmp L_005a81a6_9e6
L_005a81a6_9e1:
        dec dword ptr [ebp - 4]
        push edi
        push ebx
L_005a81a6_9e6:
        call formatter_stream_ungetc_005a8c1c
        pop ecx
        pop ecx
        jmp L_005a81a6_a06
L_005a81a6_9ef:
        dec dword ptr [ebp - 4]
        push edi
        push eax
        call formatter_stream_ungetc_005a8c1c
        dec dword ptr [ebp - 4]
        push edi
        push ebx
        call formatter_stream_ungetc_005a8c1c
        add esp, 0x10
L_005a81a6_a06:
        cmp dword ptr [ebp - 0x14], -1
        jne L_005a81a6_a1d
L_005a81a6_a0c:
        mov eax, dword ptr [ebp - 0x34]
        test eax, eax
        jne L_005a81a6_a20
        cmp byte ptr [ebp - 0x15], al
        jne L_005a81a6_a20
        or eax, 0xffffffff
        jmp L_005a81a6_a20
L_005a81a6_a1d:
        mov eax, dword ptr [ebp - 0x34]
L_005a81a6_a20:
        pop edi
        pop esi
        pop ebx
        leave
        ret
    }
}
}
