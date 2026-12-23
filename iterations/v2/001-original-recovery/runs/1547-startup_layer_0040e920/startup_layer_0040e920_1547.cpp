// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040e920_1547.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_frame_call_0040e920(void* a, void* b, void* c) {
    __asm {
        sub esp, 0x18
        mov eax, dword ptr [track_road_data_00628bc0]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x24]
        mov esi, dword ptr [eax]
        movsx ecx, word ptr [edi + 8]
        mov eax, esi
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0x28]
        sub ecx, edx
        sar eax, 1
        test ecx, ecx
        mov dword ptr [esp + 0x24], ecx
        jle L_0040e920_033
        cmp ecx, eax
        jle L_0040e920_031
        sub ecx, esi
        jmp L_0040e920_03d
L_0040e920_031:
        test ecx, ecx
L_0040e920_033:
        jge L_0040e920_041
        neg eax
        cmp ecx, eax
        jge L_0040e920_041
        add ecx, esi
L_0040e920_03d:
        mov dword ptr [esp + 0x24], ecx
L_0040e920_041:
        fild dword ptr [esp + 0x24]
        fmul dword ptr [session_tick_scalar_005b2460]
        fcom dword ptr [data_005b240c]
        fnstsw ax
        test ah, 0x41
        je L_0040e920_0ae
        fcom dword ptr [data_005b24c8]
        fnstsw ax
        test ah, 1
        jne L_0040e920_0ae
        mov edx, dword ptr [esp + 0x2c]
        lea ecx, [esp + 0x14]
        push ecx
        lea eax, [edi + 0x330]
        push edx
        push eax
        push 1
        fstp st(0)
        call vec3_sub_batch_00532330
        add esp, 0x10
        add edi, 0x3d0
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 8], ecx
        mov edx, dword ptr [edi + 4]
        fld dword ptr [esp + 8]
        mov eax, dword ptr [edi + 8]
        mov dword ptr [esp + 0xc], edx
        fmul dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x10], eax
        fld dword ptr [esp + 0x10]
        fmul dword ptr [esp + 0x1c]
        faddp st(1),st
L_0040e920_0ae:
        pop edi
        pop esi
        add esp, 0x18
        ret
    }
}
}
