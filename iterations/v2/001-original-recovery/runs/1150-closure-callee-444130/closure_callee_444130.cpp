// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_444130.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00444130(void* dst, void* src, std::uint32_t flag, std::uint32_t format, void* palette_table, std::int32_t offset1, std::int32_t offset2) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x18
        push ebx
        push esi
        mov esi, dword ptr [ebp + 0xc]
        push edi
        push esi
        call render_descriptor_bits_00537f90
        mov bl, byte ptr [ebp + 0x10]
        add esp, 4
        cmp eax, 8
        jne L_00444130_358
        test bl, bl
        je L_00444130_358
        mov eax, 0x41c
        call callee_005a1e90
        mov ebx, esp
        push esi
        add ebx, 0x1f
        and ebx, 0xffffffe0
        mov dword ptr [ebp + 0xc], ebx
        call render_resource_node_palette_00537fb0
        mov edi, eax
        mov edx, ebx
        add esp, 4
        add edi, 0x10
        mov dword ptr [ebp - 4], edx
        mov dword ptr [ebp - 8], 0xff
L_00444130_058:
        xor eax, eax
        mov ecx, 0x14
        mov al, byte ptr [edi + 3]
        inc eax
        lea eax, [eax + eax*4]
        shl eax, 2
        sar eax, 8
        sub ecx, eax
        je L_00444130_0e6
        cmp ecx, 0xa
        je L_00444130_0e6
        cmp ecx, 0x14
        je L_00444130_0e6
        dec ecx
        cmp ecx, 9
        jle L_00444130_081
        dec ecx
L_00444130_081:
        mov edx, dword ptr [ebp + 0x18]
        mov eax, dword ptr [edx + ecx*4]
        mov ecx, dword ptr [edi]
        mov dword ptr [ebp - 0x10], eax
        mov edx, dword ptr [ebp - 0xe]
        mov dword ptr [ebp - 0x18], ecx
        mov ecx, dword ptr [ebp - 0x16]
        and ecx, 0xff
        and edx, 0xff
        imul edx, ecx
        sar edx, 8
        and eax, 0xff
        mov byte ptr [ebp + 0x12], dl
        mov edx, dword ptr [ebp - 0xf]
        imul eax, ecx
        and edx, 0xff
        imul edx, ecx
        mov cl, byte ptr [ebp - 0x15]
        sar eax, 8
        mov byte ptr [ebp + 0x10], al
        xor al, al
        sar edx, 8
        cmp al, cl
        mov byte ptr [ebp + 0x11], dl
        mov edx, dword ptr [ebp - 4]
        sbb cl, cl
        and ecx, 0xff
        mov byte ptr [ebp + 0x13], cl
        mov eax, dword ptr [ebp + 0x10]
        mov dword ptr [edx], eax
        jmp L_00444130_0ea
L_00444130_0e6:
        mov ecx, dword ptr [edi]
        mov dword ptr [edx], ecx
L_00444130_0ea:
        mov eax, dword ptr [ebp - 8]
        add edi, 4
        add edx, 4
        dec eax
        mov dword ptr [ebp - 4], edx
        mov dword ptr [ebp - 8], eax
        jne L_00444130_058
        mov eax, dword ptr [ebp + 0x14]
        lea edi, [esi + 0x10]
        cmp eax, 0x20
        je L_00444130_2d0
        cmp eax, 0x613
        je L_00444130_1f9
        cmp eax, 0x115c
        jne L_00444130_742
        mov eax, dword ptr [esi + 0xc]
        mov ecx, dword ptr [ebp + 0x20]
        mov edx, eax
        mov dword ptr [ebp + 0x10], 0
        shl edx, 4
        sar edx, 0x14
        add edx, ecx
        mov ecx, dword ptr [ebp + 8]
        shl eax, 0x14
        imul edx, dword ptr [ecx + 4]
        mov ecx, dword ptr [ebp + 0x1c]
        add ecx, edx
        mov edx, dword ptr [ebp + 8]
        sar eax, 0x14
        add eax, ecx
        mov ecx, dword ptr [edx + 0x28]
        cmp word ptr [esi + 6], 0
        lea ecx, [ecx + eax*2 + 0x10]
        jle L_00444130_742
