// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "network_library_init_1029.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl network_library_init_00583920() {
    __asm {
        mov eax, dword ptr [network_module_006acff8]
        push esi
        xor esi, esi
        test eax, eax
        je L_00583920_013
        mov eax, 1
        pop esi
        ret
L_00583920_013:
        push offset ras_library_name_005c11c8
        call dword ptr [load_library_005b2050]
        test eax, eax
        mov dword ptr [network_module_006acff8], eax
        je L_00583920_065
        mov esi, dword ptr [get_proc_address_005b205c]
        push offset ras_enum_name_005c11b4
        push eax
        call esi
        mov dword ptr [network_enum_proc_006acff0], eax
        mov eax, dword ptr [network_module_006acff8]
        push offset ras_projection_name_005c119c
        push eax
        call esi
        mov ecx, dword ptr [network_enum_proc_006acff0]
        mov dword ptr [network_projection_proc_006acff4], eax
        test ecx, ecx
        je L_00583920_061
        test eax, eax
        je L_00583920_061
        mov eax, 1
        pop esi
        ret
L_00583920_061:
        xor eax, eax
        pop esi
        ret
L_00583920_065:
        mov eax, esi
        mov dword ptr [network_enum_proc_006acff0], 0
        mov dword ptr [network_projection_proc_006acff4], 0
        pop esi
        ret
    }
}
}
