// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_568260.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl child_00568260(const char* path, std::uint32_t group, void* context) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        push edi
        call file_device_name_00568e90
        mov ecx, dword ptr [esp + 0x14]
        push eax
        mov eax, dword ptr [esp + 0x1c]
        push eax
        push ecx
        push 6
        call operation_allocate_005682a0
        mov esi, eax
        push edi
        push esi
        call operation_name_005684e0
        push esi
        call operation_queue_00568200
        add esp, 0x20
        pop edi
        pop esi
        ret
    }
}
}
