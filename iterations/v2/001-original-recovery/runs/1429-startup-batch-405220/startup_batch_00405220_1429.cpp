// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00405220_1429.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall startup_403e40_call_00405220(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        mov esi, ecx
        xor ebx, ebx
        push edi
        mov eax, dword ptr [esi + 0x58]
        mov dword ptr [esp + 0x10], ebx
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [esi + 0x20]
        cmp eax, 1
        mov dword ptr [esp + 0x14], 0x461c4000
        je L_00405220_20b
        cmp eax, 4
        je L_00405220_20b
        cmp eax, 2
        je L_00405220_20b
        cmp dword ptr [startup_object_count_005e8ae8], ebx
        jle L_00405220_0da
        mov ebp, offset startup_object_list_005e8e2c
L_00405220_04d:
        mov ecx, dword ptr [ebp]
        mov edx, dword ptr [ecx + 0x520]
        mov edi, dword ptr [edx*4 + view_slot_objects_005e6774]
        mov eax, dword ptr [edi + 0x78]
        test eax, eax
        jne L_00405220_068
        xor edx, edx
        jmp L_00405220_074
L_00405220_068:
        mov eax, dword ptr [esi + 0x18]
        mov ecx, dword ptr [edi + 0x9c]
        mov edx, dword ptr [ecx + eax*4]
L_00405220_074:
        mov eax, dword ptr [esi + 0x18]
        mov ecx, dword ptr [edi + eax*4 + 0x70]
        mov eax, dword ptr [esi + 0x58]
        test eax, eax
        je L_00405220_087
        cmp eax, edi
        jne L_00405220_087
        dec ecx
L_00405220_087:
        cmp ecx, edx
        jge L_00405220_0c1
        mov eax, dword ptr [edi + 4]
        mov ecx, dword ptr [esi + 4]
        push eax
        push ecx
        call startup_403e40_call_0040e6e0
        fcom dword ptr [const_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00405220_0aa
        fchs
L_00405220_0aa:
        fcom dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 1
        je L_00405220_0bf
        fstp dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x10], edi
        jmp L_00405220_0c1
L_00405220_0bf:
        fstp st(0)
L_00405220_0c1:
        mov eax, dword ptr [startup_object_count_005e8ae8]
        inc ebx
        add ebp, 4
        cmp ebx, eax
        jl L_00405220_04d
        mov eax, dword ptr [esp + 0x10]
        test eax, eax
        jne L_00405220_14f
L_00405220_0da:
        mov eax, dword ptr [startup_object_count_005e8ae8]
        xor ebp, ebp
        test eax, eax
        jle L_00405220_1c9
        mov ebx, offset startup_object_list_005e8e2c
L_00405220_0ee:
        mov edx, dword ptr [ebx]
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [edx + 0x520]
        mov edi, dword ptr [eax*4 + view_slot_objects_005e6774]
        mov eax, dword ptr [edi + 4]
        push eax
        push ecx
        call startup_403e40_call_0040e6e0
        fcom dword ptr [const_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00405220_11c
        fchs
L_00405220_11c:
        fcom dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 1
        je L_00405220_138
        mov eax, dword ptr [edi + 0x78]
        test eax, eax
        je L_00405220_138
        fstp dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x10], edi
        jmp L_00405220_13a
L_00405220_138:
        fstp st(0)
L_00405220_13a:
        mov eax, dword ptr [startup_object_count_005e8ae8]
        inc ebp
        add ebx, 4
        cmp ebp, eax
        jl L_00405220_0ee
        mov eax, dword ptr [esp + 0x10]
        test eax, eax
        je L_00405220_1c9
L_00405220_14f:
        mov edx, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x10]
        cmp eax, edx
        je L_00405220_1c9
        mov ecx, dword ptr [esi + 0x58]
        test ecx, ecx
        je L_00405220_179
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00405220_179:
        mov ecx, dword ptr [esp + 0x10]
        test ecx, ecx
        jne L_00405220_18a
        cmp dword ptr [esi + 0x20], 1
        je L_00405220_18a
        mov dword ptr [esi + 0x20], ecx
L_00405220_18a:
        test ecx, ecx
        mov dword ptr [esi + 0x58], ecx
        je L_00405220_1ac
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403bd0
        mov ecx, dword ptr [esp + 0x10]
L_00405220_1ac:
        mov eax, dword ptr [esi + 0x18]
        mov ecx, dword ptr [ecx + 0x9c]
        pop edi
        mov edx, dword ptr [ecx + eax*4 + 0x18]
        mov eax, 1
        mov dword ptr [esi + 0x68], edx
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_00405220_1c9:
        mov eax, dword ptr [esp + 0x18]
        test eax, eax
        je L_00405220_20b
        mov eax, dword ptr [esp + 0x10]
        test eax, eax
        jne L_00405220_20b
        mov ecx, dword ptr [esi + 0x58]
        test ecx, ecx
        je L_00405220_1f7
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esi + 4]
        push eax
        mov eax, dword ptr [edx + 0x520]
        mov edx, dword ptr [esi + 0x1c]
        push eax
        push edx
        call startup_403e40_call_00403ba0
L_00405220_1f7:
        cmp dword ptr [esi + 0x20], 1
        je L_00405220_204
        mov dword ptr [esi + 0x20], 0
L_00405220_204:
        mov dword ptr [esi + 0x58], 0
L_00405220_20b:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        add esp, 0xc
        ret
    }
}
}
