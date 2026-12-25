// Owner declarations for Run2034 (boundary of 00430080).
// Requested spelling in build-1969.log:
//   ?sink_00430080@porsche@@YIPAXPAX0IIII@Z
//   (void* __fastcall porsche::sink_00430080(void*, void*, uint32, uint32,
//                                             uint32, uint32))
// The 202-byte body matches it: fastcall ECX=receiver, EDX dead input, four
// stack arguments, callee-cleaned ret 0x10, EAX returns stack arg1 (the output
// pointer). No absolute data cells; state is the receiver, its [receiver+0xd4]
// sub-object and the stack argument pointers. Unlike 0042ffb0, it derives the
// first output dword as low(00420860)+arg3-004205a0.
// Provided/owned callees reused (all defined in admitted a1969 build):
//   00420860  sink_00420860 (Run1752: unsigned __int64 __cdecl(), EDX:EAX)
//   004205a0  sink_004205a0 (Run1863: unsigned int __cdecl())
//   0041e160  callee_0041e160 (Run1583: unsigned int __cdecl(), stack-neutral)
//   00536da0  callee_00536da0 (Run1625: unsigned int __cdecl(void*, void*))
//   00431400  sink_00431400 (Run1767: void __fastcall(void*, void*, 5 stack
//             args, ret 0x14))
//   004205c0  sink_004205c0 (Run1864: unsigned int __cdecl())
//   005a0f98  audio_stream_ftol_005a0f98 (Run522, registered verified:
//             std::int64_t __cdecl(), consumes live ST0; body uses only EAX)
// ABI correction exposed by this body:
//   004345d0  tiny_copy_a_004345d0: Run965 canonical header declares void
//             __fastcall(void*,void*, unsigned int*), but its body leaves
//             EAX=out and this body dereferences [EAX+4]. Corrected declaration
//             returns std::uint32_t*. Every caller declaration must be aligned
//             to uint32_t* return: Run1697, Run1704, Run1705 (already pointer
//             return), while Run965's own header/provider spelling
//             ?tiny_copy_a_004345d0@porsche@@YIXPAX0PAI@Z must become
//             ?tiny_copy_a_004345d0@porsche@@YIPAIPAX0PAI@Z. That pointer
//             spelling is already unresolved in build-1969.log (Run1705) and
//             admission of this packet would keep exposing it.
#pragma once
#include <cstdint>
namespace porsche {
unsigned __int64 __cdecl sink_00420860();
unsigned int __cdecl sink_004205a0();
unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void* first, void* second);
std::uint32_t* __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx,
    std::uint32_t* out);
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
unsigned int __cdecl sink_004205c0();
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
