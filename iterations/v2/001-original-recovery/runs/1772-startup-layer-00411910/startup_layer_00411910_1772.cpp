// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00411910_1772.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00411910() {
    __asm {
        mov eax, dword ptr [fe_input_device_count_005e8e5c]
        push esi
        xor esi, esi
        mov dword ptr [data_005e8e58], 0
        test eax, eax
        jle L_00411910_0c2
L_00411910_01a:
        mov al, byte ptr [esi + fe_input_devices_005e8e60]
        cmp al, 0xff
        jle L_00411910_0b4
        push eax
        call sink_00411860
        mov eax, dword ptr [frame_reset_word_00606a90]
        add esp, 4
        test eax, eax
        je L_00411910_0b4
        push 0xf
        call sink_00533010
        add esp, 4
        test eax, eax
        jne L_00411910_0b4
        movsx eax, byte ptr [esi + fe_input_devices_005e8e60]
        lea eax, [eax + eax*4]
        mov ecx, dword ptr [eax*8 + data_005e8ea4]
        mov eax, dword ptr [ecx + 4]
        cmp eax, 0x7f
        jge L_00411910_06a
        mov eax, dword ptr [data_005e8e58]
        or al, 4
        jmp L_00411910_078
L_00411910_06a:
        cmp eax, 0x17d
        jle L_00411910_07d
        mov eax, dword ptr [data_005e8e58]
        or al, 8
L_00411910_078:
        mov dword ptr [data_005e8e58], eax
L_00411910_07d:
        mov eax, dword ptr [ecx + 8]
        cmp eax, 0x7f
        jge L_00411910_08e
        mov eax, dword ptr [data_005e8e58]
        or al, 1
        jmp L_00411910_09c
L_00411910_08e:
        cmp eax, 0x17d
        jle L_00411910_0a1
        mov eax, dword ptr [data_005e8e58]
        or al, 2
L_00411910_09c:
        mov dword ptr [data_005e8e58], eax
L_00411910_0a1:
        add ecx, 0x34
        test ecx, ecx
        je L_00411910_0b4
        mov eax, dword ptr [data_005e8e58]
        or al, 0x10
        mov dword ptr [data_005e8e58], eax
L_00411910_0b4:
        mov eax, dword ptr [fe_input_device_count_005e8e5c]
        inc esi
        cmp esi, eax
        jl L_00411910_01a
L_00411910_0c2:
        pop esi
        ret
    }
}
}
