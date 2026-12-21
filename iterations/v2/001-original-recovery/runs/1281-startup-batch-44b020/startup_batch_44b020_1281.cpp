// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_44b020_1281.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_0044b020(void* self, void* unused_edx, void* a, void* b, void* c, void* d, void* e, void* f) {
    __asm {
        mov eax, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        push 0
        push eax
        mov eax, dword ptr [esp + 0x18]
        push edx
        mov edx, dword ptr [esp + 0x18]
        push eax
        mov eax, dword ptr [esp + 0x18]
        push edx
        mov edx, dword ptr [esp + 0x18]
        push eax
        push edx
        add ecx, 0xc
        call scene_stage_entry_register_0044d380
        ret 0x18
    }
}
}
