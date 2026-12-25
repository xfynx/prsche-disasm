// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00414b10_2094.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00414b10(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, void* out5, void* out6, void* out7, unsigned int flag8) {
    __asm {
        cmp dword ptr [startup_sequence_word_00606ac4], 0xf
        jle L_00414b10_091
        fld dword ptr [esp + 0xc]
        call audio_stream_ftol_005a0f98
        cdq
        and edx, 0xf
        add eax, edx
        sar eax, 4
        cmp eax, 0x14
        jl L_00414b10_029
        mov eax, 0x13
L_00414b10_029:
        mov ecx, dword ptr [esp + 0x20]
        test ecx, ecx
        je L_00414b10_033
        xor eax, eax
L_00414b10_033:
        mov ecx, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [esp + 8]
        lea ecx, [ecx + ecx*4]
        imul esi, dword ptr [esp + 0x14]
        movsx eax, byte ptr [eax + ecx*4 + lod_index_table_005cc770]
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [eax*4 + lod_weight_table_005cc700]
        mov dword ptr [ecx], edx
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [eax*4 + lod_scale_table_005cc738]
        mov dword ptr [ecx], edx
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [eax*4 + lod_inverse_table_005cc71c]
        mov dword ptr [ecx], edx
        mov ecx, dword ptr [eax*4 + lod_mask_table_005cc754]
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        cdq
        sub eax, edx
        sar eax, 1
        add esi, eax
        xor eax, eax
        and esi, ecx
        cmp esi, ecx
        pop esi
        sete al
        ret
L_00414b10_091:
        mov edx, dword ptr [esp + 0x14]
        mov eax, dword ptr [lod_default_bits_005cc718]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [edx], eax
        mov edx, dword ptr [esp + 0x18]
        fld dword ptr [lod_default_scale_bits_005cc750]
        fstp dword ptr [ecx]
        mov eax, dword ptr [lod_default_one_005cc734]
        mov dword ptr [edx], eax
        mov eax, 1
        ret
    }
}
}
