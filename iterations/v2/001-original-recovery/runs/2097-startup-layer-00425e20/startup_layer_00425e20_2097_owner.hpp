// Owner declarations for Run2097 (boundary of 00425e20).
// Requested exact spelling in build-2044.log:
//   ?sink_00425e20@porsche@@YAXI@Z
//   (void __cdecl porsche::sink_00425e20(unsigned int))
// The 202-byte body at 00425e20..00425ee9 matches that ABI: one cdecl stack
// dword (arg, read as [esp+0x10] after two pushes, or [esp+0x10] after the
// third push in the loop header), plain ret (caller cleans 4), void return.
// No canonical porsche/ declaration exists for this VA.
//
// Reused provided/owned data cell (admitted bridge SECT4 definition, symbol
// ?frame_callback_vector_0060c9f4@porsche@@3PAUFrameVector_400@1@A):
//   0060c9f4  frame_callback_vector_0060c9f4 (FrameVector_400*, where
//             FrameVector_400 is {begin,end} dwords; Run400/Run1634/Run1676,
//             reused by Run1726/Run1801). Owner conflict recorded: Run1568
//             declares the same cell as data_0060c9f4[0x400] (admitted bridge
//             also lists an UNDEF ?data_0060c9f4@porsche@@3PAIA competing alias).
//             This packet reuses the admitted frame_callback_vector symbol and
//             adds no competing definition; the fixture definition is proof-only
//             transport.
//
// Reused provided callee (admitted bridge SECT3 definition, Run1795 symbol):
//   0041e840  sink_0041e840 (Run1795: unsigned int __cdecl(void), plain ret,
//             AL = byte flag at 0060c970; upper EAX bits preserved from caller,
//             but this body only tests AL). Call site has no stack args.
//
// Indirect calls: entries are 8-byte {object pointer, active byte at +4} pairs
// between vector base and end; active objects dispatch vtable slots +0x18
// (no stack args, returns dword compared with 2 or 0), +0x28 (no stack args,
// AL tested), +0x14 (one stack arg 1 or 3, ret 4) and +4 (no stack args).
// The fixture supplies bounded fake vtable objects and logging stubs.
#pragma once
#include <cstdint>
namespace porsche {
struct FrameVector_400 {
    std::uint32_t begin;
    std::uint32_t end;
};
extern FrameVector_400* frame_callback_vector_0060c9f4;
unsigned int __cdecl sink_0041e840();
}
