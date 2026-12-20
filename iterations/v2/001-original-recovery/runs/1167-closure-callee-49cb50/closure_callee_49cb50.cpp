// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_49cb50.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0049cb50(void* self) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x1c]
        push edi
        push offset string_005d0d38
        mov eax, dword ptr [esi + 0x558]
        add eax, 0x2a8
        push eax
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_093
        mov ecx, dword ptr [esi + 0x558]
        push offset string_005d0d34
        add ecx, 0x2a8
        push ecx
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_093
        mov edx, dword ptr [esi + 0x558]
        push offset string_005d0d30
        add edx, 0x2a8
        push edx
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_093
        mov eax, dword ptr [esi + 0x558]
        push offset string_005d0d2c
        add eax, 0x2a8
        push eax
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_093
        mov ecx, dword ptr [esi + 0x760]
        mov dword ptr [ecx + 0x1c0], 0
        jmp L_0049cb50_0a3
L_0049cb50_093:
        mov edx, dword ptr [esi + 0x760]
        mov dword ptr [edx + 0x1c0], 2
L_0049cb50_0a3:
        mov eax, dword ptr [esi + 0x760]
        mov dword ptr [esp + 0x10], 0
        fld dword ptr [data_005b24a8]
        fdiv dword ptr [eax + 0x94]
        mov dword ptr [esp + 0x20], 0
        mov edi, 0x15
        fstp dword ptr [eax + 0x14c]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x88]
        fmul dword ptr [data_005b3714]
        fmul dword ptr [eax + 0x84]
        fld dword ptr [eax + 0x8c]
        fmul dword ptr [data_005b4a40]
        faddp st(1),st
        fmul dword ptr [data_005b4a3c]
        fstp dword ptr [eax + 0x148]
        mov edx, dword ptr [esi + 0x760]
        lea ecx, [edx + 0x9c]
L_0049cb50_10e:
        fld dword ptr [ecx]
        fld dword ptr [esp + 0x10]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049cb50_123
        fstp dword ptr [esp + 0x10]
        jmp L_0049cb50_125
L_0049cb50_123:
        fstp st(0)
L_0049cb50_125:
        add ecx, 4
        dec edi
        jne L_0049cb50_10e
        mov edi, dword ptr [esi + 0x558]
        mov eax, dword ptr [edx + 0xf4]
        add edi, 0x2a8
        push offset string_005d0d28
        push edi
        mov dword ptr [esi + 0x10d8], eax
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_0049cb50_165
        mov ecx, dword ptr [esi + 0x760]
        mov dword ptr [ecx + 0xf0], 0x3eef5c29
L_0049cb50_165:
        push offset string_005d0d28
        push edi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_6c2
        push offset string_005d0d24
        push edi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_6c2
        push offset string_005d0d34
        push edi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_6c2
        push offset string_005d0d30
        push edi
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        je L_0049cb50_6c2
        lea edi, [esi + 0x768]
        mov dword ptr [esp + 0x18], 0x14
L_0049cb50_1cb:
        mov ecx, dword ptr [edi]
        cmp word ptr [ecx + 0x26], 0
        je L_0049cb50_6b0
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0x54]
        fadd dword ptr [eax + 0x40]
        fstp dword ptr [eax + 0x40]
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0x58]
        fmul dword ptr [data_005b3ca0]
        fadd dword ptr [data_005b24a8]
        fdivr dword ptr [eax + 0x90]
        fstp dword ptr [eax + 0x90]
        mov eax, dword ptr [edi]
        mov cx, word ptr [eax + 0x26]
        cmp cx, 1
        jne L_0049cb50_32b
        lea edx, [eax + 0x28]
        mov ebp, offset string_005d0d1c
        mov eax, edx
L_0049cb50_224:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [ebp]
        jne L_0049cb50_249
        test cl, cl
        je L_0049cb50_245
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [ebp + 1]
        jne L_0049cb50_249
        add eax, 2
        add ebp, 2
        test cl, cl
        jne L_0049cb50_224
L_0049cb50_245:
        xor eax, eax
        jmp L_0049cb50_24e
L_0049cb50_249:
        sbb eax, eax
        sbb eax, -1
