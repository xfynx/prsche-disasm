// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00407690_1517.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00407690(void*, int) {
    __asm {
        sub esp, 0x30
        push ebx
        mov ebx, dword ptr [esp + 0x38]
        push esi
        push edi
        mov eax, dword ptr [ebx + 0xeb4]
        mov ecx, dword ptr [ebx + 0xec0]
        push ebx
        mov byte ptr [ebx + 0x7f], 1
        mov dword ptr [ebx + 0x1074], eax
        mov dword ptr [ebx + 0xeb8], ecx
        call tiny_zero_fields_0040a990
        mov edx, dword ptr [ebx + 0xeb4]
        mov eax, dword ptr [ebx + 0xeb0]
        mov dword ptr [esp + 0x10], edx
        lea ecx, [esp + 0x10]
        movsx edx, word ptr [ebx + 8]
        push eax
        push ecx
        push edx
        push ebx
        mov dword ptr [esp + 0x28], 0
        mov dword ptr [esp + 0x24], 0x3f800000
        call startup_frame_call_0049b090
        fld dword ptr [ebx + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 0x14
        fnstsw ax
        test ah, 0x40
        jne L_00407690_0e1
        fld dword ptr [ebx + 0xec0]
        lea eax, [ebx + 0x37c]
        mov ecx, dword ptr [eax]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0xc], ecx
        fld dword ptr [ebx + 0xec0]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], edx
        mov dword ptr [esp + 0x14], eax
        fnstsw ax
        test ah, 1
        je L_00407690_0a8
        fchs
L_00407690_0a8:
        fstp dword ptr [esp + 0x40]
        mov edx, dword ptr [esp + 0x40]
        lea ecx, [esp + 0xc]
        push ecx
        lea eax, [esp + 0x10]
        push edx
        push eax
        push 1
        call vec3_scale_batch_00532360
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x20]
        lea ecx, [ebx + 0x33c]
        add esp, 0x10
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], edx
        jmp L_00407690_113
L_00407690_0e1:
        mov dword ptr [esp + 0xc], 0
        mov ecx, dword ptr [esp + 0xc]
        lea eax, [ebx + 0x33c]
        mov dword ptr [esp + 0x10], 0
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [eax + 4], edx
        mov dword ptr [eax + 8], ecx
L_00407690_113:
        test byte ptr [ebx + 0x52c], 4
        je L_00407690_125
        push ebx
        call startup_frame_call_0049e220
        add esp, 4
L_00407690_125:
        mov edx, dword ptr [esp + 0x44]
        lea eax, [esp + 0x18]
        push edx
        push eax
        call callee_00532600
        lea esi, [ebx + 0x364]
        lea ecx, [esp + 0x20]
        push esi
        push ecx
        push esi
        call callee_00532470
        lea edi, [ebx + 0x490]
        mov ecx, 9
        rep movsd
        push ebx
        call callee_00406cd0
        push ebx
        call callee_004173c0
        fst dword ptr [ebx + 0x1074]
        fst dword ptr [ebx + 0xeb4]
        fstp dword ptr [ebx + 0xed0]
        push ebx
        call callee_00417680
        fstp dword ptr [ebx + 0x538]
        push ebx
        call callee_0040ebb0
        add esp, 0x24
        pop edi
        pop esi
        pop ebx
        add esp, 0x30
        ret
    }
}
}
