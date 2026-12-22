// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0049b090_1438.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_0049b090(unsigned int a,unsigned int b,unsigned int c,unsigned int d) {
    __asm {
        sub esp, 0x48
        push ebx
        mov ebx, dword ptr [esp + 0x54]
        push ebp
        mov ebp, dword ptr [table_00628bc0]
        cmp ebx, 1
        push esi
        mov dword ptr [esp + 0xc], ebp
        jge L_0049b090_01e
        mov ebx, 1
L_0049b090_01e:
        mov ecx, dword ptr [esp + 0x64]
        mov esi, dword ptr [esp + 0x58]
        xor eax, eax
        push edi
        cmp ecx, 1
        lea edi, [esi + 8]
        setne al
        push ebx
        mov ecx, edi
        mov dword ptr [esp + 0x18], eax
        call startup_frame_init_00473210
        mov edx, dword ptr [ebp + 0xc]
        lea ecx, [ebx + ebx*4]
        shl ecx, 4
        lea eax, [ecx + edx + 4]
        mov ecx, dword ptr [ecx + edx + 4]
        mov dword ptr [esp + 0x1c], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x20], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x24], eax
        mov al, byte ptr [esi + 0x52c]
        test al, 8
        je L_0049b090_0be
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1c0
        jle L_0049b090_0be
        mov ecx, dword ptr [esp + 0x64]
        fld dword ptr [ecx]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_0049b090_0aa
        fld dword ptr [ecx + 4]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_0049b090_0aa
        fld dword ptr [ecx + 8]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_0049b090_0be
L_0049b090_0aa:
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x1c], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x20], eax
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x24], ecx
L_0049b090_0be:
        lea edx, [esp + 0x1c]
        push 1
        push edx
        mov ecx, edi
        call sector_track_step_00474060
        xor ebp, ebp
        lea eax, [esi + 0x7bc]
        mov dword ptr [esi + 0x408], ebp
        mov dword ptr [esi + 0x404], ebp
        mov dword ptr [esi + 0x400], ebp
        mov dword ptr [esp + 0x68], eax
        jmp L_0049b090_0ee
L_0049b090_0ec:
        fstp st(0)
L_0049b090_0ee:
        mov ecx, dword ptr [esp + 0x68]
        push ebx
        call startup_frame_init_00473210
        push ebp
        mov ecx, edi
        call sector_sample_vector_004745f0
        mov ecx, dword ptr [eax]
        inc ebp
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [esp + 0x68]
        fld dword ptr [esp + 0x28]
        fadd dword ptr [esi + 0x400]
        mov edx, dword ptr [eax + 4]
        add ecx, 0xc4
        mov dword ptr [esp + 0x2c], edx
        cmp ebp, 4
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x68], ecx
        fst dword ptr [esi + 0x400]
        fld dword ptr [esp + 0x2c]
        fadd dword ptr [esi + 0x404]
        mov dword ptr [esp + 0x30], eax
        fst dword ptr [esp + 0x5c]
        fstp dword ptr [esi + 0x404]
        fld dword ptr [esp + 0x30]
        fadd dword ptr [esi + 0x408]
        fst dword ptr [esp + 0x18]
        fstp dword ptr [esi + 0x408]
        jl L_0049b090_0ec
        fmul dword ptr [constant_005b2468]
        movsx eax, word ptr [edi]
        fstp dword ptr [esi + 0x400]
        fld dword ptr [esp + 0x5c]
        fmul dword ptr [constant_005b2468]
        mov ecx, dword ptr [esp + 0x10]
        lea eax, [eax + eax*4]
        shl eax, 4
        lea ebp, [esi + 0x3d0]
        fstp dword ptr [esi + 0x404]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [constant_005b2468]
        fstp dword ptr [esi + 0x408]
        mov edx, dword ptr [ecx + 0xc]
        fld dword ptr [eax + edx + 0x1c]
        fstp dword ptr [ebp]
        mov edx, dword ptr [ecx + 0xc]
        fld dword ptr [eax + edx + 0x20]
        fstp dword ptr [esi + 0x3d4]
        mov ecx, dword ptr [ecx + 0xc]
        fld dword ptr [eax + ecx + 0x24]
        fstp dword ptr [esi + 0x3d8]
        mov ecx, edi
        call sector_axis_a_00474420
        mov edx, dword ptr [eax]
        mov ecx, edi
        mov dword ptr [esi + 0x3c4], edx
        call sector_axis_a_00474420
        mov eax, dword ptr [eax + 4]
        mov ecx, edi
        mov dword ptr [esi + 0x3c8], eax
        call sector_axis_a_00474420
        mov ecx, dword ptr [eax + 8]
        lea ebx, [esi + 0x3b8]
        push ebx
        lea eax, [esi + 0x3c4]
        push ebp
        push eax
        mov dword ptr [esi + 0x3cc], ecx
        call vec3_cross_00532880
        push ebx
        push ebx
        call vec3_normalize_005328d0
        lea eax, [esi + 0x3c4]
        push ebp
        push eax
        push ebx
        call vec3_cross_00532880
        push ebp
        push ebp
        call vec3_normalize_005328d0
        lea edx, [esp + 0x5c]
        push edx
        push ebx
        call vec3_normalize_00532a00
        mov ebx, dword ptr [esp + 0x44]
        push ebx
        push esi
        call startup_call_00417260
        push ebx
        push esi
        call startup_call_00417310
        add esp, 0x40
        mov ecx, edi
        lea ebx, [esi + 0x3e8]
        call sector_axis_a_00474420
        mov edx, dword ptr [eax]
        mov ecx, ebx
        lea ebp, [esi + 0x3f4]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], eax
        mov ecx, edi
        call sector_axis_b_00474430
        mov edx, dword ptr [eax]
        mov ecx, ebp
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [ecx + 4], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx + 8], eax
        lea ecx, [esi + 0x3dc]
        push ecx
        push ebp
        push ebx
        call vec3_cross_00532880
        mov ebx, dword ptr [esp + 0x70]
        lea edx, [esp + 0x40]
        push edx
        push ebx
        call math_helper_00532910
        fstp dword ptr [esp + 0x3c]
        lea eax, [esp + 0x54]
        push eax
        push ebx
        call math_helper_00532910
        fstp dword ptr [esp + 0x48]
        lea ecx, [esp + 0x68]
        push ecx
        push ebx
        call math_helper_00532910
        mov al, byte ptr [esi + 0x52c]
        add esp, 0x24
        fstp dword ptr [esp + 0x30]
        test al, 8
        je L_0049b090_327
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1c0
        jle L_0049b090_327
        fld dword ptr [ebx]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_0049b090_307
        fld dword ptr [ebx + 4]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_0049b090_307
        fld dword ptr [ebx + 8]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_0049b090_327