L_0049cb50_24e:
        test eax, eax
        jne L_0049cb50_275
        mov eax, 0x9c
L_0049cb50_257:
        mov ecx, dword ptr [edi]
        mov edx, dword ptr [esi + 0x760]
        mov ecx, dword ptr [ecx + eax + 0x74]
        mov dword ptr [eax + edx], ecx
        add eax, 4
        cmp eax, 0xf0
        jl L_0049cb50_257
        jmp L_0049cb50_6b0
L_0049cb50_275:
        mov ebp, offset string_005d0d14
        mov eax, edx
L_0049cb50_27c:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [ebp]
        jne L_0049cb50_2a1
        test cl, cl
        je L_0049cb50_29d
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [ebp + 1]
        jne L_0049cb50_2a1
        add eax, 2
        add ebp, 2
        test cl, cl
        jne L_0049cb50_27c
L_0049cb50_29d:
        xor eax, eax
        jmp L_0049cb50_2a6
L_0049cb50_2a1:
        sbb eax, eax
        sbb eax, -1
L_0049cb50_2a6:
        test eax, eax
        jne L_0049cb50_2b9
        mov edx, dword ptr [esi + 0x760]
        mov dword ptr [edx + 0x4c], 1
        jmp L_0049cb50_2ff
L_0049cb50_2b9:
        mov ebp, offset string_005d0d04
        mov eax, edx
L_0049cb50_2c0:
        mov dl, byte ptr [eax]
        mov bl, byte ptr [ebp]
        mov cl, dl
        cmp dl, bl
        jne L_0049cb50_2e9
        test cl, cl
        je L_0049cb50_2e5
        mov dl, byte ptr [eax + 1]
        mov bl, byte ptr [ebp + 1]
        mov cl, dl
        cmp dl, bl
        jne L_0049cb50_2e9
        add eax, 2
        add ebp, 2
        test cl, cl
        jne L_0049cb50_2c0
L_0049cb50_2e5:
        xor eax, eax
        jmp L_0049cb50_2ee
L_0049cb50_2e9:
        sbb eax, eax
        sbb eax, -1
L_0049cb50_2ee:
        test eax, eax
        jne L_0049cb50_2ff
        mov eax, dword ptr [esi + 0x760]
        mov dword ptr [eax + 0x4c], 2
L_0049cb50_2ff:
        mov eax, 0x9c
L_0049cb50_304:
        mov edx, dword ptr [edi]
        mov ecx, dword ptr [esi + 0x760]
        add ecx, eax
        fld dword ptr [edx + eax + 0x74]
        fmul dword ptr [data_005b4a38]
        add eax, 4
        cmp eax, 0xf0
        fadd dword ptr [ecx]
        fstp dword ptr [ecx]
        jl L_0049cb50_304
        jmp L_0049cb50_6b0
L_0049cb50_32b:
        cmp cx, 2
        jne L_0049cb50_35a
        fld dword ptr [eax + 0xc0]
        fadd dword ptr [data_005b2600]
        mov ecx, dword ptr [esi + 0x760]
        fmul dword ptr [data_005b2468]
        fmul dword ptr [ecx + 0x104]
        fstp dword ptr [ecx + 0x104]
        jmp L_0049cb50_6b0
L_0049cb50_35a:
        cmp cx, 3
        jne L_0049cb50_40e
        mov ecx, offset string_005d0cf8
        lea ebp, [eax + 0x28]
L_0049cb50_36c:
        mov bl, byte ptr [ebp]
        mov dl, bl
        cmp bl, byte ptr [ecx]
        jne L_0049cb50_391
        test dl, dl
        je L_0049cb50_38d
        mov bl, byte ptr [ebp + 1]
        mov dl, bl
        cmp bl, byte ptr [ecx + 1]
        jne L_0049cb50_391
        add ebp, 2
        add ecx, 2
        test dl, dl
        jne L_0049cb50_36c
L_0049cb50_38d:
        xor ecx, ecx
        jmp L_0049cb50_396
L_0049cb50_391:
        sbb ecx, ecx
        sbb ecx, -1
