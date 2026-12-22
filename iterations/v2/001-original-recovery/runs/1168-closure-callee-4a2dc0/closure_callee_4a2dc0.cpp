// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_4a2dc0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl child_004a2dc0(const char* name) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        push esi
        push edi
        push eax
        call track_name_code_004a2bc0
        mov esi, eax
        mov ecx, 0xa
        mov eax, 0x3f800000
        mov edi, offset track_table_005e74ac + 0x50
        add esp, 4
        mov dword ptr [data_005e6e34], 0x41400000
        mov edx, offset track_table_005e74ac + 0x0
        xor ebx, ebx
        rep stosd
L_004a2dc0_034:
        mov dword ptr [edx + 4], ebx
        mov dword ptr [edx], ebx
        add edx, 8
        cmp edx, offset track_table_005e74ac + 0x50
        jl L_004a2dc0_034
        push offset string_005d0f88
        push 0x657444
        mov dword ptr [esp + 0x18], 0x3f800000
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_202
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_12b
        mov dword ptr [track_table_005e74ac + 0x0], 0x14
        mov dword ptr [track_table_005e74ac + 0x4], 0x32
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x5a
        mov dword ptr [track_table_005e74ac + 0xc], 0x82
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x18], 0x186
        mov dword ptr [track_table_005e74ac + 0x1c], 0x22d
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x20], 0x8b
        mov dword ptr [track_table_005e74ac + 0x24], 0x96
        mov dword ptr [track_table_005e74ac + 0x60], 0x41c80000
        mov dword ptr [track_table_005e74ac + 0x28], 0x244
        mov dword ptr [track_table_005e74ac + 0x2c], 0x250
        mov dword ptr [track_table_005e74ac + 0x64], 0x41f00000
        mov dword ptr [track_table_005e74ac + 0x30], 0xc8
        mov dword ptr [track_table_005e74ac + 0x34], 0x12c
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f333333
        jmp L_004a2dc0_1bc