L_0049b090_307:
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x20]
        lea edx, [esi + 0x330]
        mov dword ptr [esi + 0x330], eax
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [edx + 4], ecx
        mov dword ptr [edx + 8], eax
        jmp L_0049b090_368
L_0049b090_327:
        mov eax, dword ptr [esp + 0x60]
        mov ecx, dword ptr [esp + 0x10]
        mov edx, dword ptr [ecx + 0xc]
        lea eax, [eax + eax*4]
        shl eax, 4
        fld dword ptr [eax + edx + 4]
        fadd dword ptr [esp + 0x28]
        fstp dword ptr [esi + 0x330]
        mov edx, dword ptr [ecx + 0xc]
        fld dword ptr [eax + edx + 8]
        fadd dword ptr [esp + 0x2c]
        fstp dword ptr [esi + 0x334]
        mov ecx, dword ptr [ecx + 0xc]
        fld dword ptr [eax + ecx + 0xc]
        fadd dword ptr [esp + 0x30]
        fstp dword ptr [esi + 0x338]
L_0049b090_368:
        xor ebx, ebx
        mov ecx, edi
        push ebx
        call sector_sample_vector_004745f0
        push esi
        mov dword ptr [esi + 0x35c], ebx
        mov byte ptr [esi + 0x7e], bl
        call startup_frame_call_0049af70
        mov edi, dword ptr [esp + 0x18]
        push edi
        push esi
        call startup_call_00417260
        push edi
        push esi
        call startup_call_00417310
        mov al, byte ptr [esi + 0x52c]
        add esp, 0x14
        test al, 0x80
        push esi
        jne L_0049b090_3f3
        call startup_frame_call_0049ae30
        add esp, 4
        lea ecx, [esi + 0x7ec]
        lea eax, [esi + 0x1dc]
        mov edx, 4
L_0049b090_3ba:
        mov ebx, eax
        lea edi, [ecx + 0xc]
        mov ebp, dword ptr [ebx]
        mov dword ptr [edi], ebp
        mov ebp, dword ptr [ebx + 4]
        mov dword ptr [edi + 4], ebp
        mov ebx, dword ptr [ebx + 8]
        mov dword ptr [edi + 8], ebx
        mov edi, eax
        mov ebx, ecx
        add eax, 0xc
        mov ebp, dword ptr [edi]
        add ecx, 0xc4
        mov dword ptr [ebx], ebp
        dec edx
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ebx + 4], ebp
        mov edi, dword ptr [edi + 8]
        mov dword ptr [ebx + 8], edi
        jne L_0049b090_3ba
        xor ebx, ebx
        jmp L_0049b090_3fb
L_0049b090_3f3:
        call startup_frame_call_0049ae30
        add esp, 4
L_0049b090_3fb:
        mov al, byte ptr [esi + 0x7f]
        pop edi
        test al, al
        je L_0049b090_45b
        push offset table_00628f70
        push esi
        call startup_frame_call_00499a70
        fstp dword ptr [esi + 0x41c]
        fld dword ptr [esi + 0x424]
        fsubr dword ptr [esi + 0x334]
        push offset table_00628f70
        push esi
        mov dword ptr [esi + 0x424], ebx
        fstp dword ptr [esi + 0x334]
        call startup_frame_call_00499a70
        fstp dword ptr [esi + 0x41c]
        add esp, 0x10
        lea eax, [esi + 0x820]
        mov ecx, 4
L_0049b090_44b:
        mov dword ptr [eax + 0x1c], ebx
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 8], ebx
        add eax, 0xc4
        dec ecx
        jne L_0049b090_44b
L_0049b090_45b:
        push esi
        call startup_frame_call_0049ae30
        xor eax, eax
        add esp, 4
        mov ax, word ptr [esi + 0x2c]
        mov dword ptr [esi + 0x460], eax
        and eax, 0xf
        mov dword ptr [esi + 0x464], eax
        pop esi
        pop ebp
        pop ebx
        add esp, 0x48
        ret
    }
}
}
