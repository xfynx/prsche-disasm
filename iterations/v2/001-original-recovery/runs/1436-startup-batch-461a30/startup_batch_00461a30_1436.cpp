// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00461a30_1436.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00461a30(unsigned int index) {
    __asm {
        sub esp, 0x24
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x30]
        push esi
        mov eax, ebp
        push edi
        shl eax, 5
        add eax, ebp
        lea ebx, [ebp + eax*2]
        shl ebx, 2
        movsx ecx, word ptr [ebx + record_00627f3c]
        shl ecx, 4
        add ecx, offset table_005cf610
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x28], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x2c], eax
        mov eax, dword ptr [flag_00606a98]
        mov ecx, dword ptr [ecx + 8]
        test eax, eax
        mov dword ptr [esp + 0x30], ecx
        je L_00461a30_053
        mov eax, dword ptr [flag_00606870]
        test eax, eax
        je L_00461a30_316
L_00461a30_053:
        mov eax, dword ptr [flag_00606ad4]
        test eax, eax
        jne L_00461a30_316
        mov eax, dword ptr [mode_005e99b4]
        test eax, eax
        jne L_00461a30_244
        mov eax, dword ptr [mode_005e99ac]
        test eax, eax
        jne L_00461a30_244
        mov esi, dword ptr [ebx + record_00627e80]
        lea ebp, [ebx + record_00627efc]
        add esi, 0x364
        mov ecx, 9
        mov edi, ebp
        lea edx, [esp + 0x10]
        rep movsd
        mov eax, dword ptr [ebx + record_00627e80]
        push edx
        add eax, 0x364
        lea ecx, [esp + 0x2c]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov ecx, dword ptr [ebx + record_00627e80]
        lea edx, [ebx + record_00627e94]
        lea eax, [esp + 0x20]
        push edx
        add ecx, 0x330
        push eax
        push ecx
        push 1
        call vec3_add_batch_00532300
        mov edx, dword ptr [esp + 0x58]
        push edx
        call startup_call_004611c0
        fld dword ptr [ebx + record_00627ecc]
        fcomp dword ptr [constant_005b23f8]
        add esp, 0x24
        fnstsw ax
        test ah, 0x40
        je L_00461a30_118
        fld dword ptr [ebx + record_00627ed0]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00461a30_118
        fld dword ptr [ebx + record_00627ed4]
        fcomp dword ptr [constant_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00461a30_166
L_00461a30_118:
        fld dword ptr [ebx + record_00627ecc]
        fmul dword ptr [constant_005b3e84]
        push ebp
        push ecx
        fstp dword ptr [esp]
        push ebp
        call math_helper_005563d0
        fld dword ptr [ebx + record_00627ed0]
        fmul dword ptr [constant_005b3e84]
        add esp, 0xc
        push ebp
        push ecx
        fstp dword ptr [esp]
        push ebp
        call math_helper_005564a0
        fld dword ptr [ebx + record_00627ed4]
        fmul dword ptr [constant_005b3e84]
        add esp, 0xc
        push ebp
        push ecx
        fstp dword ptr [esp]
        push ebp
        call math_helper_00556560
        add esp, 0xc
L_00461a30_166:
        mov eax, dword ptr [mode_005e99b0]
        test eax, eax
        je L_00461a30_177
        mov dword ptr [esp + 0x28], 0
L_00461a30_177:
        mov ecx, dword ptr [ebx + record_00627e80]
        lea eax, [esp + 0x10]
        add ecx, 0x364
        push eax
        lea edx, [esp + 0x2c]
        push ecx
        push edx
        push 1
        call transform_vectors_00532a40
        fld dword ptr [esp + 0x20]
        lea eax, [ebx + record_00627e88]
        add esp, 0x10
        mov ecx, eax
        pop edi
        pop esi
        mov edx, dword ptr [ecx]
        pop ebp
        mov dword ptr [esp + 0x10], edx
        fsub dword ptr [esp + 0x10]
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x14], edx
        fmul dword ptr [constant_005b23f4]
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x18], ecx
        fadd dword ptr [esp + 0x10]
        fstp dword ptr [eax]
        fld dword ptr [esp + 8]
        fsub dword ptr [esp + 0x14]
        fmul dword ptr [constant_005b23f4]
        fadd dword ptr [esp + 0x14]
        fstp dword ptr [ebx + record_00627e8c]
        fld dword ptr [esp + 0xc]
        fsub dword ptr [esp + 0x18]
        fmul dword ptr [constant_005b23f0]
        fadd dword ptr [esp + 0x18]
        fstp dword ptr [ebx + record_00627e90]
        mov edx, dword ptr [ebx + record_00627e80]
        fld dword ptr [edx + 0x330]
        fadd dword ptr [eax]
        fstp dword ptr [ebx + record_00627ea4]
        mov eax, dword ptr [ebx + record_00627e80]
        fld dword ptr [eax + 0x334]
        fadd dword ptr [ebx + record_00627e8c]
        fstp dword ptr [ebx + record_00627ea8]
        mov ecx, dword ptr [ebx + record_00627e80]
        fld dword ptr [ecx + 0x338]
        fadd dword ptr [ebx + record_00627e90]
        fstp dword ptr [ebx + record_00627eac]
        pop ebx
        add esp, 0x24
        ret
L_00461a30_244:
        mov esi, dword ptr [ebx + record_00627e80]
        lea edi, [ebx + record_00627efc]
        add esi, 0x364
        mov ecx, 9
        rep movsd
        mov eax, dword ptr [ebx + record_00627e80]
        lea edx, [esp + 0x10]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x2c]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov ecx, dword ptr [ebx + record_00627e80]
        lea edx, [ebx + record_00627e94]
        lea eax, [esp + 0x20]
        push edx
        add ecx, 0x330
        push eax
        push ecx
        push 1
        call vec3_add_batch_00532300
        push ebp
        call startup_call_004611c0
        mov eax, dword ptr [mode_005e99b0]
        add esp, 0x24
        test eax, eax
        je L_00461a30_2b4
        mov dword ptr [esp + 0x28], 0
L_00461a30_2b4:
        mov eax, dword ptr [ebx + record_00627e80]
        lea edx, [esp + 0x10]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x2c]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov edx, dword ptr [ebx + record_00627e80]
        add esp, 0x10
        fld dword ptr [esp + 0x10]
        fadd dword ptr [edx + 0x330]
        fstp dword ptr [ebx + record_00627ea4]
        mov eax, dword ptr [ebx + record_00627e80]
        fld dword ptr [esp + 0x14]
        fadd dword ptr [eax + 0x334]
        fstp dword ptr [ebx + record_00627ea8]
        mov ecx, dword ptr [ebx + record_00627e80]
        fld dword ptr [esp + 0x18]
        fadd dword ptr [ecx + 0x338]
        fstp dword ptr [ebx + record_00627eac]
L_00461a30_316:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x24
        ret
    }
}
}