L_004a2dc0_12b:
        mov eax, 0x20d
        mov dword ptr [track_table_005e74ac + 0x0], 0x1e
        mov dword ptr [track_table_005e74ac + 0x4], 0x46
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x8], 0x5a
        mov dword ptr [track_table_005e74ac + 0xc], 0x6e
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x1a9
        mov dword ptr [track_table_005e74ac + 0x14], eax
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x18], eax
        mov dword ptr [track_table_005e74ac + 0x1c], 0x22d
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f90a3d7
        mov dword ptr [track_table_005e74ac + 0x20], 0xc8
        mov dword ptr [track_table_005e74ac + 0x24], 0x12c
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f333333
L_004a2dc0_1bc:
        cmp esi, 5
        jne L_004a2dc0_1cb
        fld dword ptr [data_005b246c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1cb:
        cmp esi, 4
        jne L_004a2dc0_1da
        fld dword ptr [data_005b4abc]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1da:
        cmp esi, 3
        jne L_004a2dc0_1e9
        fld dword ptr [data_005b4ab8]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1e9:
        cmp esi, 2
        jne L_004a2dc0_1f8
        fld dword ptr [data_005b4ab4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1f8:
        fld dword ptr [data_005b4ab0]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_202:
        push offset string_005d0f80
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_32f
        cmp esi, 5
        jne L_004a2dc0_229
        fld dword ptr [data_005b3f8c]
        jmp L_004a2dc0_256
L_004a2dc0_229:
        cmp esi, 4
        jne L_004a2dc0_236
        fld dword ptr [data_005b4abc]
        jmp L_004a2dc0_256
L_004a2dc0_236:
        cmp esi, 3
        jne L_004a2dc0_243
        fld dword ptr [data_005b4ab8]
        jmp L_004a2dc0_256
L_004a2dc0_243:
        cmp esi, 2
        jne L_004a2dc0_250
        fld dword ptr [data_005b2480]
        jmp L_004a2dc0_256
L_004a2dc0_250:
        fld dword ptr [data_005b4ab0]
L_004a2dc0_256:
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_2d1
        mov eax, 0x46
        pop edi
        mov dword ptr [track_table_005e74ac + 0x0], ebx
        pop esi
        mov dword ptr [track_table_005e74ac + 0x4], eax
        mov dword ptr [track_table_005e74ac + 0x50], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x8], eax
        mov dword ptr [track_table_005e74ac + 0xc], 0x8c
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f333333
        mov dword ptr [track_table_005e74ac + 0x18], 0x10b
        mov dword ptr [track_table_005e74ac + 0x1c], 0x15e
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fd9999a
        mov dword ptr [track_table_005e74ac + 0x20], 0x1e0
        mov dword ptr [track_table_005e74ac + 0x24], 0x261
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f866666
        pop ebx
        ret
L_004a2dc0_2d1:
        pop edi
        pop esi
        mov dword ptr [track_table_005e74ac + 0x0], 0x1e0
        mov dword ptr [track_table_005e74ac + 0x4], 0x261
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f900000
        mov dword ptr [track_table_005e74ac + 0x8], 0xff
        mov dword ptr [track_table_005e74ac + 0xc], 0x113
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f900000
        mov dword ptr [track_table_005e74ac + 0x10], 0x50
        mov dword ptr [track_table_005e74ac + 0x14], 0x78
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f4ccccd
        pop ebx
        ret
L_004a2dc0_32f:
        push offset string_005d0f78
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_550
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_498
        mov eax, 0xc8
        cmp esi, 5
        mov dword ptr [track_table_005e74ac + 0x0], 0xb9
        mov dword ptr [track_table_005e74ac + 0x4], eax
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x154
        mov dword ptr [track_table_005e74ac + 0xc], 0x19f
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x10], 0x1fa
        mov dword ptr [track_table_005e74ac + 0x14], 0x212
        mov dword ptr [track_table_005e74ac + 0x58], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x18], eax
        mov dword ptr [track_table_005e74ac + 0x1c], 0x12c
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x20], 0x82
        mov dword ptr [track_table_005e74ac + 0x24], 0xaa
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x28], 7
        mov dword ptr [track_table_005e74ac + 0x2c], 0x2d
        mov dword ptr [track_table_005e74ac + 0x64], 0x3fb33333
        mov dword ptr [track_table_005e74ac + 0x30], 0x2ab
        mov dword ptr [track_table_005e74ac + 0x34], 0x2b8
        mov dword ptr [track_table_005e74ac + 0x68], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x38], 0x1ea
        mov dword ptr [track_table_005e74ac + 0x3c], 0x1fb
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x40], 0x46
        mov dword ptr [track_table_005e74ac + 0x44], 0x5a
        mov dword ptr [track_table_005e74ac + 0x70], 0x3f933333
        jne L_004a2dc0_46d
        fld dword ptr [data_005b3f8c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_46d:
        cmp esi, 4
        jne L_004a2dc0_47c
        fld dword ptr [data_005b4abc]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_47c:
        cmp esi, 3
        jne L_004a2dc0_48b
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_48b:
        fld dword ptr [data_005b25e4]
        cmp esi, 2
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_498:
        cmp esi, 5
        mov dword ptr [track_table_005e74ac + 0x0], 0x41
        mov dword ptr [track_table_005e74ac + 0x4], 0x91
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x1eb
        mov dword ptr [track_table_005e74ac + 0xc], 0x1f9
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x10], 0x23a
        mov dword ptr [track_table_005e74ac + 0x14], 0x273
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x18], 0xe1
        mov dword ptr [track_table_005e74ac + 0x1c], 0x118
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f4ccccd
        jne L_004a2dc0_51f
        fld dword ptr [data_005b3f8c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_51f:
        cmp esi, 4
        jne L_004a2dc0_52e
        fld dword ptr [data_005b4abc]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_52e:
        cmp esi, 3
        jne L_004a2dc0_53d
        fld dword ptr [data_005b4ab8]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_53d:
        cmp esi, 2
        jne L_004a2dc0_138d
        fld dword ptr [data_005b4aac]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_550:
        push offset string_005d101c
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_7ed
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        mov edx, 0x12c
        cmp ecx, ebx
        mov edi, 0x112
        je L_004a2dc0_6a9
        mov eax, 0x88
        mov dword ptr [track_table_005e74ac + 0x4], 0xeb
        mov dword ptr [track_table_005e74ac + 0x0], eax
        mov dword ptr [track_table_005e74ac + 0x14], eax
        mov eax, 0x1e0
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x12d
        mov dword ptr [track_table_005e74ac + 0xc], 0x13a
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x70
        mov dword ptr [track_table_005e74ac + 0x58], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x18], 0x139
        mov dword ptr [track_table_005e74ac + 0x1c], 0x163
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x20], 0x122
        mov dword ptr [track_table_005e74ac + 0x24], 0x12e
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x28], 0x115
        mov dword ptr [track_table_005e74ac + 0x2c], 0x123
        mov dword ptr [track_table_005e74ac + 0x64], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x30], eax
        mov dword ptr [track_table_005e74ac + 0x34], 0x1fe
        mov dword ptr [track_table_005e74ac + 0x68], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x38], 0x2b7
        mov dword ptr [track_table_005e74ac + 0x3c], 0x2ee
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x40], 0x1b8
        mov dword ptr [track_table_005e74ac + 0x44], eax
        mov dword ptr [track_table_005e74ac + 0x70], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x48], 5
        mov dword ptr [track_table_005e74ac + 0x4c], 0x50
        mov dword ptr [track_table_005e74ac + 0x74], 0x3f933333
        jmp L_004a2dc0_78d
