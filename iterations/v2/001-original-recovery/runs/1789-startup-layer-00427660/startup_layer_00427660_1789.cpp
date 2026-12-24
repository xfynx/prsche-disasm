// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00427660_1789.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00427660() {
    __asm {
        mov ecx, dword ptr [data_006577d4]
        mov eax, dword ptr [startup_object_count_005e8ae8]
        sub esp, 0x10
        inc ecx
        mov dword ptr [data_006577d4], ecx
        push edi
        xor edi, edi
        test eax, eax
        jle L_00427660_164
        push ebx
        push ebp
        push esi
L_00427660_023:
        mov ebp, dword ptr [edi*4 + data_005e8e2c]
        mov ecx, dword ptr [edi*4 + data_006576f8]
        mov byte ptr [esp + 0x13], 1
        mov dword ptr [esp + 0x14], 0
        mov esi, dword ptr [ebp + 0xcd4]
        lea ebx, [ebp + 0xc98]
        dec esi
        mov dword ptr [esp + 0x18], 0xa
        mov eax, dword ptr [esi*4 + data_006576d8]
        add ecx, eax
        lea eax, [esi*4 + data_0065771c]
        mov dword ptr [edi*4 + data_006576f8], ecx
        mov dword ptr [esp + 0x1c], eax
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [edi*4 + data_00657740]
        add eax, ecx
        mov dword ptr [edi*4 + data_00657740], eax
L_00427660_080:
        fild dword ptr [esp + 0x14]
        fadd dword ptr [ebx]
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esp + 0x18]
        add ebx, 4
        dec ecx
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], ecx
        jne L_00427660_080
        cmp eax, dword ptr [edi*4 + data_0060c9c8]
        jle L_00427660_0b1
        xor bl, bl
        mov byte ptr [ebp + 0xcc0], 1
        jmp L_00427660_0b5
L_00427660_0b1:
        mov bl, byte ptr [esp + 0x13]
L_00427660_0b5:
        xor eax, eax
        test bl, bl
        je L_00427660_0f7
        sub esi, eax
        je L_00427660_0eb
        dec esi
        je L_00427660_0d8
        dec esi
        jne L_00427660_0f0
        fild dword ptr [data_0065773c]
        fmul dword ptr [audio_coded_quarter_005b2468]
        call audio_stream_ftol_005a0f98
        jmp L_00427660_0f0
L_00427660_0d8:
        fild dword ptr [data_0065773c]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        call audio_stream_ftol_005a0f98
        jmp L_00427660_0f0
L_00427660_0eb:
        mov eax, dword ptr [data_0065773c]
L_00427660_0f0:
        add dword ptr [edi*4 + data_00657740], eax
L_00427660_0f7:
        cmp edi, dword ptr [data_0065741c]
        jne L_00427660_136
        mov edx, dword ptr [esp + 0x1c]
        test bl, bl
        mov ecx, dword ptr [edx]
        mov edx, dword ptr [data_00657780]
        mov dword ptr [edx*4 + data_00657784], ecx
        je L_00427660_125
        mov ecx, dword ptr [data_00657780]
        mov dword ptr [ecx*4 + data_006577ac], eax
        jmp L_00427660_136
L_00427660_125:
        mov edx, dword ptr [data_00657780]
        mov dword ptr [edx*4 + data_006577ac], 0
L_00427660_136:
        mov eax, dword ptr [edi*4 + data_005e8e2c]
        mov edx, dword ptr [edi*4 + data_006577e8]
        mov ecx, dword ptr [eax + 0xcd8]
        mov eax, dword ptr [startup_object_count_005e8ae8]
        add edx, ecx
        mov dword ptr [edi*4 + data_006577e8], edx
        inc edi
        cmp edi, eax
        jl L_00427660_023
        pop esi
        pop ebp
        pop ebx
L_00427660_164:
        pop edi
        add esp, 0x10
        ret
    }
}
}
