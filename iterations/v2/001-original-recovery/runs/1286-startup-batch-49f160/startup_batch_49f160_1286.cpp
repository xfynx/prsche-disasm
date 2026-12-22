// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_49f160_1286.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_player_tick_regular_0049f160(void* player) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x58
        push ebx
        push esi
        mov esi, dword ptr [ebp + 8]
        xor ecx, ecx
        push edi
        mov eax, dword ptr [esi + 0x760]
        mov dword ptr [ebp - 0x10], eax
        mov eax, 1
        mov dword ptr [session_cell_00628f9c], eax
        mov dword ptr [session_cell_00628f98], eax
        cmp dword ptr [esi + 0x83c], ecx
        je L_0049f160_04f
        cmp dword ptr [esi + 0x900], ecx
        je L_0049f160_04f
        fld dword ptr [esi + 0x424]
        fcomp dword ptr [session_cell_005b26a0]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_04f
        mov dword ptr [session_cell_00628f9c], ecx
L_0049f160_04f:
        cmp dword ptr [esi + 0x9c4], ecx
        je L_0049f160_078
        cmp dword ptr [esi + 0xa88], ecx
        je L_0049f160_078
        fld dword ptr [esi + 0x424]
        fcomp dword ptr [session_cell_005b26a0]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_078
        mov dword ptr [session_cell_00628f98], ecx
L_0049f160_078:
        lea eax, [esi + 0x490]
        lea ebx, [esi + 0x33c]
        push eax
        push ebx
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd58]
        lea edi, [esi + 0x49c]
        push edi
        push ebx
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd5c]
        lea ebx, [esi + 0x4a8]
        lea eax, [esi + 0x33c]
        push ebx
        push eax
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd60]
        lea eax, [esi + 0x490]
        lea ecx, [esi + 0x388]
        push eax
        push ecx
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd64]
        lea eax, [esi + 0x388]
        push edi
        push eax
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd68]
        lea eax, [esi + 0x388]
        push ebx
        push eax
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd6c]
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [session_cell_005b2400]
        add esp, 0x30
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_126
        fld dword ptr [esi + 0xd58]
        fdiv dword ptr [esi + 0xd60]
        fstp dword ptr [esi + 0xdc0]
        jmp L_0049f160_130
L_0049f160_126:
        mov dword ptr [esi + 0xdc0], 0
L_0049f160_130:
        fld dword ptr [esi + 0xd58]
        fmul dword ptr [session_cell_005b2644]
        mov ecx, dword ptr [ebp - 0x10]
        fmul dword ptr [session_cell_005b2448]
        fstp dword ptr [ebp - 0x1c]
        fld dword ptr [esi + 0xd5c]
        fmul dword ptr [session_cell_005b2644]
        fmul dword ptr [session_cell_005b2448]
        fstp dword ptr [ebp - 0x18]
        fld dword ptr [esi + 0xd60]
        fmul dword ptr [session_cell_005b2644]
        fmul dword ptr [session_cell_005b2448]
        fstp dword ptr [ebp - 0x14]
        fld dword ptr [ecx + 0x1b4]
        fmul dword ptr [esi + 0x38c]
        fmul dword ptr [session_cell_005b2644]
        fmul dword ptr [session_cell_005b2448]
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b241c]
        fld dword ptr [esi + 0x35c]
        fnstsw ax
        test ah, 1
        je L_0049f160_1b3
        fadd dword ptr [session_cell_005b2408]
        fmul st,st(1)
        fmul dword ptr [session_cell_005b4a2c]
        jmp L_0049f160_1c1
L_0049f160_1b3:
        fadd dword ptr [session_cell_005b26f4]
        fmul st,st(1)
        fmul dword ptr [session_cell_005b4a84]
