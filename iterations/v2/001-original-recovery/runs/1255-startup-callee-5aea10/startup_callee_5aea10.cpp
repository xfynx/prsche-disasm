// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5aea10.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl child_005aea10(std::uint32_t fd, std::uint32_t mode) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        mov ecx, eax
        and eax, 0x1f
        sar ecx, 5
        lea eax, [eax + eax*8]
        mov esi, 0x8000
        mov ecx, dword ptr [ecx*4 + formatter_cleanup_handle_table_006c01e0]
        lea edx, [ecx + eax*4 + 4]
        mov cl, byte ptr [ecx + eax*4 + 4]
        mov al, cl
        and eax, 0x80
        cmp dword ptr [esp + 0xc], esi
        jne L_005aea10_036
        and cl, 0x7f
        jmp L_005aea10_043
L_005aea10_036:
        cmp dword ptr [esp + 0xc], 0x4000
        jne L_005aea10_051
        or cl, 0x80
L_005aea10_043:
        neg eax
        sbb eax, eax
        mov byte ptr [edx], cl
        and ax, 0xc000
        add eax, esi
        pop esi
        ret
L_005aea10_051:
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x16
        or eax, 0xffffffff
        pop esi
        ret
    }
}
}
