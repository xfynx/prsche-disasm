// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539d40_1485.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall math_helper_00539d40(void* self, void* unused_edx, void* dst1, void* dst2) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [eax + 8], edx
        mov edx, dword ptr [ecx + 0x10]
        mov dword ptr [eax + 0xc], edx
        mov edx, dword ptr [ecx + 0x14]
        mov dword ptr [eax + 0x10], edx
        mov edx, dword ptr [ecx + 0x18]
        mov dword ptr [eax + 0x14], edx
        mov edx, dword ptr [ecx + 0x20]
        mov dword ptr [eax + 0x18], edx
        mov edx, dword ptr [ecx + 0x24]
        mov dword ptr [eax + 0x1c], edx
        mov edx, dword ptr [ecx + 0x28]
        mov dword ptr [eax + 0x20], edx
        mov eax, dword ptr [esp + 8]
        mov edx, dword ptr [ecx + 0x30]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 0x34]
        mov dword ptr [eax + 4], edx
        mov ecx, dword ptr [ecx + 0x38]
        mov dword ptr [eax + 8], ecx
        ret 8
    }
}
}
