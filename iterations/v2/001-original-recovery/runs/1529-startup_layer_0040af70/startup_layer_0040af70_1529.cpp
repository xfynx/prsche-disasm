// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040af70_1529.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0040af70(void*) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        sub esp, 8
        push ebx
        mov ebx, dword ptr [ecx + 0x52c]
        test bl, 0x20
        mov dword ptr [ecx + 0xeb8], 0
        je L_0040af70_229
        test byte ptr [ecx + 0xecc], 2
        je L_0040af70_086
        fld dword ptr [ecx + 0x1024]
        fld dword ptr [ecx + 0x109c]
        fmul dword ptr [startup_flag_005cc358]
        fcom dword ptr [_DAT_005b24a8]
        fst dword ptr [ecx + 0x108c]
        fnstsw ax
        test ah, 0x41
        jne L_0040af70_057
        fstp dword ptr [ecx + 0x84]
        jmp L_0040af70_063
L_0040af70_057:
        fstp st(0)
        mov dword ptr [ecx + 0x84], 0x3f800000
L_0040af70_063:
        fmul dword ptr [ecx + 0x108c]
        fimul dword ptr [ecx + 0xeb0]
        pop ebx
        fstp dword ptr [ecx + 0xeb8]
        mov edx, dword ptr [ecx + 0xeb8]
        mov dword ptr [ecx + 0xebc], edx
        add esp, 8
        ret
