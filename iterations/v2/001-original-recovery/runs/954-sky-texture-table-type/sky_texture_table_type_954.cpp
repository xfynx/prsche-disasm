// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045fae0 (32B), 00460c60 (13B), 00460d40 (42B) and 0045e640 (31B).
// Literal transcriptions; only the two child calls and the vtable store are
// bound to canonical identities.
#include "sky_texture_table_type_954.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 0045fae0..0045faff, 32B. ECX=descriptor, returns the advanced text pointer.
__declspec(naked) unsigned int __fastcall sky_vertex_parse_word_0045fae0(void*, void*) {
    __asm {
        push edi
        mov edx, ecx
        L_003_0045fae0:
        mov edi, dword ptr [edx + 8]
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        mov edi, dword ptr [edx + 8]
        not ecx
        add edi, ecx
        mov eax, edi
        mov dword ptr [edx + 8], edi
        cmp byte ptr [eax], 0x23
        je L_003_0045fae0
        pop edi
        ret
    }
}

// 00460c60..00460c6c, 13B.
__declspec(naked) unsigned int __fastcall scene_flare_slot_00460c60(void*, void*, std::uint32_t) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push eax
        call scene_sky_find_name_00460b50
        ret 4
    }
}

// 0046040d..00460d69
__declspec(naked) void __fastcall sky_grid_slot_00460d40(void*, void*, std::uint32_t) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx + eax*4 + 8]
        push ecx
        call render_resource_node_format_00556690
        add esp, 4
        cmp eax, 3
        je L_025_00460d40
        cmp eax, 4
        je L_025_00460d40
        cmp eax, 5
        je L_025_00460d40
        xor al, al
        ret 4
        L_025_00460d40:
        mov al, 1
        ret 4
    }
}

// 0045e640..0045e65e, 31B.
__declspec(naked) void* __fastcall sky_block_construct_0045e640(void*, void*, void*, std::uint32_t) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [eax + 0xc], ecx
        add ecx, 0x10
        mov dword ptr [eax], offset sky_texture_vtable_005b3ef4
        mov dword ptr [eax + 8], ecx
        ret 8
    }
}

} // namespace porsche