L_0049f160_1c1:
        fstp dword ptr [ebp + 8]
        lea eax, [esi + 0x490]
        lea edx, [ebp - 0x28]
        push eax
        push edx
        fstp st(0)
        mov dword ptr [ebp - 0x28], 0
        mov dword ptr [ebp - 0x24], 0xc11ccccd
        mov dword ptr [ebp - 0x20], 0
        call vec3_dot_00532910
        fstp dword ptr [session_cell_00628fa0]
        lea eax, [ebp - 0x28]
        push edi
        push eax
        call vec3_dot_00532910
        fstp dword ptr [session_cell_00628fa4]
        lea ecx, [ebp - 0x28]
        push ebx
        push ecx
        call vec3_dot_00532910
        fstp dword ptr [session_cell_00628fa8]
        fld dword ptr [ebp + 8]
        fadd dword ptr [ebp - 0x1c]
        mov edx, dword ptr [ebp - 0x18]
        mov ecx, dword ptr [ebp - 0x14]
        mov eax, edx
        push esi
        fst dword ptr [esi + 0x918]
        fstp dword ptr [esi + 0x854]
        fld dword ptr [ebp - 0x1c]
        fsub dword ptr [ebp + 8]
        mov dword ptr [esi + 0x91c], edx
        mov dword ptr [esi + 0x858], eax
        mov edx, ecx
        mov dword ptr [esi + 0x920], ecx
        mov dword ptr [esi + 0x85c], edx
        mov ecx, eax
        fst dword ptr [esi + 0xaa0]
        fstp dword ptr [esi + 0x9dc]
        mov dword ptr [esi + 0xaa4], eax
        mov dword ptr [esi + 0x9e0], ecx
        mov eax, edx
        mov dword ptr [esi + 0xaa8], edx
        mov dword ptr [esi + 0x9e4], eax
        call session_tick_call_0049dd20
        fld dword ptr [session_cell_00628fa0]
        fmul dword ptr [session_cell_005b2608]
        add esp, 0x1c
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0xc]
        mov eax, dword ptr [ebp - 0xc]
        mov edi, eax
        cmp eax, 0x40
        mov dword ptr [ebp - 8], edi
        jle L_0049f160_2a5
        mov edi, 0x40
        jmp L_0049f160_2af
L_0049f160_2a5:
        cmp eax, -0x40
        jge L_0049f160_2b2
        mov edi, 0xffffffc0
L_0049f160_2af:
        mov dword ptr [ebp - 8], edi
L_0049f160_2b2:
        fld dword ptr [esi + 0x4ec]
        fmul dword ptr [session_cell_005b2468]
        fld dword ptr [esi + 0x4e4]
        fmul dword ptr [session_cell_005b2468]
        mov ecx, dword ptr [session_cell_00606ac4]
        mov dword ptr [ebp + 8], 0
        and ecx, 0x80000003
        fsubp st(1),st
        fstp dword ptr [ebp - 4]
        jns L_0049f160_2e9
        dec ecx
        or ecx, 0xfffffffc
        inc ecx
L_0049f160_2e9:
        jne L_0049f160_366
        mov eax, dword ptr [session_cell_005d102c]
        push esi
        imul eax, dword ptr [session_cell_005d1028]
        mov dword ptr [session_cell_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and edx, 0xffff
        and eax, 0xffff
        mov dword ptr [session_cell_005d1028], edx
        mov dword ptr [ebp + 8], eax
        call session_tick_call_00493bc0
        fild dword ptr [ebp + 8]
        add esp, 4
        fmul dword ptr [session_cell_005b253c]
        fsub dword ptr [session_cell_005b23f0]
        fmulp st(1),st
        fmul dword ptr [session_cell_005b23f0]
        fstp dword ptr [ebp + 8]
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b243c]
        fnstsw ax
        test ah, 1
        je L_0049f160_35d
        fld dword ptr [ebp + 8]
        fmul dword ptr [esi + 0x35c]
        fmul dword ptr [session_cell_005b49ec]
        fstp dword ptr [ebp + 8]
