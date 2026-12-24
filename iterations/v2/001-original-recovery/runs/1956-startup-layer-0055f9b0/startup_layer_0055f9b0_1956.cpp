// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055f9b0_1956.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl sink_0055f9b0(void* record) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        xor eax, eax
        mov esi, dword ptr [edi + 0x18]
        test esi, esi
        jl L_0055f9b0_04e
        cmp esi, dword ptr [thread_capacity_006a57e8]
        jge L_0055f9b0_04e
        mov eax, dword ptr [thread_table_lock_006a57ec]
        push eax
        call heap_enter_005322b0
        mov edx, dword ptr [thread_entries_006a57e4]
        mov eax, dword ptr [edi + 0x14]
        lea ecx, [esi + esi*2]
        add esp, 4
        lea esi, [edx + ecx*4]
        mov ecx, dword ptr [edx + ecx*4]
        cmp eax, ecx
        je L_0055f9b0_03d
        xor esi, esi
L_0055f9b0_03d:
        mov ecx, dword ptr [thread_table_lock_006a57ec]
        push ecx
        call heap_leave_005322c0
        add esp, 4
        mov eax, esi
L_0055f9b0_04e:
        pop edi
        pop esi
        ret
    }
}
}
