// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004036f0_1551.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_frame_call_004036f0(void* self, void* unused_edx) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x20
        push esi
        mov esi, ecx
        push edi
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        push eax
        push ecx
        call startup_403e40_call_0040e6e0
        fsub dword ptr [esi + 0xc]
        mov ecx, dword ptr [track_road_data_00628bc0]
        add esp, 8
        fmul dword ptr [esi]
        fadd dword ptr [esi + 0xc]
        fst dword ptr [esi + 0xc]
        fmul dword ptr [startup_scale_005b2420]
        fstp dword ptr [ebp - 4]
        fld dword ptr [ebp - 4]
        fistp dword ptr [ebp - 8]
        mov edx, dword ptr [esi + 4]
        push -1
        movsx eax, word ptr [edx + 8]
        mov edx, dword ptr [ebp - 8]
        push edx
        push eax
        call track_segment_advance_004817d0
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [esi + 8]
        mov dword ptr [esi + 0x10], eax
        lea eax, [ebp - 0x20]
        add ecx, 0x330
        push eax
        add edx, 0x330
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        lea eax, [ebp - 0x14]
        lea edi, [esi + 0x14]
        push eax
        lea ecx, [ebp - 0x20]
        push edi
        push ecx
        push 1
        call vec3_sub_batch_00532330
        fld dword ptr [ebp - 0x14]
        fmul dword ptr [esi]
        mov eax, dword ptr [esi + 4]
        lea edx, [esi + 0x20]
        push edx
        add eax, 0x330
        fadd dword ptr [edi]
        push edi
        push eax
        push 1
        fstp dword ptr [edi]
        fld dword ptr [ebp - 0x10]
        fmul dword ptr [esi]
        fadd dword ptr [esi + 0x18]
        fstp dword ptr [esi + 0x18]
        fld dword ptr [ebp - 0xc]
        fmul dword ptr [esi]
        fadd dword ptr [esi + 0x1c]
        fstp dword ptr [esi + 0x1c]
        call vec3_add_batch_00532300
        mov ecx, dword ptr [esi + 8]
        mov eax, dword ptr [esi + 4]
        fld dword ptr [ecx + 0xed0]
        fsub dword ptr [eax + 0xed0]
        fsub dword ptr [esi + 0x2c]
        fmul dword ptr [esi]
        fadd dword ptr [esi + 0x2c]
        fst dword ptr [esi + 0x2c]
        fadd dword ptr [eax + 0xed0]
        mov eax, dword ptr [esi + 0x10]
        fst dword ptr [ebp - 8]
        mov edx, dword ptr [ebp - 8]
        fstp dword ptr [esi + 0x30]
        push edx
        push eax
        call startup_40eb20_call_0040eb20
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esi + 0x34], eax
        add esp, 0x38
        fld dword ptr [ecx + 0xec0]
        fsub dword ptr [esi + 0x38]
        pop edi
        fmul dword ptr [esi]
        fadd dword ptr [esi + 0x38]
        fstp dword ptr [esi + 0x38]
        pop esi
        mov esp, ebp
        pop ebp
        ret
    }
}
}