L_0049f160_35d:
        fld dword ptr [ebp + 8]
        fadd dword ptr [ebp - 4]
        fstp dword ptr [ebp - 4]
L_0049f160_366:
        fld dword ptr [ebp - 4]
        fistp dword ptr [ebp - 0xc]
        mov eax, dword ptr [ebp - 0xc]
        mov ebx, dword ptr [esi + 0xd94]
        add eax, ebx
        add eax, edi
        cmp eax, 0x7f
        mov dword ptr [ebp - 0xc], eax
        jle L_0049f160_38a
        mov dword ptr [ebp - 0xc], 0x7f
        jmp L_0049f160_396
L_0049f160_38a:
        cmp eax, -0x7f
        jge L_0049f160_396
        mov dword ptr [ebp - 0xc], 0xffffff81
L_0049f160_396:
        mov eax, dword ptr [session_cell_00628f9c]
        xor edi, edi
        cmp eax, edi
        je L_0049f160_46f
        fld dword ptr [esi + 0x934]
        fadd dword ptr [esi + 0x870]
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [session_cell_005b2404]
        fdiv dword ptr [eax + 0xf4]
        fld dword ptr [session_cell_005b24e8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049f160_3da
        fstp st(0)
        fld dword ptr [session_cell_005b24e8]
L_0049f160_3da:
        fst dword ptr [esi + 0x564]
        fld dword ptr [session_cell_005b24a8]
        fsub st,st(1)
        fstp dword ptr [esi + 0x55c]
        fstp st(0)
        fld dword ptr [esi + 0x564]
        fmul dword ptr [session_cell_005b275c]
        fld dword ptr [ebp + 8]
        fmul dword ptr [session_cell_005b2484]
        faddp st(1),st
        fcom dword ptr [session_cell_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049f160_416
        fchs
L_0049f160_416:
        fstp dword ptr [esi + 0x564]
        fild dword ptr [ebp - 8]
        fadd dword ptr [ebp - 4]
        fmul dword ptr [esi + 0x55c]
        fmul dword ptr [session_cell_005b242c]
        fstp dword ptr [esi + 0x560]
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b251c]
        fld dword ptr [esi + 0x55c]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_45b
        fmul dword ptr [session_cell_005b2764]
        fstp dword ptr [esi + 0x55c]
        jmp L_0049f160_481
L_0049f160_45b:
        fmul dword ptr [esi + 0x35c]
        fmul dword ptr [session_cell_005b2484]
        fstp dword ptr [esi + 0x55c]
        jmp L_0049f160_481
L_0049f160_46f:
        mov dword ptr [esi + 0x55c], edi
        mov dword ptr [esi + 0x560], edi
        mov dword ptr [esi + 0x564], edi
L_0049f160_481:
        mov ebx, dword ptr [ebp - 0x10]
        fld dword ptr [ebx + 0xfc]
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b2408]
        fnstsw ax
        test ah, 1
        je L_0049f160_4b1
        fld dword ptr [esi + 0x35c]
        fmul dword ptr [session_cell_005b4a2c]
        fsubr dword ptr [session_cell_005b36e8]
        fmulp st(1),st
L_0049f160_4b1:
        fld dword ptr [session_cell_005b2470]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049f160_4c8
        fstp st(0)
        fld dword ptr [session_cell_005b2470]
