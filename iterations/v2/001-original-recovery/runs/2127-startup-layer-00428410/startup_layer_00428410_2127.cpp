// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00428410_2127.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00428410(void* self, void* unused_edx, std::uint32_t value) {
    __asm {
        sub esp, 0x20
        push ebx
        push esi
        mov eax, dword ptr [esp + 0x2c]
        mov esi, ecx
        lea ecx, [esp + 0xc]
        push edi
        lea edx, [esp + 0xc]
        push ecx
        push edx
        lea ecx, [esp + 0x1c]
        lea edx, [esp + 0x20]
        push ecx
        mov ecx, dword ptr [esi + 0x124]
        push edx
        push eax
        mov dword ptr [esi + 0x120], eax
        call sink_00431400
        lea eax, [esp + 0x1c]
        mov ecx, esi
        push eax
        call tiny_copy_a_004345d0
        mov edi, dword ptr [eax]
        lea ecx, [esp + 0x24]
        push ecx
        mov ecx, esi
        mov ebx, dword ptr [eax + 4]
        call sink_0041b100
        mov edx, dword ptr [eax]
        mov dword ptr [esp + 0x1c], edx
        mov eax, dword ptr [eax + 4]
        mov dword ptr [esp + 0x20], eax
        mov eax, edi
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x30], eax
        fild dword ptr [esp + 0x30]
        fld dword ptr [esp + 0xc]
        fmul dword ptr [render_surface_half_005b23f0]
        fsubp st(1),st
        fiadd dword ptr [esp + 0x1c]
        call audio_stream_ftol_005a0f98
        mov edi, eax
        mov eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x30], eax
        fild dword ptr [esp + 0x30]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [render_surface_half_005b23f0]
        fsubp st(1),st
        fiadd dword ptr [esp + 0x20]
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 0x124]
        push eax
        push edi
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        pop edi
        pop esi
        pop ebx
        add esp, 0x20
        ret 4
    }
}
}
