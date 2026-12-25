// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00438030_2029.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00438030(void* self, void* unused_edx) {
    __asm {
        push ebx
        push edi
        mov edi, ecx
        xor eax, eax
        lea ebx, [edi + 0x578]
        mov ecx, ebx
L_00438030_00e:
        cmp byte ptr [ecx], 0
        jne L_00438030_01f
        inc eax
        add ecx, 0x14
        cmp eax, 8
        jl L_00438030_00e
        pop edi
        pop ebx
        ret
L_00438030_01f:
        mov eax, dword ptr [edi + 0xb4]
        push esi
        mov esi, dword ptr [edi + 0xb0]
        cmp esi, eax
        je L_00438030_061
L_00438030_030:
        mov eax, dword ptr [esi]
        push 0
        push offset rtti_car_lod_type_descriptor_005cd680
        push offset rtti_lod_type_descriptor_005cd668
        push 0
        push eax
        call formatter_compare_005a134b
        add esp, 0x14
        test eax, eax
        je L_00438030_054
        mov ecx, eax
        call callee_0043e120
L_00438030_054:
        mov eax, dword ptr [edi + 0xb4]
        add esi, 4
        cmp esi, eax
        jne L_00438030_030
L_00438030_061:
        mov eax, ebx
        mov ecx, 8
        pop esi
L_00438030_069:
        mov byte ptr [eax], 0
        add eax, 0x14
        dec ecx
        jne L_00438030_069
        pop edi
        pop ebx
        ret
    }
}
}
