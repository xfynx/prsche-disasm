// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00431860_1680.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00431860(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x10
        push ebx
        push ebp
        push esi
        push edi
        push 1
        push 1
        push 1
        mov esi, ecx
        push 0x46d4
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b31e0]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b31e4]
        push offset application_object_heap_name_005e8e50
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        lea edi, [esi + 0x1a8]
        push 0x46bf
        mov byte ptr [esi + 0x1a4], 0
        mov dword ptr [esi], 0x5b3210
        mov dword ptr [edi], 0x5b3208
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x1ac], eax
        push 0x46cf
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x1b0], eax
        push 0x46f1
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        lea ebx, [esi + 0x1b8]
        mov dword ptr [esi + 0x1b4], eax
        push 0x46bf
        mov dword ptr [ebx], 0x5b3208
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x1bc], eax
        push 0x46f2
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x1c0], eax
        push 0x46f1
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        lea edx, [esp + 0x10]
        mov ecx, esi
        mov dword ptr [esi + 0x1c4], eax
        push edx
        call sink_0041b100
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [eax]
        mov eax, edx
        mov ebp, ecx
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [data_005b31e0]
        add eax, ecx
        mov ecx, dword ptr [data_005b31e4]
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [data_006577e4]
        add ecx, edx
        push 0x7b0
        mov dword ptr [esp + 0x20], ecx
        test eax, eax
        je L_00431860_149
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00431860_184
        push ebx
        push offset data_005b31f8
        jmp L_00431860_15b
L_00431860_149:
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00431860_184
        push edi
        push offset data_005b31e8
L_00431860_15b:
        push 8
        push 4
        mov ecx, dword ptr [esp + 0x24]
        sub esp, 0x10
        mov edx, esp
        mov dword ptr [edx], ebp
        mov dword ptr [edx + 4], ecx
        mov ecx, dword ptr [esp + 0x38]
        mov dword ptr [edx + 8], ecx
        mov ecx, dword ptr [esp + 0x3c]
        mov dword ptr [edx + 0xc], ecx
        mov ecx, eax
        call sink_0042e8b0
        jmp L_00431860_186
L_00431860_184:
        xor eax, eax
L_00431860_186:
        push 0x6c
        mov dword ptr [esi + 0x1a0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00431860_1b1
        mov ecx, eax
        call sink_00436860
        mov dword ptr [esi + 0x1e8], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
L_00431860_1b1:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x1e8], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
    }
}
}
