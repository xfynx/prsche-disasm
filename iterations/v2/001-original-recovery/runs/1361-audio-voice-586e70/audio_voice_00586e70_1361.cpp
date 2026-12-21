// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00586e70_1361.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl io_dispatch_message_00586e70(void*, void*, std::uint32_t) {
    __asm {
        mov eax, dword ptr [esp + 4]
        sub esp, 0xc
        mov ecx, dword ptr [eax + 0x34]
        test ecx, ecx
        je L_00586e70_03b
        mov edx, dword ptr [esp + 0x14]
        push ecx
        lea ecx, [esp + 4]
        mov dword ptr [esp + 0xc], edx
        mov edx, dword ptr [esp + 0x1c]
        push ecx
        push 1
        push eax
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x10], 0
        call io_message_handler_00586ec0
        add esp, 0x10
        add esp, 0xc
        ret
L_00586e70_03b:
        mov edx, dword ptr [esp + 0x18]
        mov ecx, dword ptr [esp + 0x14]
        push edx
        push ecx
        push eax
        call dword ptr [eax + 0x24]
        add esp, 0xc
        add esp, 0xc
        ret
    }
}
}
