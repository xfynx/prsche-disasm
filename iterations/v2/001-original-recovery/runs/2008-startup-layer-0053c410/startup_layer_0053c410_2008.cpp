// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053c410_2008.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0053c410(void) {
    __asm {
        sub esp, 0x2c
        lea eax, [esp + 0xc]
        mov dword ptr [esp + 4], 0x600000
        push eax
        mov dword ptr [esp + 0x10], 0x20
        call dword ptr [global_memory_status_005b2140]
        lea ecx, [esp]
        push ecx
        push 0xf003f
        push 0
        push offset perfstats_statdata_path_005bb948
        push 0x80000006
        call dword ptr [reg_open_005b2008]
        test eax, eax
        jne L_0053c410_06f
        mov ecx, dword ptr [esp]
        lea edx, [esp + 8]
        lea eax, [esp + 4]
        push edx
        push eax
        push 0
        push 0
        push offset vmm_cpglocked_name_005bb938
        push ecx
        mov dword ptr [esp + 0x20], 4
        call dword ptr [reg_query_005b2014]
        mov edx, dword ptr [esp]
        push edx
        call dword ptr [reg_close_005b200c]
L_0053c410_06f:
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 4]
        sub eax, ecx
        add esp, 0x2c
        ret
    }
}
}
