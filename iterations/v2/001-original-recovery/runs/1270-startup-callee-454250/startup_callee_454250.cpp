// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_454250.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00454250(void* self, void* unused_edx, void* arg1, void* arg2, std::uint32_t arg3) {
    __asm {
        sub esp, 0x24
        mov eax, dword ptr [esp + 0x28]
        push ebx
        push ebp
        mov ebp, ecx
        xor ebx, ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x3c]
        mov dword ptr [ebp + 4], 0x40a00000
        mov dword ptr [ebp + 8], 0x64
        mov dword ptr [ebp + 0xc], ebx
        mov dword ptr [ebp + 0x10], eax
        mov dword ptr [ebp + 0x14], ebx
        mov dword ptr [ebp + 0x18], ebx
        mov dword ptr [ebp], offset vtable_005b3de0
        mov edx, dword ptr [startup_global_00627df0]
        mov ecx, dword ptr [edi + 0x28]
        lea eax, [esp + 0x38]
        lea esi, [edx + 4]
        lea edx, [esp + 0x3c]
        mov dword ptr [esp + 0x38], ecx
        push eax
        mov ecx, dword ptr [esi]
        push edx
        call child_00455d20
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [eax]
        cmp eax, dword ptr [ecx]
        jne L_00454250_069
        lea eax, [esp + 0x14]
        push eax
        call child_0050e2c0
        mov eax, dword ptr [eax]
L_00454250_069:
        add eax, 0x14
        mov dword ptr [ebp + 0x28], edi
        mov dword ptr [ebp + 0x24], eax
        mov byte ptr [ebp + 0x2c], 1
        mov word ptr [ebp + 0x2e], bx
        mov eax, dword ptr [eax + 0x24]
        mov edx, eax
        mov esi, eax
        and edx, 0xff0000
        mov ecx, dword ptr [startup_global_00613e08]
        shr esi, 0x10
        or edx, esi
        mov esi, eax
        shl esi, 0x10
        and eax, 0xff00
        or esi, eax
        shr edx, 8
        shl esi, 8
        or edx, esi
        push edx
        push ebx
        call startup_context_table_lookup_0044d320
        mov dword ptr [ebp + 0x3c], eax
        mov eax, 0x3f800000
        mov dword ptr [ebp + 0x44], eax
        mov dword ptr [ebp + 0x48], eax
        mov eax, dword ptr [ebp + 0x24]
        mov dword ptr [ebp], offset vtable_005b3df8
        mov ecx, dword ptr [eax + 4]
        imul ecx, dword ptr [startup_global_006197e0]
        shr ecx, 8
        mov dword ptr [ebp + 0x54], ecx
        mov dword ptr [ebp + 0x20], ebx
        mov dword ptr [ebp + 0x50], ebx
        mov ecx, dword ptr [eax + 0x4c]
        mov edx, dword ptr [eax + 0x48]
        mov esi, dword ptr [eax + 0x44]
        mov eax, dword ptr [eax + 4]
        cmp ecx, ebx
        mov dword ptr [esp + 0x3c], edx
        mov dword ptr [esp + 0x10], esi
        mov dword ptr [esp + 0x38], eax
        je L_00454250_120
        cmp esi, edx
        jl L_00454250_120
        fild dword ptr [esp + 0x38]
        lea eax, [edx + ecx]
        cmp esi, eax
        mov dword ptr [esp + 0x14], eax
        jg L_00454250_110
        fidiv dword ptr [esp + 0x3c]
        jmp L_00454250_128
L_00454250_110:
        fild dword ptr [esp + 0x10]
        fidiv dword ptr [esp + 0x14]
        fimul dword ptr [esp + 0x3c]
        fdivp st(1), st
        jmp L_00454250_128
L_00454250_120:
        fild dword ptr [esp + 0x38]
        fidiv dword ptr [esp + 0x10]
L_00454250_128:
        mov al, byte ptr [esp + 0x40]
        fstp dword ptr [ebp + 0x40]
        cmp al, bl
        je L_00454250_168
        mov eax, dword ptr [ebp + 0x28]
        lea ecx, [ebp + 0x30]
        mov dword ptr [ebp + 0x4c], eax
        push ecx
        lea edx, [eax + 0x1c]
        add eax, 0x10
        push edx
        push eax
        call vec3_cross_00532880
        mov eax, dword ptr [ebp + 0x24]
        add esp, 0xc
        xor esi, esi
        cmp dword ptr [eax + 0x50], ebx
        jbe L_00454250_168
L_00454250_157:
        mov edx, dword ptr [ebp]
        mov ecx, ebp
        call dword ptr [edx + 8]
        mov eax, dword ptr [ebp + 0x24]
        inc esi
        cmp esi, dword ptr [eax + 0x50]
        jb L_00454250_157
L_00454250_168:
        mov ecx, dword ptr [ebp + 0x24]
        fld dword ptr [ecx + 0x3c]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00454250_18f
        fld dword ptr [ecx + 0x40]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00454250_18f
        or byte ptr [ebp + 0x2e], 2
L_00454250_18f:
        test byte ptr [ecx], 2
        je L_00454250_197
        mov byte ptr [ebp + 0x2c], bl
L_00454250_197:
        mov esi, dword ptr [ebp + 0x3c]
        mov ecx, 7
        add esi, 0x38
        lea edi, [esp + 0x18]
        rep movsd
        push ebx
        lea ecx, [esp + 0x1c]
        call scene_blur_state_quality_00537a30
        lea ecx, [esp + 0x18]
        push ecx
        mov ecx, dword ptr [ebp + 0x3c]
        call scene_blur_state_commit_00536470
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        pop ebx
        add esp, 0x24
        ret 0xc
    }
}
}
