// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00433830_1673.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00433830(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [startup_gate_flag_00657494]
        push ebx
        neg eax
        push ebp
        push esi
        sbb eax, eax
        push edi
        and al, 0xe7
        push 1
        push 1
        add eax, 0x46ee
        push 1
        mov esi, ecx
        push eax
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b3294]
        mov edx, dword ptr [data_005b3290]
        add esp, 8
        push eax
        push offset application_object_heap_name_005e8e50
        push ecx
        push edx
        mov ecx, esi
        call sink_0041a510
        lea edi, [esi + 0x128]
        push 0x46bf
        mov byte ptr [esi + 0x124], 0
        mov byte ptr [esi + 0x125], 0
        mov byte ptr [esi + 0x126], 0
        mov dword ptr [esi], offset data_005b32b0
        mov dword ptr [edi], offset data_005b32a8
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x12c], eax
        push 0x46c0
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x130], eax
        push 0x46c2
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x134], eax
        lea eax, [esp + 0x10]
        mov ecx, esi
        push eax
        call sink_0041b100
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov eax, dword ptr [data_005b3290]
        mov ebp, ecx
        add eax, ecx
        mov ecx, dword ptr [data_005b3294]
        add ecx, edx
        push 0x7b0
        mov ebx, edx
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], ecx
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00433830_131
        push edi
        push offset data_005b3298
        push 8
        push 4
        sub esp, 0x10
        mov ecx, dword ptr [esp + 0x38]
        mov edx, esp
        mov dword ptr [edx], ebp
        mov dword ptr [edx + 4], ebx
        mov dword ptr [edx + 8], ecx
        mov ecx, dword ptr [esp + 0x3c]
        mov dword ptr [edx + 0xc], ecx
        mov ecx, eax
        call sink_0042e8b0
        mov dword ptr [esi + 0x120], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
L_00433830_131:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x120], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
    }
}
}
