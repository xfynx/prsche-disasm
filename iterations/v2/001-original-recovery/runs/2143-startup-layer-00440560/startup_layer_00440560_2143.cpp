// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440560_2143.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00440560(void* self, void* unused_edx, void* node) {
    __asm {
        push ebx
        push esi
        push edi
        mov edi, ecx
        mov eax, dword ptr [edi]
        lea ecx, [eax + 0xc]
        lea edx, [eax + 8]
        push ecx
        add eax, 4
        push edx
        push eax
        mov eax, dword ptr [esp + 0x1c]
        push eax
        call sim_stage_tree_grow_0043fae0
        mov ebx, eax
        add esp, 0x10
        lea ecx, [ebx + 0x90]
        call scene_mapped_file_close_0059f8a0
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edx, dword ptr [ecx + 0x28]
        lea esi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x5c]
        mov dword ptr [ebx + 4], eax
        mov dword ptr [esi + 0x5c], ebx
        mov ecx, dword ptr [esi]
        push ecx
        call heap_leave_005322c0
        mov eax, dword ptr [edi + 4]
        add esp, 8
        dec eax
        mov dword ptr [edi + 4], eax
        pop edi
        pop esi
        pop ebx
        ret 4
    }
}
}