L_00444130_165:
        cmp word ptr [esi + 4], 0
        mov dword ptr [ebp + 0x20], 0
        jle L_00444130_1cc
L_00444130_173:
        xor edx, edx
        add ecx, 2
        mov dl, byte ptr [edi]
        mov eax, dword ptr [ebx + edx*4]
        mov dword ptr [ebp + 0x1c], eax
        mov dx, word ptr [ebp + 0x1e]
        mov bl, dh
        and bl, 0xf0
        movzx bx, bl
        movzx dx, dl
        shl ebx, 4
        and edx, 0xfff0
        or ebx, edx
        mov dl, al
        shr dl, 4
        movzx dx, dl
        movzx ax, ah
        shl ebx, 4
        or ebx, edx
        and eax, 0xfff0
        or ebx, eax
        mov eax, dword ptr [ebp + 0x20]
        mov word ptr [ecx - 2], bx
        mov ebx, dword ptr [ebp + 0xc]
        movsx edx, word ptr [esi + 4]
        inc edi
        inc eax
        cmp eax, edx
        mov dword ptr [ebp + 0x20], eax
        jl L_00444130_173
L_00444130_1cc:
        mov edx, dword ptr [ebp + 8]
        movsx eax, word ptr [esi + 4]
        mov edx, dword ptr [edx + 4]
        sub edx, eax
        mov eax, dword ptr [ebp + 0x10]
        inc eax
        mov dword ptr [ebp + 0x10], eax
        lea ecx, [ecx + edx*2]
        movsx eax, word ptr [esi + 6]
        cmp dword ptr [ebp + 0x10], eax
        jl L_00444130_165
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00444130_1f9:
        mov eax, dword ptr [esi + 0xc]
        mov edx, dword ptr [ebp + 0x20]
        mov ecx, eax
        mov dword ptr [ebp + 0x10], 0
        shl ecx, 4
        sar ecx, 0x14
        add ecx, edx
        mov edx, dword ptr [ebp + 8]
        shl eax, 0x14
        imul ecx, dword ptr [edx + 4]
        mov edx, dword ptr [ebp + 0x1c]
        add edx, ecx
        mov ecx, dword ptr [ebp + 8]
        sar eax, 0x14
        add eax, edx
        mov edx, dword ptr [ecx + 0x28]
        cmp word ptr [esi + 6], 0
        lea ecx, [edx + eax*2 + 0x10]
        jle L_00444130_742
L_00444130_239:
        cmp word ptr [esi + 4], 0
        mov dword ptr [ebp + 0x1c], 0
        jle L_00444130_2a3
L_00444130_247:
        xor eax, eax
        xor dl, dl
        mov al, byte ptr [edi]
        mov eax, dword ptr [ebx + eax*4]
        mov dword ptr [ebp + 0x20], eax
        mov bl, byte ptr [ebp + 0x23]
        cmp dl, bl
        sbb edx, edx
        xor ebx, ebx
        neg edx
        mov bh, dl
        add ecx, 2
        movzx dx, byte ptr [ebp + 0x22]
        and edx, 0xfff8
        or ebx, edx
        xor dx, dx
        mov dl, ah
        shl ebx, 5
        and edx, 0xfff8
        shr al, 3
        or ebx, edx
        movzx ax, al
        shl ebx, 2
        or ebx, eax
        mov eax, dword ptr [ebp + 0x1c]
        mov word ptr [ecx - 2], bx
        mov ebx, dword ptr [ebp + 0xc]
        movsx edx, word ptr [esi + 4]
        inc edi
        inc eax
        cmp eax, edx
        mov dword ptr [ebp + 0x1c], eax
        jl L_00444130_247
L_00444130_2a3:
        mov edx, dword ptr [ebp + 8]
        movsx eax, word ptr [esi + 4]
        mov edx, dword ptr [edx + 4]
        sub edx, eax
        mov eax, dword ptr [ebp + 0x10]
        inc eax
        mov dword ptr [ebp + 0x10], eax
        lea ecx, [ecx + edx*2]
        movsx eax, word ptr [esi + 6]
        cmp dword ptr [ebp + 0x10], eax
        jl L_00444130_239
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00444130_2d0:
        mov eax, dword ptr [esi + 0xc]
        mov edx, dword ptr [ebp + 0x20]
        mov ecx, eax
        mov dword ptr [ebp + 0x10], 0
        shl ecx, 4
        sar ecx, 0x14
        add ecx, edx
        mov edx, dword ptr [ebp + 8]
        shl eax, 0x14
        imul ecx, dword ptr [edx + 4]
        mov edx, dword ptr [ebp + 0x1c]
        add edx, ecx
        mov ecx, dword ptr [ebp + 8]
        sar eax, 0x14
        add eax, edx
        mov edx, dword ptr [ecx + 0x28]
        cmp word ptr [esi + 6], 0
        lea eax, [edx + eax*4 + 0x10]
        jle L_00444130_742
