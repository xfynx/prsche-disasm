// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00412e70_1706.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00412e70(void*,void*) {
    __asm {
        sub esp, 0x9c
        push ebx
        push ebp
        push esi
        push edi
        call sink_00411910
        mov ecx, 8
        mov eax, 0x1010101
        lea edi, [esp + 0x8c]
        xor ebx, ebx
        rep stosd
        mov dword ptr [esp + 0x50], eax
        mov esi, offset data_005e9668
        mov dword ptr [esp + 0x54], eax
        mov dword ptr [esp + 0x18], offset startup_tag_005e99dc
        mov dword ptr [esp + 0x58], eax
        mov dword ptr [esp + 0x14], ebx
        mov dword ptr [esp + 0x5c], eax
        mov dword ptr [esp + 0x20], ebx
L_00412e70_049:
        xor ebp, ebp
        xor edi, edi
        mov dword ptr [esp + 0x1c], ebp
L_00412e70_051:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_078
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_078
        lea ebp, [edi + 1]
L_00412e70_078:
        add esi, 4
        inc edi
        cmp edi, 2
        jl L_00412e70_051
        test ebp, ebp
        mov dword ptr [esp + 0x1c], ebp
        mov dword ptr [ebx*4 + data_005e95cc], ebp
        jne L_00412e70_404
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esi, 4
        mov edi, eax
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        sub eax, edi
        mov ebp, dword ptr [esp + 0x20]
        cdq
        and edx, 3
        add esi, 4
        add eax, edx
        sar eax, 2
        mov byte ptr [ebp + 1], al
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        cdq
        sub eax, edx
        add esi, 4
        sar eax, 1
        mov byte ptr [ebp + 2], al
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        cdq
        sub eax, edx
        add esp, 0x10
        sar eax, 1
        mov byte ptr [ebp + 3], al
        mov al, byte ptr [ebp + 2]
        add esi, 4
        cmp al, 0x7e
        jbe L_00412e70_135
        mov eax, 0x7e
        jmp L_00412e70_13a
L_00412e70_135:
        xor eax, eax
        mov al, byte ptr [ebp + 2]
L_00412e70_13a:
        mov byte ptr [ebp + 2], al
        mov al, byte ptr [ebp + 3]
        cmp al, 0x7e
        jbe L_00412e70_14b
        mov eax, 0x7e
        jmp L_00412e70_150
L_00412e70_14b:
        xor eax, eax
        mov al, byte ptr [ebp + 3]
L_00412e70_150:
        mov byte ptr [ebp + 3], al
        xor edi, edi
L_00412e70_155:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_184
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_184
        mov al, 1
        mov ecx, edi
        shl al, cl
        or byte ptr [ebp], al
        jmp L_00412e70_194
L_00412e70_184:
        mov al, byte ptr [ebp]
        mov dl, 1
        mov ecx, edi
        shl dl, cl
        not dl
        and al, dl
        mov byte ptr [ebp], al
L_00412e70_194:
        add esi, 4
        inc edi
        cmp edi, 2
        jl L_00412e70_155
        mov al, byte ptr [ebp]
        and al, 7
        xor edi, edi
        mov byte ptr [ebp], al
        mov eax, 0x1010101
        mov dword ptr [esp + 0x3c], eax
        mov dword ptr [esp + 0x10], edi
        mov dword ptr [esp + 0x40], eax
        mov dword ptr [esp + 0x44], eax
        mov dword ptr [esp + 0x48], eax
        mov word ptr [esp + 0x4c], ax
L_00412e70_1c5:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_2a7
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_27b
        lea edx, [ebx + ebx*8]
        lea eax, [edi + edx*2]
        mov dword ptr [esp + 0x1c], eax
        mov edx, dword ptr [eax*4 + data_005e95d4]
        inc edx
        mov ecx, edx
        mov dword ptr [eax*4 + data_005e95d4], edx
        cmp ecx, 6
        jl L_00412e70_235
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        test edx, eax
        jne L_00412e70_235
        lea ecx, [edi + 1]
        or eax, edx
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_235:
        lea eax, [ebx + ebx*8]
        xor edx, edx
        xor ecx, ecx
        lea ebp, [eax*8 + data_005e95d4]
L_00412e70_243:
        mov eax, ecx
        lea ebx, [edi*4]
        sub eax, ebx
        mov ebx, dword ptr [esi]
        cmp dword ptr [eax + esi + 0x48], ebx
        jne L_00412e70_269
        mov eax, dword ptr [esp + 0x1c]
        mov byte ptr [esp + edx + 0x3c], 0
        mov eax, dword ptr [eax*4 + data_005e95d4]
        mov dword ptr [ebp], eax
L_00412e70_269:
        add ecx, 4
        inc edx
        add ebp, 4
        cmp ecx, 0x48
        jl L_00412e70_243
        mov ebx, dword ptr [esp + 0x20]
        jmp L_00412e70_2a7
L_00412e70_27b:
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        not edx
        and eax, edx
        mov dword ptr [ebx*4 + data_005e99bc], eax
        lea eax, [ebx + ebx*8]
        lea ecx, [edi + eax*2]
        mov dword ptr [ecx*4 + data_005e95d4], 0
L_00412e70_2a7:
        add esi, 4
        inc edi
        cmp edi, 0x12
        jl L_00412e70_1c5
        lea eax, [esp + 0x3c]
        xor edi, edi
        dec eax
        mov dword ptr [esp + 0x1c], eax
L_00412e70_2bf:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_372
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_310
        mov eax, dword ptr [esp + 0x1c]
        lea ebp, [edi + 1]
        cmp byte ptr [eax + ebp], 0
        je L_00412e70_372
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        test edx, eax
        jne L_00412e70_372
        mov dword ptr [esp + 0x10], ebp
        or eax, edx
        jmp L_00412e70_36b
L_00412e70_310:
        lea ecx, [ebx + ebx*8]
        lea ebp, [edi + ecx*2]
        mov eax, dword ptr [ebp*4 + data_005e95d4]
        test eax, eax
        jle L_00412e70_357
        cmp eax, 6
        jge L_00412e70_357
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        test edx, eax
        jne L_00412e70_34a
        lea ecx, [edi + 1]
        or eax, edx
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_34a:
        mov dword ptr [ebp*4 + data_005e95d4], 0
        jmp L_00412e70_372
L_00412e70_357:
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        not edx
        and eax, edx
L_00412e70_36b:
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_372:
        add esi, 4
        inc edi
        cmp edi, 0x12
        jl L_00412e70_2bf
        mov ebp, 2
L_00412e70_384:
        xor edi, edi
L_00412e70_386:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_3e0
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_3c5
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        or eax, edx
        mov dword ptr [ebx*4 + data_005e99bc], eax
        jmp L_00412e70_3e0
L_00412e70_3c5:
        mov eax, 1
        mov ecx, edi
        shl eax, cl
        mov ecx, dword ptr [ebx*4 + data_005e99bc]
        not eax
        and ecx, eax
        mov dword ptr [ebx*4 + data_005e99bc], ecx
L_00412e70_3e0:
        add esi, 4
        inc edi
        cmp edi, 0x12
        jl L_00412e70_386
        dec ebp
        jne L_00412e70_384
        mov edx, dword ptr [esp + 0x18]
        mov al, byte ptr [esp + 0x10]
        shl al, 3
        mov cl, byte ptr [edx]
        or cl, al
        mov byte ptr [edx], cl
        mov al, cl
        jmp L_00412e70_869
L_00412e70_404:
        mov ecx, 0xa
        mov eax, 0x1010101
        lea edi, [esp + 0x60]
        mov dword ptr [esp + 0x10], 0
        rep stosd
        stosw
        mov edx, esi
L_00412e70_420:
        lea ecx, [ebp + ebp*8]
        lea eax, [esi + ecx*8 + 0x60]
        mov ecx, 0x12
L_00412e70_42d:
        mov edi, dword ptr [edx]
        cmp edi, dword ptr [eax]
        jne L_00412e70_43c
        mov edi, dword ptr [esp + 0x10]
        mov byte ptr [esp + edi + 0x60], 0
L_00412e70_43c:
        add eax, 4
        dec ecx
        jne L_00412e70_42d
        mov eax, dword ptr [esp + 0x10]
        add edx, 4
        inc eax
        cmp eax, 0x2a
        mov dword ptr [esp + 0x10], eax
        jl L_00412e70_420
        mov dword ptr [esp + 0x10], 0
        mov ecx, offset data_005e9668 + 0x280
L_00412e70_460:
        lea edx, [ebp + ebp*8]
        lea eax, [esi + edx*8 + 0x60]
        mov edx, 0x12
L_00412e70_46d:
        mov edi, dword ptr [ecx]
        cmp edi, dword ptr [eax]
        jne L_00412e70_47f
        mov edi, dword ptr [esp + 0x10]
        mov byte ptr [esp + edi + 0x8c], 0
L_00412e70_47f:
        add eax, 4
        dec edx
        jne L_00412e70_46d
        mov edi, dword ptr [esp + 0x10]
        add ecx, 4
        inc edi
        cmp ecx, offset data_005e9668 + 0x300
        mov dword ptr [esp + 0x10], edi
        jl L_00412e70_460
        mov dword ptr [esp + 0x10], 0
        mov ecx, offset data_005e9668 + 0x300
L_00412e70_4a6:
        lea eax, [ebp + ebp*8]
        mov edx, 0x12
        lea eax, [esi + eax*8 + 0x60]
L_00412e70_4b3:
        mov edi, dword ptr [ecx]
        cmp edi, dword ptr [eax]
        jne L_00412e70_4c2
        mov edi, dword ptr [esp + 0x10]
        mov byte ptr [esp + edi + 0x50], 0
L_00412e70_4c2:
        add eax, 4
        dec edx
        jne L_00412e70_4b3
        mov edi, dword ptr [esp + 0x10]
        add ecx, 4
        inc edi
        cmp ecx, offset data_005e9668 + 0x340
        mov dword ptr [esp + 0x10], edi
        jl L_00412e70_4a6
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esi, 4
        mov edi, eax
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        mov cl, byte ptr [esp + 0x68]
        add esp, 8
        add esi, 4
        test cl, cl
        je L_00412e70_537
        mov cl, byte ptr [esp + 0x61]
        test cl, cl
        je L_00412e70_537
        mov ebp, dword ptr [esp + 0x18]
        sub eax, edi
        cdq
        sub eax, edx
        sar eax, 1
        mov byte ptr [ebp + 1], al
        jmp L_00412e70_53b
L_00412e70_537:
        mov ebp, dword ptr [esp + 0x18]
L_00412e70_53b:
        mov al, byte ptr [esp + 0x62]
        test al, al
        je L_00412e70_561
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        mov byte ptr [ebp + 2], al
L_00412e70_561:
        mov al, byte ptr [esp + 0x63]
        add esi, 4
        test al, al
        je L_00412e70_58a
        mov eax, dword ptr [esi]
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esp, 4
        mov byte ptr [ebp + 3], al
L_00412e70_58a:
        add esi, 4
        xor edi, edi
L_00412e70_58f:
        mov al, byte ptr [esp + edi + 0x64]
        test al, al
        je L_00412e70_5db
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_5cb
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_5cb
        mov al, byte ptr [ebp]
        mov dl, 1
        mov ecx, edi
        shl dl, cl
        or al, dl
        mov byte ptr [ebp], al
        jmp L_00412e70_5db
L_00412e70_5cb:
        mov al, 1
        mov ecx, edi
        shl al, cl
        mov cl, byte ptr [ebp]
        not al
        and cl, al
        mov byte ptr [ebp], cl
L_00412e70_5db:
        add esi, 4
        inc edi
        cmp edi, 2
        jl L_00412e70_58f
        mov al, byte ptr [ebp]
        mov ecx, 0x1010101
        mov dword ptr [esp + 0x28], ecx
        and al, 7
        mov dword ptr [esp + 0x2c], ecx
        xor edi, edi
        mov dword ptr [esp + 0x30], ecx
        mov byte ptr [ebp], al
        mov dword ptr [esp + 0x34], ecx
        mov dword ptr [esp + 0x10], edi
        mov word ptr [esp + 0x38], cx
L_00412e70_60c:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_6fa
        mov cl, byte ptr [esp + edi + 0x66]
        test cl, cl
        je L_00412e70_6ce
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_6ce
        lea eax, [ebx + ebx*8]
        lea eax, [edi + eax*2]
        mov dword ptr [esp + 0x24], eax
        mov edx, dword ptr [eax*4 + data_005e95d4]
        inc edx
        mov ecx, edx
        mov dword ptr [eax*4 + data_005e95d4], edx
        cmp ecx, 6
        jl L_00412e70_688
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        test edx, eax
        jne L_00412e70_688
        lea ecx, [edi + 1]
        or eax, edx
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_688:
        lea eax, [ebx + ebx*8]
        xor edx, edx
        xor ecx, ecx
        lea ebp, [eax*8 + data_005e95d4]
L_00412e70_696:
        mov eax, ecx
        lea ebx, [edi*4]
        sub eax, ebx
        mov ebx, dword ptr [esi]
        cmp dword ptr [eax + esi + 0x48], ebx
        jne L_00412e70_6bc
        mov eax, dword ptr [esp + 0x24]
        mov byte ptr [esp + edx + 0x28], 0
        mov eax, dword ptr [eax*4 + data_005e95d4]
        mov dword ptr [ebp], eax
L_00412e70_6bc:
        add ecx, 4
        inc edx
        add ebp, 4
        cmp ecx, 0x48
        jl L_00412e70_696
        mov ebx, dword ptr [esp + 0x20]
        jmp L_00412e70_6fa
L_00412e70_6ce:
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        not edx
        and eax, edx
        mov dword ptr [ebx*4 + data_005e99bc], eax
        lea eax, [ebx + ebx*8]
        lea ecx, [edi + eax*2]
        mov dword ptr [ecx*4 + data_005e95d4], 0
L_00412e70_6fa:
        add esi, 4
        inc edi
        cmp edi, 0x12
        jl L_00412e70_60c
        xor edi, edi
L_00412e70_709:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_7ca
        mov cl, byte ptr [esp + edi + 0x78]
        test cl, cl
        je L_00412e70_760
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_760
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        test edx, eax
        jne L_00412e70_7ca
        mov cl, byte ptr [esp + edi + 0x28]
        test cl, cl
        je L_00412e70_7ca
        lea ecx, [edi + 1]
        or eax, edx
        mov dword ptr [esp + 0x10], ecx
        jmp L_00412e70_7c3
L_00412e70_760:
        mov al, byte ptr [esp + edi + 0x78]
        test al, al
        je L_00412e70_7af
        lea edx, [ebx + ebx*8]
        lea ebp, [edi + edx*2]
        mov eax, dword ptr [ebp*4 + data_005e95d4]
        test eax, eax
        jle L_00412e70_7af
        cmp eax, 6
        jge L_00412e70_7af
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        test edx, eax
        jne L_00412e70_7a2
        lea ecx, [edi + 1]
        or eax, edx
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_7a2:
        mov dword ptr [ebp*4 + data_005e95d4], 0
        jmp L_00412e70_7ca
L_00412e70_7af:
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        not edx
        and eax, edx
L_00412e70_7c3:
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_7ca:
        add esi, 4
        inc edi
        cmp edi, 0x12
        jl L_00412e70_709
        mov ebp, dword ptr [esp + 0x1c]
        lea eax, [ebp + ebp*8]
        lea edi, [esi + eax*8 - 0x48]
        xor esi, esi
L_00412e70_7e5:
        mov eax, dword ptr [edi]
        test eax, eax
        je L_00412e70_83c
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        mov edx, 1
        mov ecx, esi
        jle L_00412e70_828
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        shl edx, cl
        test edx, eax
        jne L_00412e70_83c
        lea ecx, [esi + 1]
        or eax, edx
        mov dword ptr [esp + 0x10], ecx
        jmp L_00412e70_835
L_00412e70_828:
        mov eax, dword ptr [ebx*4 + data_005e99bc]
        shl edx, cl
        not edx
        and eax, edx
L_00412e70_835:
        mov dword ptr [ebx*4 + data_005e99bc], eax
L_00412e70_83c:
        add edi, 4
        inc esi
        cmp esi, 0x12
        jl L_00412e70_7e5
        mov eax, dword ptr [esp + 0x18]
        mov cl, byte ptr [esp + 0x10]
        shl cl, 3
        mov dl, byte ptr [eax]
        or dl, cl
        mov ecx, 2
        sub ecx, ebp
        mov byte ptr [eax], dl
        mov al, dl
        mov edx, dword ptr [esp + 0x18]
        lea ecx, [ecx + ecx*8]
        lea esi, [edi + ecx*8]
L_00412e70_869:
        mov ecx, eax
        and ecx, 0xff
        shr ecx, 3
        sub ecx, 0x10
        je L_00412e70_89d
        dec ecx
        je L_00412e70_88e
        dec ecx
        jne L_00412e70_8ae
        and al, 7
        mov byte ptr [edx], al
        mov eax, dword ptr [esp + 0x14]
        or eax, 0x1000000
        jmp L_00412e70_8aa
L_00412e70_88e:
        and al, 7
        mov byte ptr [edx], al
        mov eax, dword ptr [esp + 0x14]
        or eax, 0x800000
        jmp L_00412e70_8aa
L_00412e70_89d:
        and al, 7
        mov byte ptr [edx], al
        mov eax, dword ptr [esp + 0x14]
        or eax, 0x40000
L_00412e70_8aa:
        mov dword ptr [esp + 0x14], eax
L_00412e70_8ae:
        mov eax, dword ptr [startup_00658084]
        add edx, 4
        cmp eax, 1
        mov dword ptr [esp + 0x18], edx
        jne L_00412e70_8c6
        add esi, 0x140
        inc ebx
L_00412e70_8c6:
        inc ebx
        cmp ebx, 2
        mov dword ptr [esp + 0x20], ebx
        jl L_00412e70_049
        mov eax, dword ptr [data_005e99b8]
        mov ebx, dword ptr [esp + 0x14]
        inc eax
        xor edi, edi
        mov dword ptr [data_005e99b8], eax
L_00412e70_8e5:
        mov al, byte ptr [esp + edi + 0x8c]
        test al, al
        je L_00412e70_91f
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_91f
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea edx, [ecx + ecx*2]
        push eax
        call dword ptr [edx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_91f
        mov eax, 1
        mov ecx, edi
        shl eax, cl
        or ebx, eax
L_00412e70_91f:
        add esi, 4
        inc edi
        cmp edi, 0x20
        jl L_00412e70_8e5
        mov eax, dword ptr [data_005e99b8]
        and eax, 0x1f
        mov dword ptr [eax*4 + data_005e954c], ebx
        xor ebx, ebx
        xor edi, edi
L_00412e70_93b:
        mov al, byte ptr [esp + edi + 0x50]
        test al, al
        je L_00412e70_972
        mov eax, dword ptr [esi]
        test eax, eax
        je L_00412e70_972
        mov ecx, eax
        and ecx, 0xff
        sar eax, 8
        lea ecx, [ecx + ecx*2]
        push eax
        call dword ptr [ecx*4 + handler_table_005cc5cc]
        add esp, 4
        cmp eax, 0x40
        jle L_00412e70_972
        mov edx, 1
        mov ecx, edi
        shl edx, cl
        or ebx, edx
L_00412e70_972:
        add esi, 4
        inc edi
        cmp edi, 0x10
        jl L_00412e70_93b
        pop edi
        pop esi
        mov word ptr [data_005e9548], bx
        pop ebp
        pop ebx
        add esp, 0x9c
        ret
    }
}
}