L_0040af70_086:
        mov edx, dword ptr [global_00657430]
        mov eax, dword ptr [ecx + 0xeb0]
        neg edx
        sbb edx, edx
        mov dword ptr [esp + 0x10], 0x41840000
        and edx, 0xfffffffe
        mov dword ptr [esp + 8], eax
        inc edx
        cmp eax, edx
        je L_0040af70_0ec
        mov edx, dword ptr [ecx + 0xed4]
        fld dword ptr [edx + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [edx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_0040af70_0cb
        fchs
L_0040af70_0cb:
        fcom dword ptr [startup_const_005b2554]
        fnstsw ax
        test ah, 1
        je L_0040af70_151
        fstp st(0)
        mov dword ptr [esp + 4], 0x41b1c71c
        lea eax, [esp + 0x10]
L_0040af70_0e6:
        mov eax, dword ptr [eax]
        mov dword ptr [esp + 0x10], eax
L_0040af70_0ec:
        test bl, 0x10
        je L_0040af70_1e7
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_0040af70_1d7
        fsub dword ptr [startup_bound_005b2658]
        fstp dword ptr [esp + 4]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [ecx + 0xeec]
        fcom dword ptr [esp + 4]
        fnstsw ax
        test ah, 1
        je L_0040af70_133
        fstp st(0)
        fld dword ptr [esp + 4]
L_0040af70_133:
        fcom dword ptr [startup_bound_005b2654]
        fnstsw ax
        test ah, 1
        je L_0040af70_1dd
        fstp st(0)
        fld dword ptr [startup_bound_005b2654]
        jmp L_0040af70_1dd
L_0040af70_151:
        fcom dword ptr [startup_bound_005b2650]
        fnstsw ax
        test ah, 1
        je L_0040af70_171
        fstp st(0)
        mov dword ptr [esp + 4], 0x41555555
        lea eax, [esp + 4]
        jmp L_0040af70_0e6
L_0040af70_171:
        fcom dword ptr [startup_const_005b2410]
        fnstsw ax
        test ah, 1
        je L_0040af70_191
        fstp st(0)
        mov dword ptr [esp + 4], 0x410e38e4
        lea eax, [esp + 4]
        jmp L_0040af70_0e6
L_0040af70_191:
        fcom dword ptr [startup_bound_005b264c]
        fnstsw ax
        test ah, 1
        je L_0040af70_1b1
        fstp st(0)
        mov dword ptr [esp + 4], 0x408e38e4
        lea eax, [esp + 4]
        jmp L_0040af70_0e6
L_0040af70_1b1:
        fcomp dword ptr [startup_bound_005b2648]
        mov dword ptr [esp + 4], 0x400e38e4
        fnstsw ax
        test ah, 1
        jne L_0040af70_1ce
        mov dword ptr [esp + 4], 0x403147ae
L_0040af70_1ce:
        lea eax, [esp + 4]
        jmp L_0040af70_0e6
L_0040af70_1d7:
        fmul dword ptr [ecx + 0xeec]
L_0040af70_1dd:
        fmul dword ptr [ecx + 0x1018]
        fstp dword ptr [esp + 0x10]
L_0040af70_1e7:
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [startup_const_005b2430]
        mov dword ptr [esp + 4], 0x410e38e4
        fnstsw ax
        test ah, 1
        lea eax, [esp + 4]
        jne L_0040af70_208
        lea eax, [esp + 0x10]
L_0040af70_208:
        fld dword ptr [eax]
        fild dword ptr [esp + 8]
        pop ebx
        fmul st,st(1)
        fstp dword ptr [ecx + 0xeb8]
        mov edx, dword ptr [ecx + 0xeb8]
        fstp st(0)
        mov dword ptr [ecx + 0xebc], edx
        add esp, 8
        ret
L_0040af70_229:
        test bl, 0x10
        je L_0040af70_3ac
        mov edx, dword ptr [global_00657430]
        mov eax, dword ptr [ecx + 0xeb0]
        fld dword ptr [startup_bound_005b2660]
        neg edx
        fst dword ptr [esp + 4]
        sbb edx, edx
        mov dword ptr [esp + 8], eax
        and edx, 0xfffffffe
        inc edx
        cmp eax, edx
        je L_0040af70_298
        mov edx, dword ptr [ecx + 0xed4]
        fstp st(0)
        fld dword ptr [edx + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [edx + 0xec0]
        fnstsw ax
        test ah, 1
        je L_0040af70_27b
        fchs
L_0040af70_27b:
        fcom dword ptr [startup_const_005b2554]
        fnstsw ax
        test ah, 1
        je L_0040af70_2ea
        fstp st(0)
        mov dword ptr [esp + 0x10], 0x41b1c71c
        lea eax, [esp + 4]
L_0040af70_296:
        fld dword ptr [eax]
L_0040af70_298:
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0040af70_36d
        fld st(0)
        fsub dword ptr [startup_bound_005b2658]
        fstp dword ptr [esp + 0x10]
        fmul dword ptr [ecx + 0xeec]
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_0040af70_2cc
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0040af70_2cc:
        fcom dword ptr [startup_bound_005b2654]
        fnstsw ax
        test ah, 1
        je L_0040af70_373
        fstp st(0)
        fld dword ptr [startup_bound_005b2654]
        jmp L_0040af70_373
L_0040af70_2ea:
        fcom dword ptr [startup_bound_005b2650]
        fnstsw ax
        test ah, 1
        je L_0040af70_307
        fstp st(0)
        mov dword ptr [esp + 0x10], 0x41555555
        lea eax, [esp + 0x10]
        jmp L_0040af70_296
L_0040af70_307:
        fcom dword ptr [startup_const_005b2410]
        fnstsw ax
        test ah, 1
        je L_0040af70_327
        fstp st(0)
        mov dword ptr [esp + 0x10], 0x410e38e4
        lea eax, [esp + 0x10]
        jmp L_0040af70_296
L_0040af70_327:
        fcom dword ptr [startup_bound_005b264c]
        fnstsw ax
        test ah, 1
        je L_0040af70_347
        fstp st(0)
        mov dword ptr [esp + 0x10], 0x408e38e4
        lea eax, [esp + 0x10]
        jmp L_0040af70_296
L_0040af70_347:
        fcomp dword ptr [startup_bound_005b2648]
        mov dword ptr [esp + 0x10], 0x400e38e4
        fnstsw ax
        test ah, 1
        jne L_0040af70_364
        mov dword ptr [esp + 0x10], 0x403147ae
L_0040af70_364:
        lea eax, [esp + 0x10]
        jmp L_0040af70_296
L_0040af70_36d:
        fmul dword ptr [ecx + 0xeec]
L_0040af70_373:
        fmul dword ptr [ecx + 0x1018]
        mov dword ptr [esp + 0x10], 0x410e38e4
        fst dword ptr [esp + 4]
        fcomp dword ptr [startup_const_005b2430]
        fnstsw ax
        test ah, 1
        lea eax, [esp + 0x10]
        jne L_0040af70_39a
        lea eax, [esp + 4]
L_0040af70_39a:
        fld dword ptr [eax]
        fimul dword ptr [esp + 8]
        fst dword ptr [ecx + 0xeb8]
        fstp dword ptr [ecx + 0xebc]
L_0040af70_3ac:
        pop ebx
        add esp, 8
        ret
    }
}
}
