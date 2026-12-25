// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0043e670_2069.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_0043e670(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x2c
        push ebx
        push ebp
        push esi
        push edi
        mov edi, ecx
        push 0
        push offset string_005cc570
        push offset string_005cc558
        mov eax, dword ptr [edi + 4]
        push 0
        push eax
        call formatter_compare_005a134b
        mov dword ptr [esp + 0x24], eax
        mov eax, dword ptr [edi + 4]
        lea ecx, [esp + 0x2c]
        mov eax, dword ptr [eax + 0xf4]
        push ecx
        mov dword ptr [esp + 0x2c], eax
        add eax, 0x364
        push eax
        call vec3_normalize_00532a00
        mov eax, dword ptr [data_0065742c]
        add esp, 0x1c
        test eax, eax
        mov ebx, offset data_005b36f0
        je L_0043e670_057
        mov ebx, offset data_005b3700
L_0043e670_057:
        xor esi, esi
        add edi, 0x14
L_0043e670_05c:
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [ebx]
        test ecx, ecx
        je L_0043e670_084
        mov ecx, dword ptr [esp + 0x10]
        lea ebp, [eax + eax*2]
        shl ebp, 4
        push esi
        add ebp, eax
        call tiny_pointer_scale_00438210
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [edx + ebp*4 + 0x820]
        mov dword ptr [eax + 4], ecx
L_0043e670_084:
        inc esi
        add ebx, 4
        add edi, 4
        cmp esi, 4
        jl L_0043e670_05c
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x2c
        ret
    }
}
}
