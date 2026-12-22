// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004a1280_1431.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_004a1280(void* frame, std::uint32_t value) {
    __asm {
        mov edx, dword ptr [esp + 4]
        sub esp, 0x10
        mov eax, dword ptr [edx + 0x558]
        cmp dword ptr [eax + 4], 1
        jne L_004a1280_230
        mov eax, dword ptr [startup_table_root_00628960]
        mov ecx, dword ptr [esp + 0x18]
        push esi
        mov esi, dword ptr [startup_table_bias_00658080]
        mov eax, dword ptr [eax + 0x34]
        and ecx, 0x7f
        sub ecx, esi
        push edi
        mov eax, dword ptr [eax]
        mov edi, dword ptr [eax + ecx*4]
        fld dword ptr [edi + 0x14]
        fmul dword ptr [const_005b273c]
        fstp dword ptr [edx + 0x354]
        mov eax, dword ptr [edi + 0x18]
        cmp eax, 0xc
        ja L_004a1280_0ed
        jmp dword ptr [eax*4 + jump_table_004a14d4]
        mov dword ptr [edx + 0x44c], 0x12
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0x11
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0x14
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0x10
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0xe
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0xf
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 3
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 9
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0xa
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0xb
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0xc
        jmp L_004a1280_0f7
        mov dword ptr [edx + 0x44c], 0xd
        jmp L_004a1280_0f7
L_004a1280_0ed:
        mov dword ptr [edx + 0x44c], 0x13
L_004a1280_0f7:
        mov eax, dword ptr [edi + 0x10]
        xor esi, esi
        fld dword ptr [const_005b23f8]
        test eax, eax
        mov dword ptr [esp + 0x20], 0
        mov dword ptr [esp + 0xc], 0
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x1c], 0
        mov dword ptr [esp + 8], 0
        mov dword ptr [edx + 0x32c], eax
        jle L_004a1280_1f2
        mov eax, 0xffffff74
        push ebx
        sub eax, edx
        push ebp
        lea ecx, [edx + 0x8c]
        mov dword ptr [esp + 0x1c], eax
        jmp L_004a1280_151
L_004a1280_14d:
        mov eax, dword ptr [esp + 0x1c]
L_004a1280_151:
        mov ebp, dword ptr [edi + 0xc]
        mov ebx, ecx
        add eax, ebp
        add eax, ecx
        mov ebp, dword ptr [eax]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [eax + 4]
        mov dword ptr [ebx + 4], ebp
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ebx + 8], eax
        fld dword ptr [ecx]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 1
        je L_004a1280_17d
        mov eax, dword ptr [ecx]
        mov dword ptr [esp + 0x28], eax
L_004a1280_17d:
        fld dword ptr [ecx]
        fcomp dword ptr [esp + 0x24]
        fnstsw ax
        test ah, 0x41
        jne L_004a1280_190
        mov eax, dword ptr [ecx]
        mov dword ptr [esp + 0x24], eax
L_004a1280_190:
        fld dword ptr [ecx + 4]
        fcomp dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 1
        je L_004a1280_1a5
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x14], eax
L_004a1280_1a5:
        fld dword ptr [ecx + 4]
        fcomp dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_004a1280_1ba
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x10], eax
L_004a1280_1ba:
        fld dword ptr [ecx + 8]
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 1
        je L_004a1280_1cf
        mov eax, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x18], eax
L_004a1280_1cf:
        fcom dword ptr [ecx + 8]
        fnstsw ax
        test ah, 1
        je L_004a1280_1de
        fstp st(0)
        fld dword ptr [ecx + 8]
L_004a1280_1de:
        mov eax, dword ptr [edx + 0x32c]
        inc esi
        add ecx, 0xc
        cmp esi, eax
        jl L_004a1280_14d
        pop ebp
        pop ebx
L_004a1280_1f2:
        fld dword ptr [esp + 0x1c]
        fsub dword ptr [esp + 0x20]
        pop edi
        pop esi
        fmul dword ptr [const_005b23f0]
        fstp dword ptr [edx + 0x3a8]
        fld dword ptr [esp]
        fsub dword ptr [esp + 4]
        fmul dword ptr [const_005b23f0]
        fstp dword ptr [edx + 0x3ac]
        fsub dword ptr [esp + 8]
        fmul dword ptr [const_005b23f0]
        fstp dword ptr [edx + 0x3b0]
        add esp, 0x10
        ret
L_004a1280_230:
        fld dword ptr [edx + 0x3b0]
        fmul dword ptr [edx + 0x3ac]
        fmul dword ptr [edx + 0x3a8]
        fmul dword ptr [const_005b2404]
        fstp dword ptr [edx + 0x354]
        add esp, 0x10
        ret
    }
}
}