L_00444130_310:
        xor ecx, ecx
        cmp word ptr [esi + 4], cx
        jle L_00444130_32f
L_00444130_318:
        xor edx, edx
        add eax, 4
        mov dl, byte ptr [edi]
        inc edi
        inc ecx
        mov edx, dword ptr [ebx + edx*4]
        mov dword ptr [eax - 4], edx
        movsx edx, word ptr [esi + 4]
        cmp ecx, edx
        jl L_00444130_318
L_00444130_32f:
        mov edx, dword ptr [ebp + 8]
        movsx ecx, word ptr [esi + 4]
        mov edx, dword ptr [edx + 4]
        sub edx, ecx
        mov ecx, dword ptr [ebp + 0x10]
        inc ecx
        mov dword ptr [ebp + 0x10], ecx
        lea eax, [eax + edx*4]
        movsx ecx, word ptr [esi + 6]
        cmp dword ptr [ebp + 0x10], ecx
        jl L_00444130_310
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00444130_358:
        push esi
        call render_descriptor_bits_00537f90
        mov edi, dword ptr [ebp + 0x14]
        add esp, 4
        cmp eax, 0x20
        jne L_00444130_4b8
        test bl, bl
        je L_00444130_4b8
        cmp edi, 0x20
        jne L_00444130_4b8
        mov eax, dword ptr [esi + 0xc]
        mov ecx, dword ptr [ebp + 0x20]
        mov edx, eax
        mov ebx, dword ptr [ebp + 0x1c]
        shl edx, 4
        sar edx, 0x14
        add edx, ecx
        mov ecx, dword ptr [ebp + 8]
        shl eax, 0x14
        imul edx, dword ptr [ecx + 4]
        sar eax, 0x14
        add ebx, edx
        mov edx, dword ptr [ecx + 0x28]
        add eax, ebx
        cmp word ptr [esi + 6], 0
        lea edi, [esi + 0x10]
        mov dword ptr [ebp + 0x14], 0
        lea eax, [edx + eax*4 + 0x10]
        mov dword ptr [ebp + 0x10], eax
        jle L_00444130_742
L_00444130_3c1:
        cmp word ptr [esi + 4], 0
        mov dword ptr [ebp + 0x1c], 0
        jle L_00444130_489
L_00444130_3d3:
        xor eax, eax
        mov al, byte ptr [edi + 3]
        inc eax
        lea ecx, [eax + eax*4]
        mov eax, 0x14
        shl ecx, 2
        sar ecx, 8
        sub eax, ecx
        je L_00444130_460
        cmp eax, 0xa
        je L_00444130_460
        cmp eax, 0x14
        je L_00444130_460
        dec eax
        cmp eax, 9
        jle L_00444130_3fc
        dec eax
L_00444130_3fc:
        mov edx, dword ptr [ebp + 0x18]
        mov ecx, dword ptr [edx + eax*4]
        mov eax, dword ptr [edi]
        mov dword ptr [ebp - 0x10], eax
        mov edx, dword ptr [ebp - 0xe]
        mov dword ptr [ebp - 0x18], ecx
        mov ebx, dword ptr [ebp - 0x16]
        mov eax, edx
        and ebx, 0xff
        and eax, 0xff
        and ecx, 0xff
        imul ebx, eax
        imul ecx, eax
        sar ebx, 8
        mov byte ptr [ebp + 0x22], bl
        mov ebx, dword ptr [ebp - 0x17]
        and ebx, 0xff
        imul ebx, eax
        sar ecx, 8
        mov byte ptr [ebp + 0x20], cl
        xor cl, cl
        sar ebx, 8
        cmp cl, dh
        mov ecx, dword ptr [ebp + 0x10]
        sbb dl, dl
        mov byte ptr [ebp + 0x21], bl
        and edx, 0xff
        mov byte ptr [ebp + 0x23], dl
        mov eax, dword ptr [ebp + 0x20]
        mov dword ptr [ecx], eax
        jmp L_00444130_467
