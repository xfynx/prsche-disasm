// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40dc50_1394.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_0040dc50(void* self, void* unused_edx, std::uint32_t element) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esp + 0xc]
        mov eax, dword ptr [esi + 4]
        push edi
        push eax
        call startup_403e40_helper_0040e860
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_0040dc50_024
        fchs
L_0040dc50_024:
        fld dword ptr [edi + 0x35c]
        fmul dword ptr [esi + 0x64]
        fcom dword ptr [session_tick_scalar_005b2470]
        fnstsw ax
        test ah, 0x41
        je L_0040dc50_042
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b2470]
L_0040dc50_042:
        fxch st(1)
        fcomp st(1)
        fnstsw ax
        test ah, 1
        fstp st(0)
        je L_0040dc50_056
        mov dword ptr [esi + 0x5c], 1
L_0040dc50_056:
        pop edi
        pop esi
        ret 4
    }
}
}
