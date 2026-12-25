// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00532b80_2093.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00532b80(void) {
    __asm {
        push ecx
        mov ecx, dword ptr [input_directinput_0069cb08]
        push esi
        xor esi, esi
        mov eax, 1
        cmp ecx, esi
        jne L_00532b80_0b3
        push 0x2180
        push esi
        push offset input_slots_006be040
        call heap_fill_0053c290
        add esp, 0xc
        push esi
        push offset input_directinput_0069cb08
        push 0x500
        push esi
        call dword ptr [get_module_handle_import_005b2138]
        push eax
        call startup_directinput_create_0056e940
        test eax, eax
        jne L_00532b80_08a
        mov eax, dword ptr [input_directinput_0069cb08]
        lea edx, [esp + 4]
        push esi
        push edx
        mov dword ptr [esp + 0xc], esi
        mov ecx, dword ptr [eax]
        push 0x532c40
        push esi
        push eax
        call dword ptr [ecx + 0x10]
        test eax, eax
        jne L_00532b80_08a
        mov eax, dword ptr [esp + 4]
        mov esi, 1
        mov dword ptr [input_count_0069cb0c], eax
        call sink_00533020
        push offset input_shutdown_00532d30
        call thread_exit_register_00557380
        add esp, 4
        mov eax, esi
        pop esi
        pop ecx
        ret
L_00532b80_08a:
        call input_shutdown_00532d30
        push offset input_error_string_005bb310
        mov dword ptr [shared_runtime_word_005deb74], 0x5bb2f8
        mov dword ptr [shared_runtime_word_005deb78], 0xc7
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        mov eax, esi
L_00532b80_0b3:
        pop esi
        pop ecx
        ret
    }
}
}