L_004a2dc0_6a9:
        mov dword ptr [track_table_005e74ac + 0x0], 0x258
        mov dword ptr [track_table_005e74ac + 0x4], 0x2b8
        mov dword ptr [track_table_005e74ac + 0x50], 0x3fb33333
        mov dword ptr [track_table_005e74ac + 0x8], edx
        mov dword ptr [track_table_005e74ac + 0xc], 0x139
        mov dword ptr [track_table_005e74ac + 0x54], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x10], 0x70
        mov dword ptr [track_table_005e74ac + 0x14], 0x7d
        mov dword ptr [track_table_005e74ac + 0x58], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x18], 0x2f8
        mov dword ptr [track_table_005e74ac + 0x1c], 0x343
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x20], 0x104
        mov dword ptr [track_table_005e74ac + 0x24], 0x113
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x28], edi
        mov dword ptr [track_table_005e74ac + 0x2c], edx
        mov dword ptr [track_table_005e74ac + 0x64], 0x3fe66666
        mov dword ptr [track_table_005e74ac + 0x30], 0x195
        mov dword ptr [track_table_005e74ac + 0x34], 0x1d6
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x38], 0x3c
        mov dword ptr [track_table_005e74ac + 0x3c], 0x72
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f8ccccd
L_004a2dc0_78d:
        cmp esi, 5
        jne L_004a2dc0_79c
        fld dword ptr [data_005b4aa8]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_79c:
        cmp esi, 4
        jne L_004a2dc0_7ab
        fld dword ptr [data_005b4abc]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_7ab:
        cmp esi, 3
        jne L_004a2dc0_7ba
        fld dword ptr [data_005b4ab8]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_7ba:
        cmp esi, 2
        jne L_004a2dc0_7c9
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_7c9:
        cmp ecx, ebx
        jne L_004a2dc0_7e3
        mov dword ptr [track_table_005e74ac + 0x28], edi
        mov dword ptr [track_table_005e74ac + 0x2c], edx
        mov dword ptr [track_table_005e74ac + 0x64], 0x3fb33333
L_004a2dc0_7e3:
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_7ed:
        push offset string_005d1014
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_975
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_8aa
        mov dword ptr [track_table_005e74ac + 0x0], ebx
        mov dword ptr [track_table_005e74ac + 0x4], 0x14
        mov dword ptr [track_table_005e74ac + 0x50], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x116
        mov dword ptr [track_table_005e74ac + 0xc], 0x12f
        mov dword ptr [track_table_005e74ac + 0x54], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x10], 0x1c7
        mov dword ptr [track_table_005e74ac + 0x14], 0x1eb
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x18], 0x1ea
        mov dword ptr [track_table_005e74ac + 0x1c], 0x208
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x20], 0x3c
        mov dword ptr [track_table_005e74ac + 0x24], 0x8c
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f59999a
        jmp L_004a2dc0_93b