L_0049f160_4c8:
        mov ecx, dword ptr [esi + 0x760]
        fld dword ptr [session_cell_005b4a80]
        fdiv dword ptr [ecx + 0xfc]
        lea ecx, [esi + 0x86c]
        fmulp st(1),st
        fild dword ptr [ebp - 0xc]
        fld dword ptr [esi + 0x4e4]
        fmul dword ptr [session_cell_005b4a7c]
        fsubr dword ptr [session_cell_005b24a8]
        fld st(1)
        fadd dword ptr [ebx + 0x100]
        fmulp st(1),st
        fmul st,st(2)
        fmul dword ptr [session_cell_005b4a78]
        fstp dword ptr [ecx]
        fld dword ptr [esi + 0x4ec]
        fmul dword ptr [session_cell_005b4a7c]
        fsubr dword ptr [session_cell_005b24a8]
        fxch st(1)
        fsub dword ptr [ebx + 0x100]
        fmulp st(1),st
        fmul st,st(1)
        fmul dword ptr [session_cell_005b4a78]
        fstp dword ptr [esi + 0x930]
        fstp st(0)
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [session_cell_005b26d4]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_56c
        fld dword ptr [esi + 0xd60]
        fmul dword ptr [session_cell_005b4a84]
        fld dword ptr [ecx]
        fdiv st,st(1)
        fstp dword ptr [ecx]
        fld dword ptr [esi + 0x930]
        fdiv st,st(1)
        fstp dword ptr [esi + 0x930]
        fstp st(0)
L_0049f160_56c:
        lea eax, [esi + 0xac8]
        mov edx, 2
L_0049f160_577:
        fld dword ptr [ecx]
        fmul dword ptr [session_cell_005b23f0]
        fld dword ptr [eax]
        fmul dword ptr [session_cell_005b23f0]
        add ecx, 0xc4
        add eax, 4
        faddp st(1),st
        dec edx
        fstp dword ptr [eax - 4]
        jne L_0049f160_577
        push esi
        call session_tick_call_0049e440
        mov eax, dword ptr [session_cell_00628f9c]
        add esp, 4
        fstp dword ptr [ebp - 4]
        cmp eax, edi
        jne L_0049f160_5e6
        cmp dword ptr [session_cell_00628f98], edi
        jne L_0049f160_5e6
        mov dword ptr [esi + 0xd4c], edi
        mov dword ptr [esi + 0xd50], edi
        mov dword ptr [esi + 0xd54], edi
        mov dword ptr [esi + 0x870], edi
        mov dword ptr [esi + 0x934], edi
        mov dword ptr [esi + 0x9f8], edi
        mov dword ptr [esi + 0xabc], edi
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_0049f160_5e6:
        push esi
        mov dword ptr [esi + 0xd2c], edi
        call session_tick_call_00493a10
        fmul dword ptr [session_cell_005b3284]
        add esp, 4
        fsubr dword ptr [session_cell_005b24a8]
        fmul dword ptr [ebx + 0x104]
        fmul dword ptr [session_cell_00628fac]
        fstp dword ptr [ebp + 8]
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [session_cell_005b23f8]
        fld dword ptr [esi + 0xd60]
        fnstsw ax
        test ah, 1
        je L_0049f160_62b
        fchs