L_0049cb50_396:
        test ecx, ecx
        jne L_0049cb50_3f9
        movsx eax, word ptr [eax + 0xec]
        mov ecx, dword ptr [esi + 0x760]
        mov dword ptr [ecx + 0x54], eax
        mov edx, dword ptr [edi]
        mov ecx, dword ptr [esi + 0x760]
        movsx eax, word ptr [edx + 0xea]
        add eax, 2
        mov dword ptr [ecx + 0x50], eax
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        mov ecx, dword ptr [edx + 0xc0]
        mov dword ptr [eax + 0x80], ecx
        mov eax, 0x60
L_0049cb50_3d8:
        mov edx, dword ptr [edi]
        mov ecx, dword ptr [esi + 0x760]
        mov edx, dword ptr [edx + eax + 0x90]
        mov dword ptr [eax + ecx], edx
        add eax, 4
        cmp eax, 0x80
        jl L_0049cb50_3d8
        jmp L_0049cb50_6b0
L_0049cb50_3f9:
        mov ecx, dword ptr [esi + 0x760]
        movsx eax, word ptr [eax + 0xec]
        add dword ptr [ecx + 0x54], eax
        jmp L_0049cb50_6b0
L_0049cb50_40e:
        cmp cx, 4
        jne L_0049cb50_4cd
        fld dword ptr [eax + 0xc0]
        fadd dword ptr [data_005b2404]
        mov ecx, dword ptr [esi + 0x760]
        fmul dword ptr [ecx + 0x11c]
        fmul dword ptr [data_005b2694]
        fstp dword ptr [ecx + 0x11c]
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0xc0]
        fadd dword ptr [data_005b2404]
        fmul dword ptr [eax + 0x130]
        fmul dword ptr [data_005b2694]
        fstp dword ptr [eax + 0x130]
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0xc0]
        fadd dword ptr [data_005b243c]
        fmul dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b26a4]
        fstp dword ptr [eax + 0xf4]
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0xc0]
        fadd dword ptr [data_005b2600]
        fmul dword ptr [data_005b2468]
        fdivr dword ptr [eax + 0x12c]
        fstp dword ptr [eax + 0x12c]
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0xc4]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x120]
        jmp L_0049cb50_6b0
L_0049cb50_4cd:
        cmp cx, 5
        jne L_0049cb50_548
        fld dword ptr [eax + 0xc0]
        fadd dword ptr [data_005b2404]
        mov ecx, dword ptr [esi + 0x760]
        fmul dword ptr [data_005b2694]
        fdivr dword ptr [ecx + 0x114]
        fstp dword ptr [ecx + 0x114]
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0xc0]
        fadd dword ptr [data_005b2404]
        fmul dword ptr [data_005b2694]
        fdivr dword ptr [eax + 0x118]
        fstp dword ptr [eax + 0x118]
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0xc0]
        fadd dword ptr [data_005b263c]
        fmul dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b49b0]
        fstp dword ptr [eax + 0xf4]
        jmp L_0049cb50_6b0
L_0049cb50_548:
        cmp cx, 8
        jne L_0049cb50_5c3
        fld dword ptr [eax + 0xc0]
        fadd dword ptr [data_005b2404]
        mov ecx, dword ptr [esi + 0x760]
        fmul dword ptr [ecx + 0x11c]
        fmul dword ptr [data_005b2694]
        fstp dword ptr [ecx + 0x11c]
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0xc0]
        fadd dword ptr [data_005b263c]
        fmul dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b49b0]
        fstp dword ptr [eax + 0xf4]
        mov edx, dword ptr [edi]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0xc0]
        fadd dword ptr [data_005b2600]
        fmul dword ptr [data_005b2468]
        fdivr dword ptr [eax + 0x12c]
        fstp dword ptr [eax + 0x12c]
        jmp L_0049cb50_6b0
L_0049cb50_5c3:
        cmp cx, 6
        jne L_0049cb50_616
        fld dword ptr [eax + 0xc4]
        fmul dword ptr [data_005b3284]
        mov ecx, dword ptr [esi + 0x760]
        fadd dword ptr [data_005b24a8]
        fld dword ptr [eax + 0xc0]
        fmul dword ptr [data_005b3284]
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [ecx + 0x10c]
        fstp dword ptr [ecx + 0x10c]
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [eax + 0x110]
        fstp dword ptr [eax + 0x110]
        jmp L_0049cb50_6b0