L_004a2dc0_8aa:
        mov eax, 0x116
        mov dword ptr [track_table_005e74ac + 0x4], 0x12c
        mov dword ptr [track_table_005e74ac + 0x0], eax
        mov dword ptr [track_table_005e74ac + 0x50], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x24e
        mov dword ptr [track_table_005e74ac + 0xc], 0x261
        mov dword ptr [track_table_005e74ac + 0x54], 0x3dcccccd
        mov dword ptr [track_table_005e74ac + 0x10], 0x212
        mov dword ptr [track_table_005e74ac + 0x14], 0x258
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f333333
        mov dword ptr [track_table_005e74ac + 0x18], 0xfa
        mov dword ptr [track_table_005e74ac + 0x1c], eax
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x20], 0x190
        mov dword ptr [track_table_005e74ac + 0x24], 0x1d6
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fa00000
L_004a2dc0_93b:
        cmp esi, 5
        jne L_004a2dc0_94a
        fld dword ptr [data_005b246c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_94a:
        cmp esi, 4
        jne L_004a2dc0_959
        fld dword ptr [data_005b4abc]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_959:
        cmp esi, 3
        jne L_004a2dc0_968
        fld dword ptr [data_005b4ab8]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_968:
        fld dword ptr [data_005b2480]
        cmp esi, 2
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_975:
        push offset string_005d0fc4
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_a98
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov dword ptr [track_table_005e74ac + 0x0], 0x12c
        cmp eax, ebx
        je L_004a2dc0_9db
        mov eax, 0x384
        mov dword ptr [track_table_005e74ac + 0x4], 0x1c2
        mov dword ptr [track_table_005e74ac + 0x50], 0x3fb33333
        mov dword ptr [track_table_005e74ac + 0x10], 0x320
        mov dword ptr [track_table_005e74ac + 0x14], eax
        mov dword ptr [track_table_005e74ac + 0x58], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x18], eax
        jmp L_004a2dc0_a35
L_004a2dc0_9db:
        mov dword ptr [track_table_005e74ac + 0x4], 0x14a
        mov dword ptr [track_table_005e74ac + 0x50], 0x3fcccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x15e
        mov dword ptr [track_table_005e74ac + 0xc], 0x190
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x2ee
        mov dword ptr [track_table_005e74ac + 0x14], 0x348
        mov dword ptr [track_table_005e74ac + 0x58], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x18], 0x384
L_004a2dc0_a35:
        cmp esi, 5
        mov dword ptr [track_table_005e74ac + 0x1c], 0x546
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f59999a
        mov dword ptr [track_table_005e74ac + 0x20], 0x5dc
        mov dword ptr [track_table_005e74ac + 0x24], 0x6a4
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f333333
        jne L_004a2dc0_a76
        fld dword ptr [data_005b247c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_a76:
        cmp esi, 3
        jl L_004a2dc0_a85
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_a85:
        cmp esi, 2
        jne L_004a2dc0_1805
        fld dword ptr [data_005b25e4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_a98:
        push offset string_005cc7f8
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_d10
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_bef
        mov dword ptr [track_table_005e74ac + 0x0], 0x235
        mov dword ptr [track_table_005e74ac + 0x4], 0x262
        mov dword ptr [track_table_005e74ac + 0x50], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x8], 0x36b
        mov dword ptr [track_table_005e74ac + 0xc], 0x398
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x294
        mov dword ptr [track_table_005e74ac + 0x14], 0x2b7
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x18], 0x325
        mov dword ptr [track_table_005e74ac + 0x1c], 0x357
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x20], 0x5be
        mov dword ptr [track_table_005e74ac + 0x24], 0x5f0
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x28], 0x1a4
        mov dword ptr [track_table_005e74ac + 0x2c], 0x1d6
        mov dword ptr [track_table_005e74ac + 0x64], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x30], 0x2c1
        mov dword ptr [track_table_005e74ac + 0x34], 0x2e9
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x38], 0x741
        mov dword ptr [track_table_005e74ac + 0x3c], 0x771
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x40], 0x3aa
        mov dword ptr [track_table_005e74ac + 0x44], 0x3c5
        mov dword ptr [track_table_005e74ac + 0x70], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x48], 0x582
        mov dword ptr [track_table_005e74ac + 0x4c], 0x5b4
        mov dword ptr [track_table_005e74ac + 0x74], 0x3f99999a
        jmp L_004a2dc0_cdf