L_00444130_460:
        mov eax, dword ptr [ebp + 0x10]
        mov edx, dword ptr [edi]
        mov dword ptr [eax], edx
L_00444130_467:
        mov ecx, dword ptr [ebp + 0x10]
        mov eax, dword ptr [ebp + 0x1c]
        add ecx, 4
        add edi, 4
        mov dword ptr [ebp + 0x10], ecx
        inc eax
        movsx ecx, word ptr [esi + 4]
        cmp eax, ecx
        mov dword ptr [ebp + 0x1c], eax
        jl L_00444130_3d3
        mov ecx, dword ptr [ebp + 8]
L_00444130_489:
        movsx edx, word ptr [esi + 4]
        mov eax, dword ptr [ecx + 4]
        sub eax, edx
        mov edx, dword ptr [ebp + 0x10]
        lea eax, [edx + eax*4]
        movsx edx, word ptr [esi + 6]
        mov dword ptr [ebp + 0x10], eax
        mov eax, dword ptr [ebp + 0x14]
        inc eax
        cmp eax, edx
        mov dword ptr [ebp + 0x14], eax
        jl L_00444130_3c1
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00444130_4b8:
        push esi
        call render_descriptor_bits_00537f90
        add esp, 4
        cmp eax, 0x20
        jne L_00444130_68a
        test bl, bl
        je L_00444130_68a
        cmp edi, 0x613
        jne L_00444130_68a
        mov eax, dword ptr [esi + 0xc]
        mov ecx, dword ptr [ebp + 0x20]
        mov edx, eax
        mov ebx, dword ptr [ebp + 0x1c]
        shl edx, 4
        sar edx, 0x14
        add edx, ecx
        mov ecx, dword ptr [ebp + 8]
        shl eax, 0x14
        imul edx, dword ptr [ecx + 4]
        sar eax, 0x14
        add ebx, edx
        mov edx, dword ptr [ecx + 0x28]
        add eax, ebx
        cmp word ptr [esi + 6], 0
        lea edi, [esi + 0x10]
        mov dword ptr [ebp + 0x1c], 0
        lea eax, [edx + eax*2 + 0x10]
        mov dword ptr [ebp + 0x10], eax
        jle L_00444130_742
L_00444130_521:
        cmp word ptr [esi + 4], 0
        mov dword ptr [ebp + 0x20], 0
        jle L_00444130_65b
L_00444130_533:
        mov cl, byte ptr [edi + 3]
        mov eax, ecx
        and eax, 0xff
        inc eax
        lea edx, [eax + eax*4]
        mov eax, 0x14
        shl edx, 2
        sar edx, 8
        sub eax, edx
        je L_00444130_5fb
        cmp eax, 0xa
        je L_00444130_5fb
        cmp eax, 0x14
        je L_00444130_5fb
        dec eax
        cmp eax, 9
        jle L_00444130_56d
        dec eax
L_00444130_56d:
        mov ecx, dword ptr [ebp + 0x18]
        mov edx, dword ptr [edi]
        mov dword ptr [ebp - 0x10], edx
        mov ebx, dword ptr [ebp - 0xe]
        mov eax, dword ptr [ecx + eax*4]
        and ebx, 0xff
        mov dword ptr [ebp - 0x18], eax
        mov edx, dword ptr [ebp - 0x17]
        mov ecx, dword ptr [ebp - 0x16]
        and edx, 0xff
        imul edx, ebx
        and ecx, 0xff
        and eax, 0xff
        imul ecx, ebx
        imul eax, ebx
        mov bl, byte ptr [ebp - 0xd]
        sar edx, 8
        mov byte ptr [ebp + 0x15], dl
        xor dl, dl
        sar ecx, 8
        sar eax, 8
        cmp dl, bl
        sbb dl, dl
        xor bl, bl
        and edx, 0xff
        cmp bl, dl
        sbb edx, edx
        xor ebx, ebx
        movzx cx, cl
        neg edx
        mov bh, dl
        and ecx, 0xfff8
        movzx dx, byte ptr [ebp + 0x15]
        or ebx, ecx
        mov ecx, dword ptr [ebp + 0x10]
        shl ebx, 5
        and edx, 0xfff8
        shr al, 3
        or ebx, edx
        movzx ax, al
        shl ebx, 2
        or ebx, eax
        mov word ptr [ecx], bx
        jmp L_00444130_639