L_0049cb50_616:
        cmp cx, 9
        jne L_0049cb50_6b0
        mov ecx, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0xf4]
        fmul dword ptr [data_005b2600]
        fld st(0)
        fadd dword ptr [data_005b24a8]
        fld st(1)
        fadd dword ptr [eax + 0xc0]
        fdiv st,st(1)
        fstp dword ptr [esp + 0x14]
        fxch st(1)
        fadd dword ptr [eax + 0xc4]
        fdiv st,st(1)
        fadd dword ptr [esp + 0x14]
        fxch st(1)
        fstp st(0)
        fld st(0)
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [ecx + 0xf4]
        fmul dword ptr [data_005b2680]
        fstp dword ptr [ecx + 0xf4]
        fld dword ptr [esp + 0x14]
        fadd st(0),st(0)
        mov eax, dword ptr [esi + 0x760]
        fdiv st,st(1)
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [data_005b23f0]
        fmul dword ptr [eax + 0xf0]
        fstp dword ptr [eax + 0xf0]
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [esi + 0x760]
        fstp st(0)
        mov edx, dword ptr [eax + 0xc8]
        mov dword ptr [ecx + 0x1c0], edx
L_0049cb50_6b0:
        mov eax, dword ptr [esp + 0x18]
        add edi, 4
        dec eax
        mov dword ptr [esp + 0x18], eax
        jne L_0049cb50_1cb
L_0049cb50_6c2:
        mov ecx, dword ptr [esi + 0x760]
        mov edi, 0x15
        lea edx, [ecx + 0x9c]
L_0049cb50_6d3:
        fld dword ptr [edx]
        fld dword ptr [esp + 0x20]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049cb50_6e8
        fstp dword ptr [esp + 0x20]
        jmp L_0049cb50_6ea
L_0049cb50_6e8:
        fstp st(0)
L_0049cb50_6ea:
        add edx, 4
        dec edi
        jne L_0049cb50_6d3
        fld dword ptr [esp + 0x20]
        fdiv dword ptr [esp + 0x10]
        fadd dword ptr [data_005b2600]
        fmul dword ptr [data_005b2468]
        fmul dword ptr [ecx + 0x90]
        fstp dword ptr [ecx + 0x90]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0xf4]
        fdiv dword ptr [esi + 0x10d8]
        fst dword ptr [esi + 0x10d8]
        fadd dword ptr [data_005b2580]
        fmul dword ptr [data_005b2680]
        fdivr dword ptr [eax + 0x140]
        fstp dword ptr [eax + 0x140]
        mov eax, dword ptr [esi + 0x558]
        fild dword ptr [eax + 0x114]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3714]
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [data_005b23f0]
        fild dword ptr [eax + 0x118]
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3714]
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [data_005b23f0]
        fstp dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x20]
        fadd st,st(1)
        fadd dword ptr [data_005b2600]
        fmul dword ptr [data_005b2694]
        fdivr dword ptr [eax + 0x90]
        fstp dword ptr [eax + 0x90]
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [eax + 0x10c]
        fstp dword ptr [eax + 0x10c]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [esp + 0x20]
        fmul dword ptr [eax + 0x110]
        fstp dword ptr [eax + 0x110]
        mov ecx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [ecx + 0xf0]
        fmul dword ptr [data_005b253c]
        fadd dword ptr [eax + 0x80]
        fstp dword ptr [eax + 0x80]
        mov eax, 0x60
L_0049cb50_7fb:
        cmp eax, 0x64
        je L_0049cb50_820
        mov edx, dword ptr [esi + 0x760]
        lea ecx, [eax + edx]
        mov edx, dword ptr [esi + 0x558]
        fild dword ptr [eax + edx + 0x94]
        fmul dword ptr [data_005b253c]
        fadd dword ptr [ecx]
        fstp dword ptr [ecx]
