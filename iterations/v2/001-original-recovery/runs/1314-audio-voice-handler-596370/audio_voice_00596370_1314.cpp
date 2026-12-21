// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596370_1314.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596370(void* record, std::uint32_t heading, std::uint32_t elevation) {
    __asm {
        sub esp, 0xc
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x14]
        lea eax, [esp]
        push eax
        push ecx
        push edx
        call audio_ds_spatial_vector_00597f80
        fld dword ptr [esp + 0xc]
        fmul qword ptr [audio_ds_spatial_scale_005b6bd8]
        mov eax, dword ptr [esp + 0x1c]
        add esp, 0xc
        mov eax, dword ptr [eax + 0x30]
        push 0
        fstp dword ptr [esp + 4]
        fld dword ptr [esp + 8]
        fmul qword ptr [audio_ds_spatial_scale_005b6bd8]
        fstp dword ptr [esp + 8]
        fld dword ptr [esp + 0xc]
        fmul qword ptr [audio_ds_spatial_scale_005b6bd8]
        fstp dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 0xc]
        mov ecx, dword ptr [eax]
        push edx
        mov edx, dword ptr [esp + 0xc]
        push edx
        mov edx, dword ptr [esp + 0xc]
        push edx
        push eax
        call dword ptr [ecx + 0x4c]
        add esp, 0xc
        ret
    }
}
}
