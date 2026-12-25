// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00438230_2079.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00438230(void* self, void* unused_edx, int arg) {
    __asm {
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        push edi
        xor esi, esi
        lea edi, [ebx + 0x6a8]
        mov ebp, edi
L_00438230_010:
        push esi
        mov ecx, ebx
        call callee_004382e0
        fcomp dword ptr [ebp]
        fnstsw ax
        test ah, 0x40
        je L_00438230_033
        inc esi
        add ebp, 4
        cmp esi, 0xa
        jl L_00438230_010
        mov al, byte ptr [esp + 0x14]
        test al, al
        je L_00438230_09a
L_00438230_033:
        mov esi, dword ptr [ebx + 0xb0]
        mov eax, dword ptr [ebx + 0xb4]
        cmp esi, eax
        je L_00438230_074
L_00438230_043:
        mov eax, dword ptr [esi]
        push 0
        push offset rtti_car_lod_type_descriptor_005cd680
        push offset rtti_lod_type_descriptor_005cd668
        push 0
        push eax
        call formatter_compare_005a134b
        add esp, 0x14
        test eax, eax
        je L_00438230_067
        mov ecx, eax
        call callee_0043e390
L_00438230_067:
        mov eax, dword ptr [ebx + 0xb4]
        add esi, 4
        cmp esi, eax
        jne L_00438230_043
L_00438230_074:
        xor esi, esi
L_00438230_076:
        push esi
        mov ecx, ebx
        call callee_004382e0
        fstp dword ptr [edi]
        inc esi
        add edi, 4
        cmp esi, 0xa
        jl L_00438230_076
        lea ecx, [ebx + 0x90]
        test ecx, ecx
        je L_00438230_09a
        mov ecx, ebx
        call callee_004451e0
L_00438230_09a:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
    }
}
}
