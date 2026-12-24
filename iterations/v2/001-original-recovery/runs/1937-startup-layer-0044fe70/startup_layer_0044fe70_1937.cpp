// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044fe70_1937.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_vtable_callee_0044fe70(void* self, void* unused_edx, std::uint32_t value, std::uint16_t word) {
    __asm {
        mov dx, word ptr [esp + 8]
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        mov byte ptr [eax + 4], 1
        mov word ptr [eax + 6], dx
        ret 8
    }
}
}
