// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00489830_1747.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00489830(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        mov dx, word ptr [esp + 8]
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        mov byte ptr [eax + 4], 0
        mov word ptr [eax + 6], dx
        ret 8
    }
}
}
