// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048eb20_2013.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0048eb20(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebp
        push esi
        mov esi, ecx
        push edi
        cmp dword ptr [esi + 0xdc], -1
        jle L_0048eb20_29c
        mov eax, dword ptr [global_00657408]
        test eax, eax
        jne L_0048eb20_29c
        mov al, byte ptr [esi + 0xbc]
        test al, al
        jne L_0048eb20_29c
        mov ecx, dword ptr [startup_tag_005e99dc]
        mov eax, ecx
        and eax, 0xff
        shr eax, 3
        je L_0048eb20_078
        mov byte ptr [esp + 0xf], al
        lea eax, [esp + 0xf]
        lea ecx, [esp + 0x10]
        lea edi, [esi + 0x150]
        push eax
        push ecx
        mov ecx, edi
        call network_member_end_00529050
        push ecx
        mov ecx, esp
        push eax
        call network_member_copy_0050e140
        lea edx, [esp + 0x1c]
        mov ecx, edi
        push edx
        call callee_00490320
        mov ecx, dword ptr [startup_tag_005e99dc]
L_0048eb20_078:
        mov eax, dword ptr [esi + 0xec]
        test eax, eax
        jne L_0048eb20_253
        movsx eax, byte ptr [esi + 0x14c]
        movsx ecx, ch
        add eax, ecx
        xor ecx, ecx
        cdq
        sub eax, edx
        xor edx, edx
        mov dl, byte ptr [esi + 0x14d]
        lea ebp, [esi + 0xe8]
        sar eax, 1
        mov byte ptr [esi + 0x14c], al
        xor eax, eax
        mov al, byte ptr [startup_tag_005e99dc + 2]
        lea edi, [esi + 0x150]
        add eax, edx
        cdq
        sub eax, edx
        sar eax, 1
        mov byte ptr [esi + 0x14d], al
        mov cl, byte ptr [startup_tag_005e99dc + 3]
        xor eax, eax
        mov al, byte ptr [esi + 0x14e]
        add eax, ecx
        cdq
        sub eax, edx
        sar eax, 1
        mov byte ptr [esi + 0x14e], al
        mov dl, byte ptr [startup_tag_005e99dc]
        mov al, byte ptr [esi + 0x14f]
        and dl, 7
        or al, dl
        mov byte ptr [esi + 0x14f], al
        mov byte ptr [ebp], al
        mov eax, dword ptr [edi]
        cmp dword ptr [eax], eax
        je L_0048eb20_13e
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [esi + 0xec]
        mov edx, dword ptr [ecx]
        lea eax, [eax + esi + 0xe8]
        mov cl, byte ptr [edx + 8]
        mov dl, byte ptr [eax]
        shl cl, 3
        or dl, cl
        mov ecx, edi
        mov byte ptr [eax], dl
        lea edx, [esp + 0x14]
        push edx
        call network_services_begin_004c3150
        mov eax, dword ptr [eax]
        push ecx
        mov ecx, esp
        mov dword ptr [ecx], eax
        lea ecx, [esp + 0x14]
        push ecx
        mov ecx, edi
        call network_services_unlink_0048b660
L_0048eb20_13e:
        mov edx, dword ptr [esi + 0xec]
        inc edx
        mov dword ptr [esi + 0xec], edx
        mov eax, edx
        mov dl, byte ptr [esi + 0x14c]
        and dl, 0xfe
        shl dl, 1
        mov byte ptr [eax + esi + 0xe8], dl
        mov eax, dword ptr [esi + 0xec]
        mov cl, byte ptr [esi + 0x14d]
        mov dl, byte ptr [eax + esi + 0xe8]
        lea eax, [eax + esi + 0xe8]
        shr cl, 5
        and cl, 3
        add dl, cl
        mov byte ptr [eax], dl
        mov edx, dword ptr [esi + 0xec]
        inc edx
        mov dword ptr [esi + 0xec], edx
        mov eax, edx
        mov dl, byte ptr [esi + 0x14d]
        and dl, 0xfc
        shl dl, 3
        mov byte ptr [eax + esi + 0xe8], dl
        mov eax, dword ptr [esi + 0xec]
        mov cl, byte ptr [esi + 0x14e]
        mov dl, byte ptr [eax + esi + 0xe8]
        lea eax, [eax + esi + 0xe8]
        shr cl, 2
        and cl, 0x1f
        add dl, cl
        mov byte ptr [eax], dl
        mov ecx, dword ptr [esi + 0xec]
        mov al, byte ptr [esi + 0x105]
        inc ecx
        test al, al
        mov dword ptr [esi + 0xec], ecx
        je L_0048eb20_215
        mov edx, dword ptr [esi + 0xdc]
        mov cl, byte ptr [esi + edx + 0xfd]
        lea eax, [esi + edx + 0xfd]
        test cl, cl
        sete cl
        mov byte ptr [eax], cl
        call dword ptr [data_005b2080]
        mov edx, dword ptr [esi + 0xdc]
        mov dword ptr [esi + edx*4 + 0x108], eax
        mov byte ptr [esi + 0x105], 0
L_0048eb20_215:
        mov cl, byte ptr [ebp]
        lea eax, [esi + 0xfd]
        mov edx, dword ptr [esi + 8]
        push 3
        neg eax
        sbb al, al
        and cl, 0xfb
        and eax, 4
        push ebp
        add al, cl
        mov byte ptr [ebp], al
        mov eax, dword ptr [edx + 4]
        push eax
        call callee_0055d4d0
        mov eax, dword ptr [esi + 0xf4]
        add esp, 0xc
        inc eax
        mov dword ptr [esi + 0xf4], eax
        pop edi
        pop esi
        pop ebp
        add esp, 0xc
        ret
L_0048eb20_253:
        mov byte ptr [esi + 0x14c], ch
        mov cl, byte ptr [startup_tag_005e99dc + 2]
        mov byte ptr [esi + 0x14d], cl
        mov dl, byte ptr [startup_tag_005e99dc + 3]
        mov byte ptr [esi + 0x14e], dl
        mov al, byte ptr [startup_tag_005e99dc]
        and al, 7
        mov dword ptr [esi + 0xec], 0
        mov byte ptr [esi + 0x14f], al
        mov eax, dword ptr [esi + 0xf4]
        inc eax
        mov dword ptr [esi + 0xf4], eax
        pop edi
        pop esi
        pop ebp
        add esp, 0xc
        ret
L_0048eb20_29c:
        mov al, byte ptr [sky_flag_005cc81c]
        test al, al
        jne L_0048eb20_2c4
        mov ecx, dword ptr [data_0065741c]
        push offset startup_tag_005e99dc
        push ecx
        call callee_00415e80
        mov eax, dword ptr [data_005cc818]
        add esp, 8
        inc eax
        mov dword ptr [data_005cc818], eax
L_0048eb20_2c4:
        pop edi
        pop esi
        pop ebp
        add esp, 0xc
        ret
    }
}
}