L_0049cb50_820:
        add eax, 4
        cmp eax, 0x80
        jl L_0049cb50_7fb
        mov eax, dword ptr [esi + 0x558]
        mov ecx, dword ptr [esi + 0x760]
        mov edx, dword ptr [eax + 0x11c]
        mov eax, 0x51eb851f
        imul edx
        sar edx, 5
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        mov dword ptr [esp + 0x20], edx
        fild dword ptr [esp + 0x20]
        fmul dword ptr [data_005b253c]
        fsub dword ptr [data_005b23f0]
        fmul dword ptr [data_005b23f0]
        fadd dword ptr [ecx + 0x108]
        fstp dword ptr [ecx + 0x108]
        mov ecx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [ecx + 0x128]
        fmul dword ptr [data_005b253c]
        fadd dword ptr [eax + 0x100]
        fstp dword ptr [eax + 0x100]
        mov edx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [edx + 0x134]
        fmul dword ptr [data_005b253c]
        fadd dword ptr [data_005b2580]
        fmul dword ptr [eax + 0x11c]
        fmul dword ptr [data_005b2680]
        fstp dword ptr [eax + 0x11c]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x11c]
        fadd dword ptr [data_005b368c]
        fmul dword ptr [data_005b49b4]
        fmul dword ptr [eax + 0xf4]
        fstp dword ptr [eax + 0xf4]
        mov ecx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [ecx + 0x134]
        fmul dword ptr [data_005b253c]
        fsubr dword ptr [data_005b24a8]
        fmul dword ptr [data_005b2694]
        fadd dword ptr [eax + 0x114]
        fstp dword ptr [eax + 0x114]
        mov edx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [edx + 0x134]
        fmul dword ptr [data_005b253c]
        fsubr dword ptr [data_005b24a8]
        fmul dword ptr [data_005b2694]
        fadd dword ptr [eax + 0x118]
        fstp dword ptr [eax + 0x118]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x11c]
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [data_005b23f0]
        fdivr dword ptr [eax + 0x12c]
        fstp dword ptr [eax + 0x12c]
        mov ecx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [ecx + 0x124]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3060]
        fadd dword ptr [eax + 0x124]
        fstp dword ptr [eax + 0x124]
        mov edx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [edx + 0x124]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3060]
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [eax + 0xf4]
        fstp dword ptr [eax + 0xf4]
        mov ecx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [ecx + 0x124]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3060]
        fadd dword ptr [data_005b24a8]
        fdivr dword ptr [eax + 0x12c]
        fstp dword ptr [eax + 0x12c]
        mov edx, dword ptr [esi + 0x558]
        mov eax, dword ptr [esi + 0x760]
        fild dword ptr [edx + 0x120]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3060]
        fstp dword ptr [eax + 0x120]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x120]
        fmul dword ptr [data_005b2460]
        fadd dword ptr [data_005b24a8]
        fdivr dword ptr [eax + 0x12c]
        fstp dword ptr [eax + 0x12c]
        mov eax, dword ptr [esi + 0x558]
        fild dword ptr [eax + 0x13c]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3f30]
        fild dword ptr [eax + 0x140]
        fmul dword ptr [data_005b253c]
        fmul dword ptr [data_005b3f30]
        fld st(1)
        fcomp dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 1
        je L_0049cb50_a84
        fxch st(1)
        fmul dword ptr [data_005b3354]
        fxch st(1)
L_0049cb50_a84:
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 1
        je L_0049cb50_a97
        fmul dword ptr [data_005b3354]
L_0049cb50_a97:
        fadd st,st(1)
        mov eax, dword ptr [esi + 0x760]
        mov ecx, 0x60
        fld st(0)
        fadd dword ptr [data_005b2608]
        fmul dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b49b4]
        fstp dword ptr [eax + 0xf4]
        fxch st(1)
        fadd st(0),st(0)
        mov eax, dword ptr [esi + 0x760]
        fdiv st,st(1)
        fadd dword ptr [data_005b24a8]
        fmul dword ptr [data_005b23f0]
        fmul dword ptr [eax + 0xf0]
        fstp dword ptr [eax + 0xf0]
        fstp st(0)
