// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00532a80_1977.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_vtable_callee_00532a80(int count, void* src, void* a, void* b, void* dst, int size) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        push ebx
        push esi
        push edi
        push eax
        call set_transform_matrix_00559a40
        mov ecx, dword ptr [esp + 0x20]
        mov esi, eax
        push ecx
        call set_transform_src_flag_00559a10
        mov edx, dword ptr [esp + 0x2c]
        mov edi, eax
        push edx
        call set_transform_destination_stride_00559ab0
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x1c]
        mov ebx, eax
        mov eax, dword ptr [esp + 0x2c]
        push eax
        push ecx
        push edx
        push 6
        call transform_vector_dispatch_0055a930
        push esi
        call set_transform_matrix_00559a40
        push edi
        call set_transform_src_flag_00559a10
        push ebx
        call set_transform_destination_stride_00559ab0
        add esp, 0x28
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