L_004a2dc0_bef:
        mov dword ptr [track_table_005e74ac + 0x0], 0x23f
        mov dword ptr [track_table_005e74ac + 0x4], 0x25d
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x36b
        mov dword ptr [track_table_005e74ac + 0xc], 0x398
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x294
        mov dword ptr [track_table_005e74ac + 0x14], 0x2b7
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x18], 0x325
        mov dword ptr [track_table_005e74ac + 0x1c], 0x357
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x20], 0x5be
        mov dword ptr [track_table_005e74ac + 0x24], 0x5f0
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x28], 0x587
        mov dword ptr [track_table_005e74ac + 0x2c], 0x5b9
        mov dword ptr [track_table_005e74ac + 0x64], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x30], 0x712
        mov dword ptr [track_table_005e74ac + 0x34], 0x742
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x38], 0xabe
        mov dword ptr [track_table_005e74ac + 0x3c], 0xae3
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f8ccccd
L_004a2dc0_cdf:
        cmp esi, 5
        jne L_004a2dc0_cee
        fld dword ptr [data_005b247c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_cee:
        cmp esi, 4
        jne L_004a2dc0_cfd
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_cfd:
        cmp esi, 2
        jl L_004a2dc0_17fb
        fld dword ptr [data_005b27a4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_d10:
        push offset string_005d100c
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_ea7
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_dd1
        mov dword ptr [track_table_005e74ac + 0x0], 0x2da
        mov dword ptr [track_table_005e74ac + 0x4], 0x33e
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x8], 0x492
        mov dword ptr [track_table_005e74ac + 0xc], 0x4f6
        mov dword ptr [track_table_005e74ac + 0x54], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x10], 0x640
        mov dword ptr [track_table_005e74ac + 0x14], 0x686
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x18], 0x690
        mov dword ptr [track_table_005e74ac + 0x1c], 0x6c2
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x20], 0x37
        mov dword ptr [track_table_005e74ac + 0x24], 0xfa
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f59999a
        jmp L_004a2dc0_e85
L_004a2dc0_dd1:
        mov dword ptr [track_table_005e74ac + 0x0], 0x190
        mov dword ptr [track_table_005e74ac + 0x4], 0x1f4
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x8], 0x3a2
        mov dword ptr [track_table_005e74ac + 0xc], 0x406
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x10], 0x438
        mov dword ptr [track_table_005e74ac + 0x14], 0x46a
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x18], 0x492
        mov dword ptr [track_table_005e74ac + 0x1c], 0x4f6
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x20], 0x640
        mov dword ptr [track_table_005e74ac + 0x24], 0x686
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x28], 0x37
        mov dword ptr [track_table_005e74ac + 0x2c], 0x172
        mov dword ptr [track_table_005e74ac + 0x64], 0x3f733333
L_004a2dc0_e85:
        cmp esi, 5
        jne L_004a2dc0_e94
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_e94:
        cmp esi, 3
        jl L_004a2dc0_13a0
        fld dword ptr [data_005b25e4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_ea7:
        push offset string_005cf760
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_111b
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov dword ptr [track_table_005e74ac + 0x0], 0x32
        cmp eax, ebx
        mov dword ptr [track_table_005e74ac + 0x4], 0xaf
        je L_004a2dc0_fdc
        mov eax, 0x3e8
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x8], 0x122
        mov dword ptr [track_table_005e74ac + 0xc], 0x136
        mov dword ptr [track_table_005e74ac + 0x54], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x10], 0x965
        mov dword ptr [track_table_005e74ac + 0x14], 0xab4
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x18], 0xb90
        mov dword ptr [track_table_005e74ac + 0x1c], 0xbb8
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x20], 0xcf1
        mov dword ptr [track_table_005e74ac + 0x24], 0xcfd
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x28], 0xd34
        mov dword ptr [track_table_005e74ac + 0x2c], 0xd3e
        mov dword ptr [track_table_005e74ac + 0x64], 0x3fb33333
        mov dword ptr [track_table_005e74ac + 0x30], 0xc30
        mov dword ptr [track_table_005e74ac + 0x34], 0xca8
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f59999a
        mov dword ptr [track_table_005e74ac + 0x38], 0x17c
        mov dword ptr [track_table_005e74ac + 0x3c], eax
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x40], eax
        mov dword ptr [track_table_005e74ac + 0x44], 0x3fc
        mov dword ptr [track_table_005e74ac + 0x70], 0x3fa66666
        jmp L_004a2dc0_10ef
