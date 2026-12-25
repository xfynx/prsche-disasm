// Owner declarations for Run2204 (body of 00443610).
// Requested exact symbol in build-game-data.log:
//   ?sink_00443610@porsche@@YAXXZ
//   (void __cdecl porsche::sink_00443610(void))
// The 42-byte body 00443610..00443639 matches the requested cdecl ABI: no
// stack arguments, plain ret, void result. Caller 00468ae0 (Run2169
// startup_layer_00468ae0_2169.cpp) calls it with no pushed args. The body
// pushes ESI, calls the two-argument stdcall slot [006bd97c] with (0x24,0xa),
// walks the linked list headed at 006115f0 calling 004430a0(node,0) for each
// node, restores ESI and returns. Target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and unresolved in build-game-data.log.
// No 3DNow!, no external handler jump, no mid-function entry and no
// overlapping/interior index entry; automatic-index body_bytes=42 matches the
// SHA-checked file-backed PE bytes.
//
// Reused canonical data owners:
//   006bd97c slot 27 (+0x6c) of render_thrash_exports_006bd910[43]
//            (canonical declaration porsche/render_loader.hpp, definition
//            source/recovered/Porsche.exe/render_loader.cpp). This body makes
//            a memory-indirect call through the cell, so the canonical storage
//            is the 43-dword function-pointer/export array (4-byte slot).
//            Conflicts recorded: same address has competing function
//            declarations render_display_setstate_006bd97c (void stdcall
//            (uint32,uint32)), render_settings_set_state_006bd97c (uint32
//            stdcall(uint32,uint32)) and render_loader_set_state_006bd97c
//            (void cdecl(uint32,uint32,uint32), incompatible 3 args); Run1052/
//            Run1068 also define a scalar `int sim_exit_callback_006bd97c`;
//            Ghidra Global::DAT_006bd97c has FARPROC, undefined* and
//            undefined4 variants. The canonical array slot is reused here;
//            the fixture binds slot 27 to a same-ABI two-arg stdcall stub.
//   006115f0 startup_list_head_006115f0 (void*; canonical declaration in
//            Run1259 startup_callee_4414c0.hpp, definition in Run1718
//            startup_data_corrected.cpp, both in the canonical build/manifest).
//            Loader-zero .bss list head. Ghidra Global::DAT_006115f0 carries
//            int/int*/undefined4* variants but there is no competing C++
//            storage owner.
//   006bd97c also cited as the storage name in the render_display_setstate
//            declaration; no headers are included here because this body's
//            call is memory-indirect and must resolve the array slot.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition is created here):
//   004430a0 callee_004430a0: 430-byte body 004430a0..0044324b, thiscall/
//            fastcall bridge: ECX receiver self, one stack dword (read as a
//            byte at [ebp+8]), RET 4, void. Ghidra inferred void __thiscall
//            FUN_004430a0(int* param_1, undefined1 param_2). Its body reads
//            00627f43, 00628130, 0065b928, makes virtual/memory-indirect calls
//            through the receiver, and calls 00443250, 00443270, 004432a0,
//            00443730, 00465d80, 00466a90, 00539480; no canonical porsche/
//            declaration and no prior owner exists.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t render_thrash_exports_006bd910[43];
extern void* startup_list_head_006115f0;
void __fastcall callee_004430a0(void* self, void* unused_edx, std::uint32_t arg);
}
