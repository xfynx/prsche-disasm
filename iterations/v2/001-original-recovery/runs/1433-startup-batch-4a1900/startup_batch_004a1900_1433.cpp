// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004a1900_1433.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_tick_call_004a1900(void* frame) {
    __asm {
        sub esp, 8
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [esi + 0x4a0]
        fmul dword ptr [eax + 0xf4]
        mov eax, dword ptr [startup_word_00606ae0]
        test eax, eax
        fmul dword ptr [const_005b25bc]
        fstp dword ptr [esp + 0x1c]
        je L_004a1900_04d
        lea ecx, [esi + 0x330]
        push 0
        push ecx
        lea ecx, [esi + 8]
        call session_player_probe_00473330
        test ax, ax
        jne L_004a1900_04d
        mov ebp, 1
        jmp L_004a1900_04f
L_004a1900_04d:
        xor ebp, ebp
L_004a1900_04f:
        xor edi, edi
        lea edx, [esi + 0x838]
        mov bl, 8
L_004a1900_059:
        mov eax, dword ptr [edx + 0xc]
        mov ecx, dword ptr [esi + 0x760]
        and eax, 0xf
        mov ecx, dword ptr [ecx + 0x1c0]
        test ebp, ebp
        je L_004a1900_09d
        test byte ptr [esi + 0x52c], bl
        jne L_004a1900_080
        cmp dword ptr [esi + 0xda8], 0
        je L_004a1900_089
L_004a1900_080:
        test ecx, ecx
        jne L_004a1900_089
        mov ecx, 1
L_004a1900_089:
        lea ecx, [ecx + eax*2]
        add eax, ecx
        fld dword ptr [eax*4 + float_table_005d0e4c]
        mov dword ptr [edx], 1
        jmp L_004a1900_0c7
L_004a1900_09d:
        test byte ptr [esi + 0x52c], bl
        jne L_004a1900_0ae
        cmp dword ptr [esi + 0xda8], 0
        je L_004a1900_0b5
L_004a1900_0ae:
        cmp ecx, 1
        jne L_004a1900_0b5
        xor ecx, ecx
L_004a1900_0b5:
        lea ecx, [ecx + eax*2]
        add eax, ecx
        fld dword ptr [eax*4 + float_table_005d0d50]
        mov dword ptr [edx], 0
L_004a1900_0c7:
        cmp edi, 2
        jge L_004a1900_0e7
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [eax + 0xf0]
        fmul dword ptr [esp + 0x1c]
        fmul dword ptr [const_005b23f0]
        fstp dword ptr [edx + 0x2c]
        jmp L_004a1900_10a
L_004a1900_0e7:
        mov ecx, dword ptr [esi + 0x760]
        fld dword ptr [const_005b24a8]
        fsub dword ptr [ecx + 0xf0]
        fmul st,st(1)
        fmul dword ptr [esp + 0x1c]
        fmul dword ptr [const_005b23f0]
        fstp dword ptr [edx + 0x2c]
        fstp st(0)
L_004a1900_10a:
        inc edi
        add edx, 0xc4
        cmp edi, 4
        jl L_004a1900_059
        mov ecx, dword ptr [esi + 0x760]
        mov al, byte ptr [esi + 0xd7f]
        fld dword ptr [esi + 0xd54]
        fmul dword ptr [ecx + 0xf8]
        test al, al
        fmul dword ptr [const_005b4a9c]
        fmul dword ptr [esp + 0x1c]
        fmul dword ptr [const_005b4a98]
        fdiv dword ptr [ecx + 0x11c]
        jbe L_004a1900_19f
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [const_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_004a1900_19f
        fld dword ptr [esi + 0xdc0]
        fcomp dword ptr [const_005b23f8]
        fld dword ptr [esi + 0xdc0]
        fnstsw ax
        test ah, 1
        je L_004a1900_17a
        fchs
L_004a1900_17a:
        fmul dword ptr [const_005b241c]
        fsubr dword ptr [const_005b24a8]
        fld dword ptr [const_005b23f8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004a1900_19d
        fstp st(0)
        fld dword ptr [const_005b23f8]
L_004a1900_19d:
        fmulp st(1),st
L_004a1900_19f:
        fld dword ptr [esi + 0x864]
        fsub st,st(1)
        fst dword ptr [esp + 0x10]
        fstp dword ptr [esi + 0x864]
        fld dword ptr [esi + 0x928]
        fsub st,st(1)
        fst dword ptr [esp + 0x14]
        fstp dword ptr [esi + 0x928]
        fld st(0)
        fadd dword ptr [esi + 0x9ec]
        fstp dword ptr [esi + 0x9ec]
        fadd dword ptr [esi + 0xab0]
        fstp dword ptr [esi + 0xab0]
        mov eax, dword ptr [application_state_006573e8 + 0x10]
        test eax, eax
        je L_004a1900_206
        fld dword ptr [esp + 0x10]
        fmul dword ptr [const_005b27a4]
        fstp dword ptr [esi + 0x864]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [const_005b27a4]
        fstp dword ptr [esi + 0x928]
L_004a1900_206:
        fld dword ptr [esi + 0xd4c]
        fmul dword ptr [ecx + 0xf8]
        fmul dword ptr [const_005b4a9c]
        fmul dword ptr [esp + 0x1c]
        fmul dword ptr [const_005b23f4]
        fdiv dword ptr [ecx + 0x11c]
        fld st(0)
        fdiv dword ptr [ecx + 0x130]
        fstp dword ptr [esp + 0x1c]
        fcom dword ptr [const_005b23f8]
        fld dword ptr [esi + 0x864]
        fnstsw ax
        test ah, 0x41
        jne L_004a1900_271
        fsub dword ptr [esp + 0x1c]
        fstp dword ptr [esi + 0x864]
        fld dword ptr [esi + 0x9ec]
        fsub dword ptr [esp + 0x1c]
        fstp dword ptr [esi + 0x9ec]
        fld st(0)
        fadd dword ptr [esi + 0x928]
        fstp dword ptr [esi + 0x928]
        jmp L_004a1900_29d
L_004a1900_271:
        fsub st,st(1)
        fstp dword ptr [esi + 0x864]
        fld dword ptr [esi + 0x9ec]
        fsub st,st(1)
        fstp dword ptr [esi + 0x9ec]
        fstp st(0)
        fld dword ptr [esp + 0x1c]
        fadd dword ptr [esi + 0x928]
        fstp dword ptr [esi + 0x928]
        fld dword ptr [esp + 0x1c]
L_004a1900_29d:
        fadd dword ptr [esi + 0xab0]
        mov dword ptr [esi + 0x84], 0x3f947ae1
        fstp dword ptr [esi + 0xab0]
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [const_005b2400]
        fnstsw ax
        test ah, 0x41
        jne L_004a1900_364
        push esi
        call startup_frame_float_00493b30
        fmul dword ptr [const_005b3284]
        mov eax, dword ptr [esi + 0x760]
        add esp, 4
        fsubr dword ptr [const_005b24a8]
        fld st(0)
        fmul dword ptr [eax + 0x10c]
        fmul dword ptr [esi + 0xd60]
        fld st(0)
        fadd dword ptr [esi + 0x864]
        fstp dword ptr [esi + 0x864]
        fadd dword ptr [esi + 0x928]
        fstp dword ptr [esi + 0x928]
        fmul dword ptr [eax + 0x110]
        fmul dword ptr [esi + 0xd60]
        fld st(0)
        fadd dword ptr [esi + 0x9ec]
        fstp dword ptr [esi + 0x9ec]
        fld st(0)
        fadd dword ptr [esi + 0xab0]
        fstp dword ptr [esi + 0xab0]
        fld dword ptr [esi + 0x3a0]
        fcomp dword ptr [const_005b4a0c]
        fnstsw ax
        test ah, 0x41
        jne L_004a1900_362
        fmul dword ptr [const_005b2608]
        pop edi
        fadd dword ptr [esi + 0x84]
        fstp dword ptr [esi + 0x84]
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
L_004a1900_362:
        fstp st(0)
L_004a1900_364:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
    }
}
}
