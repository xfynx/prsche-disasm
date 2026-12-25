// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053e360_2014.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_0053e360(void* context, std::uint32_t a2, std::uint32_t a3, void* source) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        push ebp
        mov ebp, dword ptr [esp + 0x18]
        push esi
        push edi
        push ebp
        push ebx
        call callee_0053e2e0
        mov ecx, dword ptr [render_service_capacity_0069eba0]
        mov edi, eax
        add esp, 8
        lea eax, [edi*4]
        cmp eax, ecx
        jle L_0053e360_03a
        add ecx, ecx
        cmp eax, ecx
        jg L_0053e360_031
        mov eax, ecx
L_0053e360_031:
        push eax
        call callee_0053d8a0
        add esp, 4
L_0053e360_03a:
        mov eax, dword ptr [render_service_ops_005dec08]
        push 0x20
        call dword ptr [eax + 0x14]
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_0053e360_09d
        mov ecx, dword ptr [render_service_ops_005dec08]
        shl edi, 7
        push edi
        call dword ptr [ecx + 0x14]
        add esp, 4
        mov dword ptr [esi + 8], eax
        test eax, eax
        je L_0053e360_0a4
        lea edx, [esi + 0x1c]
        lea ecx, [esi + 0x18]
        push edx
        mov edx, dword ptr [esp + 0x20]
        push ecx
        mov ecx, dword ptr [esp + 0x20]
        push ebp
        push edx
        push ecx
        push eax
        push ebx
        mov dword ptr [esi], ebx
        call callee_0053dab0
        mov edx, dword ptr [esp + 0x34]
        mov ecx, dword ptr [ebx + 0xe0]
        mov dword ptr [esi + 4], eax
        mov eax, dword ptr [esp + 0x38]
        add esp, 0x1c
        mov dword ptr [esi + 0xc], edx
        mov dword ptr [esi + 0x10], eax
        mov dword ptr [esi + 0x14], ecx
L_0053e360_09d:
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_0053e360_0a4:
        mov edx, dword ptr [render_service_ops_005dec08]
        push esi
        call dword ptr [edx + 0x18]
        add esp, 4
        xor eax, eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