L_004a2dc0_fdc:
        mov eax, 0x3e8
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f733333
        mov dword ptr [track_table_005e74ac + 0x8], 0x122
        mov dword ptr [track_table_005e74ac + 0xc], 0x136
        mov dword ptr [track_table_005e74ac + 0x54], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x10], 0x965
        mov dword ptr [track_table_005e74ac + 0x14], 0xb7c
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x18], 0xb90
        mov dword ptr [track_table_005e74ac + 0x1c], 0xbb8
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x20], 0xcf1
        mov dword ptr [track_table_005e74ac + 0x24], 0xcfd
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x28], 0xd34
        mov dword ptr [track_table_005e74ac + 0x2c], 0xd3e
        mov dword ptr [track_table_005e74ac + 0x64], 0x3fb33333
        mov dword ptr [track_table_005e74ac + 0x30], 0xc30
        mov dword ptr [track_table_005e74ac + 0x34], 0xca8
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f59999a
        mov dword ptr [track_table_005e74ac + 0x38], 0x17c
        mov dword ptr [track_table_005e74ac + 0x3c], eax
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x40], eax
        mov dword ptr [track_table_005e74ac + 0x44], 0x3fc
        mov dword ptr [track_table_005e74ac + 0x70], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x48], 0xd64
        mov dword ptr [track_table_005e74ac + 0x4c], 0xd72
        mov dword ptr [track_table_005e74ac + 0x74], 0x3fa66666
L_004a2dc0_10ef:
        cmp esi, 4
        mov dword ptr [data_005e6e34], 0x41200000
        jl L_004a2dc0_1108
        fld dword ptr [data_005b27a4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1108:
        cmp esi, 3
        jne L_004a2dc0_17fb
        fld dword ptr [data_005b3f90]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_111b:
        push offset string_005d1004
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_12ce
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov dword ptr [track_table_005e74ac + 0x0], 0x10e
        cmp eax, ebx
        je L_004a2dc0_11f1
        mov dword ptr [track_table_005e74ac + 0x4], 0x140
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x8], 0x1ae
        mov dword ptr [track_table_005e74ac + 0xc], 0x1f4
        mov dword ptr [track_table_005e74ac + 0x54], 0x3fa00000
        mov dword ptr [track_table_005e74ac + 0x10], 0x208
        mov dword ptr [track_table_005e74ac + 0x14], 0x230
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f866666
        mov dword ptr [track_table_005e74ac + 0x18], 0x294
        mov dword ptr [track_table_005e74ac + 0x1c], 0x320
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x20], 0x334
        mov dword ptr [track_table_005e74ac + 0x24], 0x366
        mov dword ptr [track_table_005e74ac + 0x60], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x28], 0x3ca
        mov dword ptr [track_table_005e74ac + 0x2c], 0x41a
        jmp L_004a2dc0_1284
L_004a2dc0_11f1:
        mov eax, 0x3ca
        mov ecx, 0x41a
        mov dword ptr [track_table_005e74ac + 0x4], 0x1b8
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0x21c
        mov dword ptr [track_table_005e74ac + 0xc], 0x230
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f866666
        mov dword ptr [track_table_005e74ac + 0x10], 0x276
        mov dword ptr [track_table_005e74ac + 0x14], 0x320
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x18], 0x3b6
        mov dword ptr [track_table_005e74ac + 0x1c], eax
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x20], eax
        mov dword ptr [track_table_005e74ac + 0x24], ecx
        mov dword ptr [track_table_005e74ac + 0x60], 0x40000000
        mov dword ptr [track_table_005e74ac + 0x28], eax
        mov dword ptr [track_table_005e74ac + 0x2c], ecx
