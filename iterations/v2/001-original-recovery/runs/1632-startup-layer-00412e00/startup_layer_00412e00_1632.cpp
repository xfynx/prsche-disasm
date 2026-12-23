// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00412e00_1632.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00412e00(void*, void*) {
    __asm {
        push edi
        call sink_00532b80
        call sink_00411680
        mov ecx, 0xd0
        xor eax, eax
        mov edi, offset data_005e9668
        rep stosd
        mov ecx, 0x24
        mov edi, offset data_005e95d4
        rep stosd
        xor ecx, ecx
        mov dword ptr [data_005e95cc], eax
        mov dword ptr [data_005e99bc], ecx
        mov edi, offset data_005e954c
        mov dword ptr [data_005e99c0], ecx
        mov ecx, 0x20
        rep stosd
        mov dword ptr [data_005e95d0], eax
        mov word ptr [data_005e9548], ax
        mov eax, offset data_005e9668
        pop edi
        ret
    }
}
}
