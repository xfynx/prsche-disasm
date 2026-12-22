// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053d780_1478.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0053d780() {
    __asm {
        mov eax, dword ptr [data_005de628]
        mov ecx, dword ptr [data_005de624]
        push eax
        push ecx
        push 0
        push 0
        call endpoint_005740a0
        add esp, 0x10
        ret
    }
}
}
