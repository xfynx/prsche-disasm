// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00586ec0_1365.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl io_message_handler_00586ec0(void* object, std::uint32_t mode, void* message, std::uint32_t count) {
    __asm {
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 8]
        push eax
        mov eax, dword ptr [esp + 8]
        push ecx
        push edx
        push 0
        push eax
        call network_transport_control_00586ee0
        add esp, 0x14
        ret
    }
}
}
