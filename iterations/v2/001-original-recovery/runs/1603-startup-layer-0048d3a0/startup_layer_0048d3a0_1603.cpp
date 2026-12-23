// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048d3a0_1603.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0048d3a0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [startup_network_00628c70]
        push 0
        push 0
        push 0x80000000
        mov ecx, dword ptr [eax + 0xc]
        push 0x80000000
        push 0xc5
        call application_network_message_0048c870
        ret
    }
}
}