L_0049f160_62b:
        fmul dword ptr [session_cell_005b2644]
        fld dword ptr [ebp + 8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_642
        fstp dword ptr [ebp + 8]
        jmp L_0049f160_644
L_0049f160_642:
        fstp st(0)
L_0049f160_644:
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [session_cell_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_65f
        fld dword ptr [ebp + 8]
        fchs
        fstp dword ptr [ebp + 8]
L_0049f160_65f:
        fld dword ptr [ebp + 8]
        fmul dword ptr [ebx + 0x108]
        push esi
        fstp dword ptr [ebp - 0x10]
        call session_tick_call_004a1900
        lea edi, [esi + 0xd4c]
        xor eax, eax
        add esp, 4
        mov dword ptr [edi], eax
        mov dword ptr [edi + 4], eax
        mov dword ptr [edi + 8], eax
        fld dword ptr [esi + 0x928]
        fadd dword ptr [esi + 0x864]
        fld dword ptr [ebp - 4]
        fmul dword ptr [ebx + 0x5c]
        fmul dword ptr [esi + 0x864]
        fdiv st,st(1)
        fstp dword ptr [esi + 0x860]
        fld dword ptr [esi + 0x928]
        fmul dword ptr [ebx + 0x5c]
        fmul dword ptr [ebp - 4]
        fdiv st,st(1)
        fstp dword ptr [esi + 0x924]
        fstp st(0)
        fld dword ptr [esi + 0x9ec]
        fadd dword ptr [esi + 0xab0]
        fld dword ptr [session_cell_005b24a8]
        fsub dword ptr [ebx + 0x5c]
        fmul dword ptr [esi + 0x9ec]
        fmul dword ptr [ebp - 4]
        fdiv st,st(1)
        fstp dword ptr [esi + 0x9e8]
        fld dword ptr [session_cell_005b24a8]
        fsub dword ptr [ebx + 0x5c]
        mov dword ptr [esi + 0x874], eax
        mov dword ptr [esi + 0xac0], eax
        mov dword ptr [esi + 0x9fc], eax
        mov dword ptr [esi + 0x850], eax
        fmul dword ptr [esi + 0xab0]
        mov dword ptr [esi + 0x848], eax
        mov dword ptr [esi + 0x914], eax
        mov dword ptr [esi + 0x90c], eax
        mov dword ptr [esi + 0x9d8], eax
        fmul dword ptr [ebp - 4]
        mov dword ptr [esi + 0x9d0], eax
        mov dword ptr [esi + 0xa9c], eax
        mov dword ptr [esi + 0xa94], eax
        fdiv st,st(1)
        fstp dword ptr [esi + 0xaac]
        fstp st(0)
        fld dword ptr [ebp - 0x10]
        fmul dword ptr [session_cell_005b23f0]
        fld st(0)
        fadd dword ptr [esi + 0x860]
        fstp dword ptr [esi + 0x860]
        fadd dword ptr [esi + 0x924]
        fstp dword ptr [esi + 0x924]
        fld dword ptr [ebp + 8]
        fsub dword ptr [ebp - 0x10]
        fmul dword ptr [session_cell_005b23f0]
        fld st(0)
        fadd dword ptr [esi + 0x9e8]
        fstp dword ptr [esi + 0x9e8]
        fadd dword ptr [esi + 0xaac]
        fstp dword ptr [esi + 0xaac]
        mov dword ptr [esi + 0x938], eax
        mov ecx, dword ptr [session_cell_00628f9c]
        cmp ecx, eax
        je L_0049f160_7b7
        lea edx, [esi + 0x7b8]
        push eax
        push edx
        push esi
        call session_tick_call_004a20d0
        lea eax, [esi + 0x87c]
        push 1
        push eax
        push esi
        call session_tick_call_004a20d0
        add esp, 0x18
L_0049f160_7b7:
        mov eax, dword ptr [session_cell_00628f98]
        test eax, eax
        je L_0049f160_7e1
        lea ecx, [esi + 0x940]
        push 2
        push ecx
        push esi
        call session_tick_call_004a20d0
        lea edx, [esi + 0xa04]
        push 3
        push edx
        push esi
        call session_tick_call_004a20d0
        add esp, 0x18
L_0049f160_7e1:
        fld dword ptr [esi + 0xa9c]
        fadd dword ptr [esi + 0x9d8]
        mov dword ptr [esi + 0xd50], 0
        lea eax, [ebp - 0x58]
        push eax
        lea eax, [esi + 0x490]
        fadd dword ptr [esi + 0x914]
        push eax
        fadd dword ptr [esi + 0x850]
        fst dword ptr [esi + 0xd54]
        fld dword ptr [esi + 0xa94]
        fadd dword ptr [esi + 0x9d0]
        fstp dword ptr [ebp + 8]
        fld dword ptr [esi + 0x90c]
        fadd dword ptr [esi + 0x848]
        fadd dword ptr [ebp + 8]
        fstp dword ptr [edi]
        fmul dword ptr [ebx + 0x1bc]
        fstp dword ptr [esi + 0xd54]
        fld dword ptr [esi + 0x90c]
        fadd dword ptr [esi + 0x848]
        fsub dword ptr [ebp + 8]
        fmul dword ptr [ebx + 0x1b8]
        fld dword ptr [esi + 0x9d8]
        fadd dword ptr [esi + 0x850]
        fsub dword ptr [esi + 0x914]
        fsub dword ptr [esi + 0xa9c]
        fmul dword ptr [ebx + 0x1b8]
        mov dword ptr [ebp - 0x34], 0
        mov dword ptr [ebp - 0x2c], 0
        fsubp st(1),st
        fstp dword ptr [ebp - 0x30]
        call vec3_normalize_00532a00
        push esi
        call session_tick_call_0049f0c0
        lea ecx, [ebp - 0x58]
        push ecx
        push edi
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd40]
        lea edx, [ebp - 0x4c]
        push edx
        push edi
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd44]
        lea eax, [ebp - 0x40]
        push eax
        push edi
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd48]
        lea ecx, [ebp - 0x58]
        lea edx, [ebp - 0x34]
        push ecx
        push edx
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd34]
        lea eax, [ebp - 0x4c]
        lea ecx, [ebp - 0x34]
        push eax
        push ecx
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd38]
        lea edx, [ebp - 0x40]
        lea eax, [ebp - 0x34]
        push edx
        push eax
        call vec3_dot_00532910
        fst dword ptr [esi + 0xd3c]
        fld dword ptr [esi + 0xd40]
        fmul dword ptr [session_cell_005b24b8]
        lea ebx, [esi + 0x33c]
        add esp, 0x3c
        fadd dword ptr [ebx]
        fstp dword ptr [ebx]
        fld dword ptr [esi + 0xd44]
        fmul dword ptr [session_cell_005b24b8]
        lea eax, [esi + 0x388]
        mov ecx, dword ptr [esi + 0x558]
        mov dword ptr [ebp - 0x10], eax
        fadd dword ptr [esi + 0x340]
        fstp dword ptr [esi + 0x340]
        fld dword ptr [esi + 0xd48]
        fmul dword ptr [session_cell_005b24b8]
        fadd dword ptr [esi + 0x344]
        fstp dword ptr [esi + 0x344]
        fld dword ptr [esi + 0xd34]
        fmul dword ptr [session_cell_005b24b8]
        fadd dword ptr [eax]
        fstp dword ptr [eax]
        fmul dword ptr [session_cell_005b24b8]
        fadd dword ptr [esi + 0x390]
        fstp dword ptr [esi + 0x390]
        mov eax, dword ptr [ecx + 0x518]
        fld dword ptr [esi + 0xd38]
        test eax, eax
        je L_0049f160_98c
        fmul dword ptr [session_cell_005b24b8]
        jmp L_0049f160_992
