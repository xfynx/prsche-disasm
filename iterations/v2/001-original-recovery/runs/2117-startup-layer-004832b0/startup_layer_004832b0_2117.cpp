// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004832b0_2117.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004832b0(void* self, void* unused_edx, std::uint32_t flag) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x28]
        mov ecx, dword ptr [esi]
        call sink_00482dd0
        mov al, byte ptr [esp + 8]
        test al, al
        jne L_004832b0_02a
        mov ecx, dword ptr [frame_service_root_00628960]
        mov edx, dword ptr [ecx + 0x24]
        mov ecx, dword ptr [esi]
        push edx
        call sink_00483070
L_004832b0_02a:
        pop esi
        ret 4
    }
}
}