L_004a2dc0_1284:
        cmp esi, 5
        mov dword ptr [track_table_005e74ac + 0x64], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x30], 0x578
        mov dword ptr [track_table_005e74ac + 0x34], 0x5b6
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f99999a
        jne L_004a2dc0_12bb
        fld dword ptr [data_005b247c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_12bb:
        cmp esi, 3
        jl L_004a2dc0_13a0
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_12ce:
        push offset string_005d0ff8
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_13aa
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_132e
        mov dword ptr [track_table_005e74ac + 0x0], 0x172
        mov dword ptr [track_table_005e74ac + 0x4], 0x226
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x3ca
        mov dword ptr [track_table_005e74ac + 0xc], 0x5aa
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f59999a
        jmp L_004a2dc0_1388
L_004a2dc0_132e:
        mov dword ptr [track_table_005e74ac + 0x0], 0x320
        mov dword ptr [track_table_005e74ac + 0x4], 0x4f6
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f59999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x514
        mov dword ptr [track_table_005e74ac + 0xc], 0x5aa
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f59999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x726
        mov dword ptr [track_table_005e74ac + 0x14], 0x73f
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f933333
L_004a2dc0_1388:
        cmp esi, 5
        jne L_004a2dc0_1397
L_004a2dc0_138d:
        fld dword ptr [data_005b2480]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1397:
        cmp esi, 4
        jne L_004a2dc0_1108
L_004a2dc0_13a0:
        fld dword ptr [data_005b27a4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_13aa:
        push offset string_005d0fec
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_14d1
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_1446
        mov dword ptr [track_table_005e74ac + 0x0], 0x26c
        mov dword ptr [track_table_005e74ac + 0x4], 0x258
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x2a8
        mov dword ptr [track_table_005e74ac + 0xc], 0x2d0
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x4d8
        mov dword ptr [track_table_005e74ac + 0x14], 0x528
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x18], 0x366
        mov dword ptr [track_table_005e74ac + 0x1c], 0x3ca
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f333333
        jmp L_004a2dc0_14a0
L_004a2dc0_1446:
        mov dword ptr [track_table_005e74ac + 0x0], 0x41a
        mov dword ptr [track_table_005e74ac + 0x4], 0x44c
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x49c
        mov dword ptr [track_table_005e74ac + 0xc], 0x528
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f99999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x366
        mov dword ptr [track_table_005e74ac + 0x14], 0x398
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f333333
L_004a2dc0_14a0:
        cmp esi, 5
        jne L_004a2dc0_14af
        fld dword ptr [data_005b26e0]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_14af:
        cmp esi, 4
        jne L_004a2dc0_14be
        fld dword ptr [data_005b247c]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_14be:
        cmp esi, 3
        jne L_004a2dc0_138d
        fld dword ptr [data_005b3f64]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_14d1:
        push offset string_005d0fe4
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_1714
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov dword ptr [track_table_005e74ac + 0x0], 0x32
        cmp eax, ebx
        mov dword ptr [track_table_005e74ac + 0x4], 0x96
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f4ccccd
        mov dword ptr [track_table_005e74ac + 0x8], 0xc8
        mov dword ptr [track_table_005e74ac + 0xc], 0x118
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f666666
        je L_004a2dc0_1606
        mov eax, 0x546
        mov dword ptr [track_table_005e74ac + 0x18], 0x352
        mov dword ptr [track_table_005e74ac + 0x1c], 0x384
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x20], 0x3b6
        mov dword ptr [track_table_005e74ac + 0x24], 0x41a
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x28], 0x44c
        mov dword ptr [track_table_005e74ac + 0x2c], 0x47e
        mov dword ptr [track_table_005e74ac + 0x64], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x30], 0x50a
        mov dword ptr [track_table_005e74ac + 0x34], eax
        mov dword ptr [track_table_005e74ac + 0x68], 0x3fc00000
        mov dword ptr [track_table_005e74ac + 0x38], eax
        mov dword ptr [track_table_005e74ac + 0x3c], 0x5aa
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x40], 0x5f0
        mov dword ptr [track_table_005e74ac + 0x44], 0x6d6
        mov dword ptr [track_table_005e74ac + 0x70], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x48], 0x73a
        mov dword ptr [track_table_005e74ac + 0x4c], 0x799
        mov dword ptr [track_table_005e74ac + 0x74], 0x3ecccccd
        jmp L_004a2dc0_16b5