L_0049cb50_ae4:
        mov eax, dword ptr [esi + 0x760]
        add ecx, 4
        cmp ecx, 0x80
        fld dword ptr [eax + 0x80]
        fmul dword ptr [eax + ecx - 4]
        fmul dword ptr [data_005b26f0]
        fdiv dword ptr [eax + 0x148]
        fstp dword ptr [eax + ecx - 4]
        jl L_0049cb50_ae4
        mov edx, dword ptr [esi + 0x760]
        mov dword ptr [esp + 0x20], 0
        mov eax, dword ptr [edx + 0x50]
        test eax, eax
        jle L_0049cb50_c35
        mov ecx, 0x190
L_0049cb50_b2d:
        fld dword ptr [edx + ecx - 0x130]
        fcomp dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_0049cb50_b54
        fld dword ptr [data_005b24a8]
        fdiv dword ptr [edx + ecx - 0x130]
        fstp dword ptr [edx + ecx - 0x20]
        jmp L_0049cb50_b5c
L_0049cb50_b54:
        mov dword ptr [edx + ecx - 0x20], 0x3dcccccd
L_0049cb50_b5c:
        mov eax, dword ptr [esi + 0x760]
        mov ebp, offset string_005d0cf0
        fld dword ptr [eax + ecx - 0x130]
        fdiv dword ptr [eax + 0x40]
        fstp dword ptr [eax + ecx]
        mov edx, dword ptr [esi + 0x760]
        fld dword ptr [ecx + edx]
        fmul dword ptr [data_005b49b4]
        lea eax, [ecx + edx]
        fstp dword ptr [eax]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x58]
        fmul dword ptr [eax + ecx]
        fstp dword ptr [eax + ecx]
        mov edx, dword ptr [esi + 0x558]
        lea edi, [edx + 0x17c]
L_0049cb50_ba3:
        mov bl, byte ptr [edi]
        mov al, bl
        cmp bl, byte ptr [ebp]
        jne L_0049cb50_bc8
        test al, al
        je L_0049cb50_bc4
        mov bl, byte ptr [edi + 1]
        mov al, bl
        cmp bl, byte ptr [ebp + 1]
        jne L_0049cb50_bc8
        add edi, 2
        add ebp, 2
        test al, al
        jne L_0049cb50_ba3
L_0049cb50_bc4:
        xor eax, eax
        jmp L_0049cb50_bcd
L_0049cb50_bc8:
        sbb eax, eax
        sbb eax, -1
L_0049cb50_bcd:
        test eax, eax
        jne L_0049cb50_be3
        mov eax, dword ptr [esi + 0x760]
        add eax, ecx
        fld dword ptr [eax]
        fmul dword ptr [data_005b2480]
        jmp L_0049cb50_bfc
L_0049cb50_be3:
        mov eax, dword ptr [edx + 0xc]
        test eax, eax
        jne L_0049cb50_bfe
        mov edx, dword ptr [esi + 0x760]
        fld dword ptr [ecx + edx]
        fmul dword ptr [data_005b3f90]
        lea eax, [ecx + edx]
L_0049cb50_bfc:
        fstp dword ptr [eax]
L_0049cb50_bfe:
        mov eax, dword ptr [esi + 0x760]
        add ecx, 4
        fld dword ptr [eax + ecx - 0x24]
        fmul dword ptr [eax + 0x94]
        fdivr dword ptr [data_005b24a8]
        fstp dword ptr [eax + ecx - 0x44]
        mov edx, dword ptr [esi + 0x760]
        mov eax, dword ptr [esp + 0x20]
        inc eax
        mov edi, dword ptr [edx + 0x50]
        mov dword ptr [esp + 0x20], eax
        cmp eax, edi
        jl L_0049cb50_b2d
L_0049cb50_c35:
        mov eax, dword ptr [esi + 0x558]
        mov edi, offset string_005d0cf0
        lea ebp, [eax + 0x17c]
        mov eax, ebp
L_0049cb50_c48:
        mov dl, byte ptr [eax]
        mov bl, byte ptr [edi]
        mov cl, dl
        cmp dl, bl
        jne L_0049cb50_c70
        test cl, cl
        je L_0049cb50_c6c
        mov dl, byte ptr [eax + 1]
        mov bl, byte ptr [edi + 1]
        mov cl, dl
        cmp dl, bl
        jne L_0049cb50_c70
        add eax, 2
        add edi, 2
        test cl, cl
        jne L_0049cb50_c48
