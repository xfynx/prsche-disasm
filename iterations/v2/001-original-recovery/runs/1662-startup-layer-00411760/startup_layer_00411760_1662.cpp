// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00411760_1662.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00411760(void* self, void* unused_edx) {
    __asm {
        xor eax, eax
        mov dword ptr [data_005e9908], 0x103
        mov dword ptr [data_005e990c], eax
        mov dword ptr [data_005e98ec], 0xc804
        mov dword ptr [data_005e98f0], 0xd004
        mov dword ptr [data_005e98f4], 0xcb04
        mov dword ptr [data_005e98f8], 0xcd04
        mov dword ptr [data_005e98fc], 0x1c04
        mov dword ptr [data_005e9920], 0x3b03
        mov dword ptr [data_005e9918], 0x3c03
        mov dword ptr [data_005e9914], 0x3d03
        mov dword ptr [data_005e9910], 0x3e03
        mov dword ptr [data_005e9948], 0x3f03
        mov dword ptr [data_005e994c], 0x203
        mov dword ptr [data_005e9950], 0x4003
        mov dword ptr [data_005e9954], 0x4103
        mov dword ptr [data_005e9964], 0x4203
        mov dword ptr [data_005e970c], 0x4303
        mov dword ptr [data_005e992c], 0x4403
        mov dword ptr [data_005e9924], 0x5703
        mov dword ptr [data_005e9928], 0x5803
        mov dword ptr [data_005e995c], 0x4a03
        mov dword ptr [data_005e9960], 0x4e03
        mov dword ptr [data_005e9958], 0xf03
        mov dword ptr [data_005e991c], 0x4001903
        mov dword ptr [data_005e98e8], eax
        ret
    }
}
}
