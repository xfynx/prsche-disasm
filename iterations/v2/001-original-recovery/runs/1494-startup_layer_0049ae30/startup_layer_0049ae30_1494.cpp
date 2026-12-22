// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049ae30_1494.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_0049ae30(void* object) {
    __asm {
        sub esp, 0x24
        lea eax, [esp]
        push ebx
        push edi
        mov edi, dword ptr [esp + 0x30]
        push eax
        lea ecx, [edi + 0x364]
        push ecx
        call vec3_normalize_00532a00
        mov eax, dword ptr [edi + 0x32c]
        add esp, 8
        xor ebx, ebx
        test eax, eax
        jle L_0049ae30_085
        push esi
        lea esi, [edi + 0x8c]
L_0049ae30_030:
        lea edx, [esp + 0xc]
        push edx
        push esi
        call vec3_dot_00532910
        fadd dword ptr [edi + 0x330]
        lea eax, [esp + 0x20]
        push eax
        push esi
        fstp dword ptr [esi + 0x150]
        call vec3_dot_00532910
        fadd dword ptr [edi + 0x334]
        lea ecx, [esp + 0x34]
        push ecx
        push esi
        fstp dword ptr [esi + 0x154]
        call vec3_dot_00532910
        fadd dword ptr [edi + 0x338]
        add esp, 0x18
        inc ebx
        add esi, 0xc
        fstp dword ptr [esi + 0x14c]
        cmp ebx, dword ptr [edi + 0x32c]
        jl L_0049ae30_030
        pop esi
L_0049ae30_085:
        pop edi
        pop ebx
        add esp, 0x24
        ret
    }
}
}
