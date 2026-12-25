// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00419f90_2236.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00419f90(const void* record, const std::uint32_t* block) {
    __asm {
        push ecx
        mov eax, dword ptr [data_0060c7f4]
        mov ecx, dword ptr [esp + 8]
        push ebx
        push ebp
        mov edx, dword ptr [ecx]
        push esi
        lea esi, [eax*4]
        push edi
        mov edi, dword ptr [startup_pool_0060ab10.at_ab18]
        mov eax, esi
        shl eax, 4
        mov dword ptr [eax + edi], edx
        mov edi, dword ptr [startup_pool_0060ab10.at_ab18]
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + edi + 4], edx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        lea edi, [esi + 1]
        mov dword ptr [eax + edx + 8], 0
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov dword ptr [eax + edx + 0xc], 0x3f800000
        mov ebp, dword ptr [startup_pool_0060ab10.at_ab18]
        mov ebx, dword ptr [ecx + 0x10]
        mov edx, edi
        shl edx, 4
        mov dword ptr [edx + ebp], ebx
        mov ebx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov edx, dword ptr [ecx + 0x14]
        mov dword ptr [eax + ebx + 0x14], edx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov dword ptr [eax + edx + 0x18], 0
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov dword ptr [eax + edx + 0x1c], 0x3f800000
        mov ebp, dword ptr [startup_pool_0060ab10.at_ab18]
        mov ebx, dword ptr [ecx + 0x20]
        lea edx, [esi + 2]
        mov dword ptr [esp + 0x18], edx
        shl edx, 4
        mov dword ptr [edx + ebp], ebx
        mov ebx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov edx, dword ptr [ecx + 0x24]
        mov dword ptr [eax + ebx + 0x24], edx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov dword ptr [eax + edx + 0x28], 0
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov dword ptr [eax + edx + 0x2c], 0x3f800000
        mov ebp, dword ptr [startup_pool_0060ab10.at_ab18]
        mov ebx, dword ptr [ecx + 0x30]
        lea edx, [esi + 3]
        mov dword ptr [esp + 0x10], edx
        shl edx, 4
        mov dword ptr [edx + ebp], ebx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov ecx, dword ptr [ecx + 0x34]
        mov ebx, dword ptr [esp + 0x18]
        mov dword ptr [eax + edx + 0x34], ecx
        mov ecx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov ebp, dword ptr [esp + 0x10]
        mov dword ptr [eax + ecx + 0x38], 0
        mov edx, dword ptr [startup_pool_0060ab10.at_ab18]
        mov dword ptr [eax + edx + 0x3c], 0x3f800000
        mov eax, dword ptr [esp + 0x1c]
        mov edx, dword ptr [startup_pool_0060ab10.at_ab10]
        mov ecx, dword ptr [eax]
        mov dword ptr [edx + esi*4], ecx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab10]
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [edx + edi*4], ecx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab10]
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [edx + ebx*4], ecx
        mov ecx, dword ptr [startup_pool_0060ab10.at_ab10]
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [ecx + ebp*4], eax
        call sink_00420e00
        test al, al
        je L_00419f90_166
        lea edx, [esi + 4]
        mov eax, esi
        cmp esi, edx
        jge L_00419f90_166
L_00419f90_156:
        mov ecx, dword ptr [startup_pool_0060ab10.at_ab10]
        or byte ptr [ecx + eax*4 + 3], 0xff
        inc eax
        cmp eax, edx
        jl L_00419f90_156
L_00419f90_166:
        mov eax, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov edx, dword ptr [data_005b2838]
        mov dword ptr [eax + esi*8], edx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov ecx, dword ptr [data_005b283c]
        mov dword ptr [edx + esi*8 + 4], ecx
        mov ecx, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov eax, dword ptr [data_005b2840]
        mov dword ptr [ecx + edi*8], eax
        mov eax, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov edx, dword ptr [data_005b2844]
        mov dword ptr [eax + edi*8 + 4], edx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov ecx, dword ptr [data_005b2848]
        pop edi
        mov dword ptr [edx + ebx*8], ecx
        mov ecx, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov eax, dword ptr [data_005b284c]
        pop esi
        mov dword ptr [ecx + ebx*8 + 4], eax
        mov eax, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov edx, dword ptr [data_005b2850]
        mov dword ptr [eax + ebp*8], edx
        mov edx, dword ptr [startup_pool_0060ab10.at_ab1c]
        mov ecx, dword ptr [data_005b2854]
        mov dword ptr [edx + ebp*8 + 4], ecx
        mov eax, dword ptr [data_0060c7f4]
        inc eax
        pop ebp
        mov dword ptr [data_0060c7f4], eax
        pop ebx
        pop ecx
        ret
    }
}
}