L_00444130_5fb:
        movzx dx, byte ptr [edi + 2]
        xor al, al
        and edx, 0xfff8
        cmp al, cl
        sbb ecx, ecx
        xor eax, eax
        neg ecx
        mov ah, cl
        movzx cx, byte ptr [edi + 1]
        or edx, eax
        mov al, byte ptr [edi]
        shl edx, 5
        and ecx, 0xfff8
        or edx, ecx
        xor cx, cx
        shr al, 3
        shl edx, 2
        mov cl, al
        mov eax, dword ptr [ebp + 0x10]
        or edx, ecx
        mov word ptr [eax], dx
L_00444130_639:
        mov ecx, dword ptr [ebp + 0x10]
        mov eax, dword ptr [ebp + 0x20]
        add ecx, 2
        add edi, 4
        mov dword ptr [ebp + 0x10], ecx
        inc eax
        movsx ecx, word ptr [esi + 4]
        cmp eax, ecx
        mov dword ptr [ebp + 0x20], eax
        jl L_00444130_533
        mov ecx, dword ptr [ebp + 8]
L_00444130_65b:
        movsx edx, word ptr [esi + 4]
        mov eax, dword ptr [ecx + 4]
        sub eax, edx
        mov edx, dword ptr [ebp + 0x10]
        lea eax, [edx + eax*2]
        movsx edx, word ptr [esi + 6]
        mov dword ptr [ebp + 0x10], eax
        mov eax, dword ptr [ebp + 0x1c]
        inc eax
        cmp eax, edx
        mov dword ptr [ebp + 0x1c], eax
        jl L_00444130_521
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00444130_68a:
        cmp edi, 0x20
        jne L_00444130_713
        push esi
        call render_descriptor_bits_00537f90
        add esp, 4
        cmp eax, edi
        jne L_00444130_713
        mov eax, dword ptr [esi + 0xc]
        mov ebx, dword ptr [ebp + 0x20]
        mov ecx, dword ptr [ebp + 8]
        mov edi, eax
        shl edi, 4
        sar edi, 0x14
        add edi, ebx
        mov ebx, dword ptr [ebp + 0x1c]
        imul edi, dword ptr [ecx + 4]
        mov ecx, dword ptr [ecx + 0x28]
        add ebx, edi
        shl eax, 0x14
        sar eax, 0x14
        add eax, ebx
        xor edi, edi
        cmp word ptr [esi + 6], di
        lea edx, [esi + 0x10]
        lea eax, [ecx + eax*4 + 0x10]
        jle L_00444130_742
L_00444130_6d6:
        xor ecx, ecx
        cmp word ptr [esi + 4], cx
        jle L_00444130_6f1
L_00444130_6de:
        mov ebx, dword ptr [edx]
        add edx, 4
        mov dword ptr [eax], ebx
        add eax, 4
        movsx ebx, word ptr [esi + 4]
        inc ecx
        cmp ecx, ebx
        jl L_00444130_6de
L_00444130_6f1:
        mov ebx, dword ptr [ebp + 8]
        movsx ecx, word ptr [esi + 4]
        mov ebx, dword ptr [ebx + 4]
        sub ebx, ecx
        inc edi
        movsx ecx, word ptr [esi + 6]
        cmp edi, ecx
        lea eax, [eax + ebx*4]
        jl L_00444130_6d6
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00444130_713:
        mov edx, dword ptr [ebp + 8]
        push edx
        call render_display_texture_bind_00534480
        call callee_0053d780
        mov eax, dword ptr [esi + 0xc]
        mov ecx, eax
        shl ecx, 4
        shl eax, 0x14
        sar ecx, 0x14
        sar eax, 0x14
        push ecx
        push eax
        push esi
        call splash_progress_driver_draw_0053d570
        add esp, 0x10
        call window_shutdown_prepare_00534550
L_00444130_742:
        lea esp, [ebp - 0x24]
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
