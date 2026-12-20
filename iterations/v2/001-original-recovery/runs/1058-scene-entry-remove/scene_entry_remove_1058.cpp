// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_entry_remove_1058.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sim_scene_entry_remove_004562c0(void* self, void* unused_edx, void* node) {
    __asm {
        mov eax, dword ptr [heap_manager_005e4fe8]
        push esi
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [esi + 0x14]
        mov dword ptr [eax + 4], edx
        mov dword ptr [esi + 0x14], eax
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
        pop esi
        ret 4
    }
}
}
