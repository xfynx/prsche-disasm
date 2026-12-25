// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00411860_2080.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00411860(unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        and eax, 0xff
        push 6
        push eax
        lea esi, [eax + eax*4]
        shl esi, 3
        call fe_input_getstate_00532e10
        mov dword ptr [esi + data_005e8e80+0x24], eax
        add eax, 4
        mov dword ptr [esi + data_005e8e80+0x0], eax
        mov eax, dword ptr [esi + data_005e8e80+0x24]
        add eax, 8
        add esp, 8
        mov dword ptr [esi + data_005e8e80+0x4], eax
        mov ecx, dword ptr [esi + data_005e8e80+0x24]
        add ecx, 0xc
        mov dword ptr [esi + data_005e8e80+0x8], ecx
        mov edx, dword ptr [esi + data_005e8e80+0x24]
        add edx, 0x10
        mov dword ptr [esi + data_005e8e80+0xc], edx
        mov eax, dword ptr [esi + data_005e8e80+0x24]
        add eax, 0x14
        mov dword ptr [esi + data_005e8e80+0x10], eax
        mov ecx, dword ptr [esi + data_005e8e80+0x24]
        add ecx, 0x18
        mov dword ptr [esi + data_005e8e80+0x14], ecx
        mov edx, dword ptr [esi + data_005e8e80+0x24]
        add edx, 0x1c
        mov dword ptr [esi + data_005e8e80+0x18], edx
        mov eax, dword ptr [esi + data_005e8e80+0x24]
        add eax, 0x20
        mov dword ptr [esi + data_005e8e80+0x1c], eax
        mov ecx, dword ptr [esi + data_005e8e80+0x24]
        add ecx, 0x24
        mov dword ptr [esi + data_005e8e80+0x20], ecx
        pop esi
        ret
    }
}
}
