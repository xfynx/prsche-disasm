// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005a17eb_2214.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_005a17eb(unsigned int out_slot) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0xcc
        lea eax, [ebp - 0x10]
        push eax
        call dword ptr [time_local_time_import_005b2250]
        lea eax, [ebp - 0x20]
        push eax
        call dword ptr [time_system_time_import_005b224c]
        mov ax, word ptr [ebp - 0x16]
        cmp ax, word ptr [time_cache_systemtime_006afc98 + 0xa]
        jne L_005a17eb_065
        mov ax, word ptr [ebp - 0x18]
        cmp ax, word ptr [time_cache_systemtime_006afc98 + 8]
        jne L_005a17eb_065
        mov ax, word ptr [ebp - 0x1a]
        cmp ax, word ptr [time_cache_systemtime_006afc98 + 6]
        jne L_005a17eb_065
        mov ax, word ptr [ebp - 0x1e]
        cmp ax, word ptr [time_cache_systemtime_006afc98 + 2]
        jne L_005a17eb_065
        mov ax, word ptr [ebp - 0x20]
        cmp ax, word ptr [time_cache_systemtime_006afc98]
        jne L_005a17eb_065
        mov eax, dword ptr [time_cache_status_006afc90]
        jmp L_005a17eb_0aa
L_005a17eb_065:
        lea eax, [ebp - 0xcc]
        push eax
        call dword ptr [time_zone_info_import_005b2248]
        cmp eax, -1
        je L_005a17eb_092
        cmp eax, 2
        jne L_005a17eb_08e
        cmp word ptr [ebp - 0x32], 0
        je L_005a17eb_08e
        cmp dword ptr [ebp - 0x24], 0
        je L_005a17eb_08e
        push 1
        pop eax
        jmp L_005a17eb_095
L_005a17eb_08e:
        xor eax, eax
        jmp L_005a17eb_095
L_005a17eb_092:
        or eax, 0xffffffff
L_005a17eb_095:
        push esi
        push edi
        lea esi, [ebp - 0x20]
        mov edi, offset time_cache_systemtime_006afc98
        movsd
        movsd
        movsd
        movsd
        pop edi
        mov dword ptr [time_cache_status_006afc90], eax
        pop esi
L_005a17eb_0aa:
        push eax
        movzx eax, word ptr [ebp - 4]
        push eax
        movzx eax, word ptr [ebp - 6]
        push eax
        movzx eax, word ptr [ebp - 8]
        push eax
        movzx eax, word ptr [ebp - 0xa]
        push eax
        movzx eax, word ptr [ebp - 0xe]
        push eax
        movzx eax, word ptr [ebp - 0x10]
        push eax
        call time_value_005a5563
        mov ecx, dword ptr [ebp + 8]
        add esp, 0x1c
        test ecx, ecx
        je L_005a17eb_0da
        mov dword ptr [ecx], eax
L_005a17eb_0da:
        leave
        ret
    }
}
}