L_0049f160_98c:
        fmul dword ptr [session_cell_005b4a74]
L_0049f160_992:
        fadd dword ptr [esi + 0x38c]
        fstp dword ptr [esi + 0x38c]
        fld dword ptr [edi]
        fmul dword ptr [session_cell_005b2468]
        fld dword ptr [esi + 0xe08]
        fmul dword ptr [session_cell_005b260c]
        faddp st(1),st
        fstp dword ptr [esi + 0xe08]
        fld dword ptr [esi + 0xe04]
        fmul dword ptr [session_cell_005b25e8]
        fld dword ptr [esi + 0xd54]
        fmul dword ptr [session_cell_005b2604]
        faddp st(1),st
        fstp dword ptr [esi + 0xe04]
        mov eax, dword ptr [application_state_006573e8 + 0x10]
        test eax, eax
        je L_0049f160_a2f
        fld dword ptr [esi + 0xdc0]
        fcomp dword ptr [session_cell_005b23f8]
        fld dword ptr [esi + 0xdc0]
        fnstsw ax
        test ah, 1
        je L_0049f160_9fe
        fchs
L_0049f160_9fe:
        fcom dword ptr [session_cell_005b2400]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_a13
        fstp st(0)
        fld dword ptr [session_cell_005b2400]
L_0049f160_a13:
        fmul dword ptr [session_cell_005b4a30]
        push ebx
        push ecx
        fsubr dword ptr [session_cell_005b24a8]
        fstp dword ptr [esp]
        push ebx
        push 1
        call vec3_scale_batch_00532360
        add esp, 0x10
