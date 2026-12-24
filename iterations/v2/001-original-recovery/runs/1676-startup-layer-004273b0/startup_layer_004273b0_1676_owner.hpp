// Owner declarations for Run1676 (boundary of 004273b0).
// Canonical/tree-owned cells reused:
//   0060c9c4  frame_compact_vector_0060c9c4 (FrameVector_400*; Run1383/Run1592 shape)
//             conflict: Run1568 data_0060c9c4[0x400] (Run1580 alternatename)
//   0060c9f4  frame_callback_vector_0060c9f4 (FrameVector_400*; Run400/Run1634)
//             conflict: Run1568 data_0060c9f4[0x400]
//   0060ca34  sim_obj_0060ca34 (VirtualDeleteSlot0_400*; Run813/Run1628)
//             conflict: Run1568 data_0060ca34[0x400]
//   0060ca3c  sim_obj_0060ca3c (VirtualDeleteSlot0_400*; Run813/Run1629)
//             conflict: Run1568 data_0060ca3c[0x400]
// New cells with no canonical owner:
//   0060ca01 data_0060ca01 (uint8 bit flags)
//   0060c9f8 data_0060c9f8 (uint8 state byte)
//   0060c9a8 data_0060c9a8 (uint8 state byte)
// Unowned direct callees with transport-only declarations below (9 distinct):
//   0041e9a0, 0041e7a0, 0041e840, 0041e720, 0041e6e0, 0041e750, 0041e710,
//   0041e690, 0041e730. All are cdecl no-argument, result in EAX.
// Unidentified virtual slots behind sim_obj_0060ca34 / sim_obj_0060ca3c
// (+0x14 with one pushed argument, callee RET 4) and behind the callback-entry
// objects in frame_callback_vector_0060c9f4 (+0x14 with one pushed argument,
// RET 4; +0x18 with no stack argument, EAX compared with 2).
#pragma once
#include <cstdint>
namespace porsche {
struct FrameVector_400 {
    std::uint32_t begin;
    std::uint32_t end;
};
struct VirtualDeleteSlot0_400;
extern FrameVector_400* frame_compact_vector_0060c9c4;
extern FrameVector_400* frame_callback_vector_0060c9f4;
extern VirtualDeleteSlot0_400* sim_obj_0060ca34;
extern VirtualDeleteSlot0_400* sim_obj_0060ca3c;
extern std::uint8_t data_0060ca01;
extern std::uint8_t data_0060c9f8;
extern std::uint8_t data_0060c9a8;
unsigned int __cdecl sink_0041e9a0();
unsigned int __cdecl sink_0041e7a0();
unsigned int __cdecl sink_0041e840();
unsigned int __cdecl sink_0041e720();
unsigned int __cdecl sink_0041e6e0();
unsigned int __cdecl sink_0041e750();
unsigned int __cdecl sink_0041e710();
unsigned int __cdecl sink_0041e690();
unsigned int __cdecl sink_0041e730();
}
