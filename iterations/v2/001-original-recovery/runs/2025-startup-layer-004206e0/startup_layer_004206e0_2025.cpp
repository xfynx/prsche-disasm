// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004206e0_2025.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004206e0(std::uint32_t a1, std::uint32_t a2) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [data_0060c840], eax
        mov dword ptr [data_0060c844], ecx
        ret
    }
}
}