L_0049cb50_c6c:
        xor eax, eax
        jmp L_0049cb50_c75
L_0049cb50_c70:
        sbb eax, eax
        sbb eax, -1
L_0049cb50_c75:
        test eax, eax
        jne L_0049cb50_cc3
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b2480]
        fstp dword ptr [eax + 0xf4]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x12c]
        fmul dword ptr [data_005b3f00]
        fstp dword ptr [eax + 0x12c]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x118]
        fmul dword ptr [data_005b3354]
        fstp dword ptr [eax + 0x118]
        jmp L_0049cb50_d2b
L_0049cb50_cc3:
        mov edi, offset string_005d0ce8
        mov eax, ebp
L_0049cb50_cca:
        mov dl, byte ptr [eax]
        mov bl, byte ptr [edi]
        mov cl, dl
        cmp dl, bl
        jne L_0049cb50_cf2
        test cl, cl
        je L_0049cb50_cee
        mov dl, byte ptr [eax + 1]
        mov bl, byte ptr [edi + 1]
        mov cl, dl
        cmp dl, bl
        jne L_0049cb50_cf2
        add eax, 2
        add edi, 2
        test cl, cl
        jne L_0049cb50_cca
L_0049cb50_cee:
        xor eax, eax
        jmp L_0049cb50_cf7
L_0049cb50_cf2:
        sbb eax, eax
        sbb eax, -1
L_0049cb50_cf7:
        test eax, eax
        jne L_0049cb50_d2b
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b246c]
        fstp dword ptr [eax + 0xf4]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x12c]
        fmul dword ptr [data_005b4a34]
        fstp dword ptr [eax + 0x12c]
L_0049cb50_d2b:
        mov edi, dword ptr [esi + 0x760]
        mov ebx, dword ptr [edi + 0x50]
        fld dword ptr [edi + ebx*4 + 0x5c]
        fmul dword ptr [edi + 0x90]
        call audio_stream_ftol_005a0f98
        mov dword ptr [esp + 0x20], eax
        fild dword ptr [esp + 0x20]
        fld dword ptr [edi + 0x94]
        fst dword ptr [esp + 0x20]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049cb50_d64
        fstp st(0)
        fld dword ptr [esp + 0x20]
L_0049cb50_d64:
        fld dword ptr [data_005b23f8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049cb50_d7b
        fstp st(0)
        fld dword ptr [data_005b23f8]
L_0049cb50_d7b:
        fld st(0)
        fmul dword ptr [data_005b4a30]
        call audio_stream_ftol_005a0f98
        fld dword ptr [edi + eax*4 + 0x9c]
        lea ecx, [eax + eax*4]
        fld dword ptr [edi + 0x90]
        lea ecx, [ecx + ecx*4]
        lea ecx, [ecx + ecx*4]
        shl ecx, 2
        mov dword ptr [esp + 0x20], ecx
        fild dword ptr [esp + 0x20]
        fsubr st,st(3)
        fmul dword ptr [data_005b4a30]
        fld dword ptr [edi + eax*4 + 0xa0]
        fsub st,st(3)
        fmulp st(1),st
        fadd st,st(2)
        fmul dword ptr [edi + ebx*4 + 0x18c]
        fld st(1)
        fmul dword ptr [edi + 0x90]
        fmul st,st(2)
        fdivp st(1),st
        fstp dword ptr [edi + 0x1b0]
        mov eax, dword ptr [esi + 0x760]
        pop edi
        fstp st(0)
        fstp st(0)
        fstp st(0)
        fld dword ptr [eax + 0x44]
        fmul dword ptr [data_005b23f0]
        fstp dword ptr [eax + 0x1b4]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x1b4]
        fmul dword ptr [data_005b4a2c]
        fstp dword ptr [eax + 0x1b4]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x1b4]
        fmul dword ptr [data_005b26b0]
        fstp dword ptr [eax + 0x1b4]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [data_005b24a8]
        fdiv dword ptr [eax + 0x1b4]
        fstp dword ptr [eax + 0x1b8]
        mov esi, dword ptr [esi + 0x760]
        fld dword ptr [data_005b24a8]
        fdiv dword ptr [esi + 0xf4]
        fstp dword ptr [esi + 0x1bc]
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
