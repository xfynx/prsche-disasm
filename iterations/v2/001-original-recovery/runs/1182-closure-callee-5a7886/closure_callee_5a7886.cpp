// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5a7886.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl child_005a7886(std::uint32_t fd, const void* buffer, std::uint32_t length) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        cmp esi, dword ptr [formatter_cleanup_handle_limit_006c02e0]
        jae L_005a7886_04d
        mov ecx, esi
        mov eax, esi
        sar ecx, 5
        and eax, 0x1f
        mov ecx, dword ptr [ecx*4 + formatter_cleanup_handle_table_006c01e0]
        lea eax, [eax + eax*8]
        test byte ptr [ecx + eax*4 + 4], 1
        je L_005a7886_04d
        push edi
        push esi
        call formatter_lowio_lock_005ab726
        push dword ptr [esp + 0x18]
        push dword ptr [esp + 0x18]
        push esi
        call child_005a78eb
        push esi
        mov edi, eax
        call formatter_lowio_unlock_005ab785
        add esp, 0x14
        mov eax, edi
        pop edi
        pop esi
        ret
L_005a7886_04d:
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 9
        call formatter_lowio_doserrno_005a66a7
        and dword ptr [eax], 0
        or eax, 0xffffffff
        pop esi
        ret
    }
}
}
