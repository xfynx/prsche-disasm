// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0057ffc0_1979.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0057ffc0(void* worker, void* storage, unsigned int count) {
    __asm {
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0xc]
        push edi
        push 0
        push 0
        lea edi, [ebp + 0x198]
        push edi
        call io_init_00580630
        push 0
        lea eax, [ebp + 0x1b4]
        push 0
        push eax
        call io_init_00580630
        mov ebx, dword ptr [esp + 0x30]
        add esp, 0x18
        test ebx, ebx
        jle L_0057ffc0_048
        push esi
        mov esi, dword ptr [esp + 0x18]
L_0057ffc0_037:
        push esi
        push edi
        call io_prepend_005806e0
        add esp, 8
        add esi, 0x74
        dec ebx
        jne L_0057ffc0_037
        pop esi
L_0057ffc0_048:
        call file_auto_event_0055fb20
        mov dword ptr [ebp + 0x194], eax
        pop edi
        pop ebp
        pop ebx
        ret
    }
}
}
