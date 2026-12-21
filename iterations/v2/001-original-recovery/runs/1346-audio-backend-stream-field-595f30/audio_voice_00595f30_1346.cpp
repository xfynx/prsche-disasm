// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00595f30_1346.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl audio_backend_stream_field_00595f30(void* object) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ax, word ptr [eax + 0x5e]
        ret
    }
}
}
