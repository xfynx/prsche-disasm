// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047b640_1595.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0047b640(void* self, void* unused_edx, void* value) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        xor ecx, ecx
        mov dword ptr [eax + 0x84], ecx
        mov dword ptr [eax + 0x88], ecx
        ret 4
    }
}
}
