// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00426a80_1688.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00426a80(unsigned char flag) {
    __asm {
        mov ecx, dword ptr [sim_obj_0060ca58]
        push ebx
        push esi
        push edi
        call sink_0042e030
        mov ecx, dword ptr [sim_obj_0060ca0c]
        call sink_00436f60
        mov al, byte ptr [esp + 0x10]
        test al, al
        jne L_00426a80_0d0
        mov eax, dword ptr [startup_object_count_005e8ae8]
        xor esi, esi
        xor edi, edi
        cmp eax, esi
        mov dword ptr [data_0060ca6c], esi
        mov byte ptr [data_0060ca70], 0
        mov dword ptr [data_0060ca98], esi
        mov byte ptr [data_0060ca78], 0
        jle L_00426a80_0a0
        push ebp
        mov ebx, offset data_005e778c
        jmp L_00426a80_056
L_00426a80_054:
        xor esi, esi
L_00426a80_056:
        mov dword ptr [edi*4 + data_0060c9c8], esi
        mov esi, dword ptr [edi*4 + data_005e8b34]
        add esi, 0x4e4
        mov ebp, 0xa
L_00426a80_06f:
        fild dword ptr [edi*4 + data_0060c9c8]
        fadd dword ptr [esi]
        call audio_stream_ftol_005a0f98
        add esi, 4
        dec ebp
        mov dword ptr [edi*4 + data_0060c9c8], eax
        jne L_00426a80_06f
        mov eax, dword ptr [startup_object_count_005e8ae8]
        mov byte ptr [ebx], 0
        inc edi
        add ebx, 0x258
        cmp edi, eax
        jl L_00426a80_054
        xor esi, esi
        pop ebp
L_00426a80_0a0:
        mov ecx, dword ptr [sim_obj_0060ca1c]
        mov dword ptr [data_0060ca04], esi
        call sink_00431850
        mov ecx, dword ptr [sim_obj_0060ca50]
        cmp ecx, esi
        je L_00426a80_0c0
        call sink_00429830
L_00426a80_0c0:
        mov dword ptr [data_0060ca90], esi
        mov dword ptr [data_0060ca94], esi
        pop edi
        pop esi
        pop ebx
        ret
L_00426a80_0d0:
        cmp dword ptr [data_006573e8], 3
        jne L_00426a80_0e9
        mov eax, dword ptr [data_0065741c]
        push eax
        call callee_0048d7f0
        add esp, 4
        jmp L_00426a80_0fc
L_00426a80_0e9:
        mov ecx, dword ptr [data_0065741c]
        mov edx, dword ptr [ecx*4 + data_005e8e2c]
        mov eax, dword ptr [edx + 0xcd4]
L_00426a80_0fc:
        mov dword ptr [data_0060ca6c], eax
        mov eax, dword ptr [data_0060ca98]
        xor ebx, ebx
        cmp eax, ebx
        je L_00426a80_18a
        mov eax, dword ptr [startup_object_count_005e8ae8]
        xor edi, edi
        cmp eax, ebx
        jle L_00426a80_18a
        mov eax, offset data_005e8e2c
L_00426a80_11c:
        mov esi, dword ptr [eax]
        mov ecx, dword ptr [data_0060ca98]
        cmp dword ptr [esi + 0xcd4], ecx
        jne L_00426a80_17c
        mov edx, dword ptr [data_0065741c]
        mov esi, dword ptr [esi + 0xb48]
        mov ecx, dword ptr [edx*4 + data_005e8e2c]
        mov edx, dword ptr [ecx + 0xb48]
        mov dword ptr [ecx + 0xb48], esi
        mov ecx, dword ptr [eax]
        mov dword ptr [ecx + 0xb48], edx
        mov edx, dword ptr [data_0065741c]
        mov esi, dword ptr [eax]
        mov ecx, dword ptr [edx*4 + data_005e8e2c]
        mov esi, dword ptr [esi + 0xcd4]
        mov edx, dword ptr [ecx + 0xcd4]
        mov dword ptr [ecx + 0xcd4], esi
        mov ecx, dword ptr [eax]
        mov dword ptr [ecx + 0xcd4], edx
L_00426a80_17c:
        mov ecx, dword ptr [startup_object_count_005e8ae8]
        inc edi
        add eax, 4
        cmp edi, ecx
        jl L_00426a80_11c
L_00426a80_18a:
        mov al, byte ptr [data_0060ca70]
        test al, al
        jne L_00426a80_1ec
        mov al, byte ptr [data_0060ca78]
        test al, al
        jne L_00426a80_1ec
        mov al, byte ptr [data_0060ca10]
        test al, al
        jne L_00426a80_1ec
        cmp dword ptr [data_0060ca6c], ebx
        jne L_00426a80_1b6
        cmp dword ptr [data_006573e8], 9
        jne L_00426a80_1e3
L_00426a80_1b6:
        cmp dword ptr [data_006573e8], 4
        jne L_00426a80_1cf
        call sink_00427660
        mov ecx, dword ptr [sim_obj_0060ca54]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 8]
L_00426a80_1cf:
        mov ecx, dword ptr [sim_obj_0060ca5c]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 8]
        push ebx
        call sink_00426c90
        add esp, 4
L_00426a80_1e3:
        mov byte ptr [data_0060ca70], 1
        jmp L_00426a80_1f3
L_00426a80_1ec:
        mov byte ptr [data_0060ca10], 0
L_00426a80_1f3:
        pop edi
        mov dword ptr [data_0060ca90], ebx
        mov dword ptr [data_0060ca94], ebx
        pop esi
        mov byte ptr [data_0060ca78], 0
        pop ebx
        ret
    }
}
}
