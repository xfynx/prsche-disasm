// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440050_2155.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_vtable_callee_00440050(void* self, void* unused_edx, void* a) {
    __asm {
        sub esp, 0x154
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        push edi
        lea ecx, [esp + 0x2c]
        call scene_mapped_file_init_0059f880
        mov ebp, dword ptr [esp + 0x168]
        or ecx, 0xffffffff
        mov edi, ebp
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [esp + 0xe4]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0xe4]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        lea eax, [esp + 0x10]
        and ecx, 3
        push edx
        rep movsb
        mov ecx, dword ptr [ebx]
        push eax
        mov dword ptr [esp + 0x48], 0
        call callee_004405c0
        mov ecx, dword ptr [ebx]
        mov esi, dword ptr [eax]
        cmp esi, dword ptr [ecx]
        jne L_00440050_0fd
        lea ecx, [esp + 0x14]
        call scene_mapped_file_init_0059f880
        mov ecx, 0x20
        lea esi, [esp + 0xe4]
        lea edi, [esp + 0x4c]
        mov dword ptr [esp + 0x28], 0
        rep movsd
        mov ecx, 6
        lea esi, [esp + 0x14]
        lea edi, [esp + 0xcc]
        lea edx, [esp + 0x4c]
        rep movsd
        mov ecx, dword ptr [ebx]
        lea eax, [esp + 0x44]
        push edx
        push eax
        call callee_004402f0
        mov esi, dword ptr [eax]
        lea ecx, [esp + 0xcc]
        call scene_mapped_file_close_0059f8a0
        lea ecx, [esp + 0x14]
        call scene_mapped_file_close_0059f8a0
        push 0
        push ebp
        lea ecx, [esi + 0x90]
        call scene_mapped_file_open_0059f8f0
        test al, al
        jne L_00440050_0fd
        push ecx
        mov eax, esp
        mov dword ptr [eax], esi
        mov ecx, dword ptr [ebx]
        call tree_node_remove_00440200
        lea ecx, [esp + 0x2c]
        call scene_mapped_file_close_0059f8a0
        xor eax, eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x154
        ret 4
L_00440050_0fd:
        mov eax, dword ptr [esi + 0xa4]
        lea ecx, [esi + 0x90]
        inc eax
        mov dword ptr [esi + 0xa4], eax
        call scene_mapped_file_data_0059fb90
        lea ecx, [esp + 0x2c]
        mov esi, eax
        call scene_mapped_file_close_0059f8a0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x154
        ret 4
    }
}
}