L_0049f160_a2f:
        cmp dword ptr [esi + 0x464], 3
        jne L_0049f160_a63
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b4a70]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_a63
        push ebx
        push 0x3f7eb852
        push ebx
        push 1
        call vec3_scale_batch_00532360
        add esp, 0x10
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_0049f160_a63:
        mov cl, byte ptr [esi + 0xd82]
        cmp cl, 1
        jle L_0049f160_af4
        fld dword ptr [session_cell_00628fb0]
        fcomp dword ptr [session_cell_005b2468]
        fnstsw ax
        test ah, 1
        je L_0049f160_af1
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b2408]
        fnstsw ax
        test ah, 1
        je L_0049f160_af1
        mov edx, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0xf4]
        fcomp dword ptr [session_cell_005b2464]
        fnstsw ax
        test ah, 0x41
        jne L_0049f160_af1
        fld dword ptr [esi + 0x38c]
        fcomp dword ptr [session_cell_005b23f8]
        fld dword ptr [esi + 0x38c]
        fnstsw ax
        test ah, 1
        je L_0049f160_acc
        fchs
L_0049f160_acc:
        fmul dword ptr [session_cell_005b3f6c]
        pop edi
        fsubr dword ptr [session_cell_005b24a8]
        fld st(0)
        fmul dword ptr [ebx]
        fstp dword ptr [ebx]
        fmul dword ptr [esi + 0x344]
        fstp dword ptr [esi + 0x344]
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_0049f160_af1:
        cmp cl, 1
L_0049f160_af4:
        jne L_0049f160_b8d
        fld dword ptr [session_cell_00628fa8]
        fcomp dword ptr [session_cell_005b23f8]
        fld dword ptr [session_cell_00628fa8]
        fnstsw ax
        test ah, 1
        je L_0049f160_b15
        fchs
L_0049f160_b15:
        fcomp dword ptr [session_cell_005b23f0]
        fnstsw ax
        test ah, 1
        je L_0049f160_b8d
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [session_cell_005b23f8]
        fld dword ptr [esi + 0xd60]
        fnstsw ax
        test ah, 1
        je L_0049f160_b3d
        fchs
L_0049f160_b3d:
        fcomp dword ptr [session_cell_005b2470]
        fnstsw ax
        test ah, 1
        jne L_0049f160_b62
        mov esi, dword ptr [esi + 0xd94]
        test esi, esi
        jg L_0049f160_b56
        neg esi
L_0049f160_b56:
        cmp esi, 0x20
        mov dword ptr [ebp + 8], 0x3f7f7cee
        jle L_0049f160_b69
L_0049f160_b62:
        mov dword ptr [ebp + 8], 0x3f7d70a4
L_0049f160_b69:
        mov esi, dword ptr [ebp + 8]
        push ebx
        push esi
        push ebx
        push 1
        call vec3_scale_batch_00532360
        mov eax, dword ptr [ebp - 0x10]
        push eax
        push esi
        push eax
        push 1
        call vec3_scale_batch_00532360
        add esp, 0x20
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_0049f160_b8d:
        mov al, byte ptr [esi + 0xd85]
        test al, al
        je L_0049f160_bbb
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_cell_005b24a8]
        fnstsw ax
        test ah, 1
        je L_0049f160_bbb
        push ebx
        push 0x3f000000
        push ebx
        push 1
        call vec3_scale_batch_00532360
        add esp, 0x10
L_0049f160_bbb:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