L_004a2dc0_1606:
        mov eax, 0x5be
        mov dword ptr [track_table_005e74ac + 0x18], 0x334
        mov dword ptr [track_table_005e74ac + 0x1c], 0x41a
        mov dword ptr [track_table_005e74ac + 0x5c], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x20], 0x442
        mov dword ptr [track_table_005e74ac + 0x24], 0x460
        mov dword ptr [track_table_005e74ac + 0x60], 0x3f933333
        mov dword ptr [track_table_005e74ac + 0x28], 0x4e2
        mov dword ptr [track_table_005e74ac + 0x2c], 0x4f6
        mov dword ptr [track_table_005e74ac + 0x64], 0x3f8ccccd
        mov dword ptr [track_table_005e74ac + 0x30], 0x546
        mov dword ptr [track_table_005e74ac + 0x34], eax
        mov dword ptr [track_table_005e74ac + 0x68], 0x3f333333
        mov dword ptr [track_table_005e74ac + 0x38], eax
        mov dword ptr [track_table_005e74ac + 0x3c], 0x6d6
        mov dword ptr [track_table_005e74ac + 0x6c], 0x3f666666
        mov dword ptr [track_table_005e74ac + 0x40], 0x73a
        mov dword ptr [track_table_005e74ac + 0x44], 0x799
        mov dword ptr [track_table_005e74ac + 0x70], 0x3ecccccd
L_004a2dc0_16b5:
        cmp esi, 5
        jne L_004a2dc0_16ce
        fld dword ptr [data_005b3f64]
        pop edi
        pop esi
        mov dword ptr [data_005e6e34], 0x41100000
        pop ebx
        ret
L_004a2dc0_16ce:
        cmp esi, 4
        jne L_004a2dc0_16e7
        fld dword ptr [data_005b25e4]
        pop edi
        pop esi
        mov dword ptr [data_005e6e34], 0x41100000
        pop ebx
        ret
L_004a2dc0_16e7:
        cmp esi, 3
        jne L_004a2dc0_1700
        fld dword ptr [data_005b3f90]
        pop edi
        pop esi
        mov dword ptr [data_005e6e34], 0x41100000
        pop ebx
        ret
L_004a2dc0_1700:
        fld dword ptr [_DAT_005b24a8]
        pop edi
        pop esi
        mov dword ptr [data_005e6e34], 0x41100000
        pop ebx
        ret
L_004a2dc0_1714:
        push offset string_005d0fd8
        push 0x657444
        call compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_004a2dc0_1805
        cmp dword ptr [application_state_006573e8 + 0x48], ebx
        je L_004a2dc0_1792
        mov dword ptr [track_table_005e74ac + 0x0], 0x262
        mov dword ptr [track_table_005e74ac + 0x4], 0x2a8
        mov dword ptr [track_table_005e74ac + 0x50], 0x3fa66666
        mov dword ptr [track_table_005e74ac + 0x8], 0x334
        mov dword ptr [track_table_005e74ac + 0xc], 0x370
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f19999a
        mov dword ptr [track_table_005e74ac + 0x10], 0x3de
        mov dword ptr [track_table_005e74ac + 0x14], 0x578
        mov dword ptr [track_table_005e74ac + 0x58], 0x3f400000
        jmp L_004a2dc0_17ec
L_004a2dc0_1792:
        mov dword ptr [track_table_005e74ac + 0x0], 0x334
        mov dword ptr [track_table_005e74ac + 0x4], 0x370
        mov dword ptr [track_table_005e74ac + 0x50], 0x3f19999a
        mov dword ptr [track_table_005e74ac + 0x8], 0x3de
        mov dword ptr [track_table_005e74ac + 0xc], 0x578
        mov dword ptr [track_table_005e74ac + 0x54], 0x3f400000
        mov dword ptr [track_table_005e74ac + 0x10], 0x604
        mov dword ptr [track_table_005e74ac + 0x14], 0x640
        mov dword ptr [track_table_005e74ac + 0x58], 0x3faccccd
L_004a2dc0_17ec:
        cmp esi, 5
        jne L_004a2dc0_17fb
        fld dword ptr [data_005b27a4]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_17fb:
        fld dword ptr [_DAT_005b24a8]
        pop edi
        pop esi
        pop ebx
        ret
L_004a2dc0_1805:
        fld dword ptr [esp + 0x10]
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
