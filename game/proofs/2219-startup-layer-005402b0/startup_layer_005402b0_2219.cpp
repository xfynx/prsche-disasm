// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005402b0_2219.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_005402b0(std::uint8_t* dst, const std::uint8_t* src, std::int32_t factor) {
    __asm {
        mov eax, dword ptr [esp + 8]
        xor ecx, ecx
        push esi
        mov esi, dword ptr [esp + 8]
        mov cl, byte ptr [eax]
        mov edx, ecx
        mov ecx, dword ptr [esp + 0x10]
        imul edx, ecx
        sar edx, 8
        mov byte ptr [esi], dl
        xor edx, edx
        mov dl, byte ptr [eax + 1]
        imul edx, ecx
        sar edx, 8
        mov byte ptr [esi + 1], dl
        xor edx, edx
        mov dl, byte ptr [eax + 2]
        imul edx, ecx
        sar edx, 8
        mov byte ptr [esi + 2], dl
        xor edx, edx
        mov dl, byte ptr [eax + 3]
        imul edx, ecx
        sar edx, 8
        mov byte ptr [esi + 3], dl
        pop esi
        ret
    }
}
}
