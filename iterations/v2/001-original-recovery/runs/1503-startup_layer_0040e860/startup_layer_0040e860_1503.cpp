// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040e860_1503.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_403e40_helper_0040e860(void* object, void* other) {
    __asm {
        sub esp, 0x18
        mov eax, dword ptr [track_road_data_00628bc0]
        push ebx
        push esi
        push edi
        mov esi, dword ptr [eax]
        mov edi, dword ptr [esp + 0x28]
        mov eax, esi
        movsx ecx, word ptr [edi + 8]
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0x2c]
        sar eax, 1
        movsx ebx, word ptr [edx + 8]
        sub ecx, ebx
        test ecx, ecx
        mov dword ptr [esp + 0x28], ecx
        jle L_0040e860_038
        cmp ecx, eax
        jle L_0040e860_036
        sub ecx, esi
        jmp L_0040e860_042
L_0040e860_036:
        test ecx, ecx
L_0040e860_038:
        jge L_0040e860_046
        neg eax
        cmp ecx, eax
        jge L_0040e860_046
        add ecx, esi
L_0040e860_042:
        mov dword ptr [esp + 0x28], ecx
L_0040e860_046:
        fild dword ptr [esp + 0x28]
        fmul dword ptr [session_tick_scalar_005b2460]
        fcom dword ptr [data_005b240c]
        fnstsw ax
        test ah, 0x41
        je L_0040e860_0b5
        fcom dword ptr [data_005b24c8]
        fnstsw ax
        test ah, 1
        jne L_0040e860_0b5
        lea ecx, [esp + 0x18]
        add edx, 0x330
        push ecx
        push edx
        lea edx, [edi + 0x330]
        push edx
        push 1
        fstp st(0)
        call vec3_sub_batch_00532330
        add esp, 0x10
        add edi, 0x3d0
        mov eax, dword ptr [edi]
        mov dword ptr [esp + 0xc], eax
        mov ecx, dword ptr [edi + 4]
        fld dword ptr [esp + 0xc]
        mov edx, dword ptr [edi + 8]
        mov dword ptr [esp + 0x10], ecx
        fmul dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x14], edx
        fld dword ptr [esp + 0x14]
        fmul dword ptr [esp + 0x20]
        faddp st(1),st
L_0040e860_0b5:
        pop edi
        pop esi
        pop ebx
        add esp, 0x18
        ret
    }
}
}
