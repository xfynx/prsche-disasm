// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0058f5d0_2028.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0058f5d0() {
    __asm {
        push ecx
        mov eax, dword ptr [audio_ds_device_006ad760]
        test eax, eax
        jne L_0058f5d0_00e
        xor eax, eax
        pop ecx
        ret
L_0058f5d0_00e:
        mov eax, dword ptr [audio_ds_buffers_006ad768]
        lea edx, [esp]
        push 0
        push edx
        mov ecx, dword ptr [eax]
        push eax
        call dword ptr [ecx + 0x10]
        test eax, eax
        je L_0058f5d0_028
        xor eax, eax
        pop ecx
        ret
L_0058f5d0_028:
        mov eax, dword ptr [esp]
        mov cl, byte ptr [data_006b48e4]
        shr eax, 1
        test cl, cl
        jne L_0058f5d0_048
        mov ecx, dword ptr [audio_backend_channel_count_006b48dc]
        xor edx, edx
        and ecx, 0xff
        div ecx
L_0058f5d0_048:
        mov ecx, dword ptr [data_006ad78c]
        sub ecx, eax
        jns L_0058f5d0_058
        add ecx, dword ptr [data_006ad7b4]
L_0058f5d0_058:
        lea eax, [ecx + ecx*4]
        xor ecx, ecx
        mov cx, word ptr [audio_voice_limit_006b48da]
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        shl eax, 3
        cdq
        idiv ecx
        pop ecx
        ret
    }
}
}
