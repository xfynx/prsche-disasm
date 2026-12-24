// Owner declarations for Run1698 (boundary of 005372a0).
// Canonical porsche/ declarations reused:
//   0056fce0  porsche/input_state.hpp input_poll_read_0056fce0
//             (uint32 __cdecl(InputDevice*, void* destination, uint32 size))
//   0056fdb0  porsche/input_buffer.hpp input_caps_0056fdb0
//             (uint32 __cdecl(InputBufferDevice*, void* output_21c))
//   005debf0  porsche/files.hpp diagnostic_handler_005debf0
//             (void (__cdecl*)(const char*); the body calls it through the cell)
//   005deb74  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb74
//   005deb78  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb78
//   0069e06c  porsche/render_driver_calls.hpp render_driver_requested_f_0069e06c
//   0069e070  porsche/render_driver_calls.hpp render_driver_requested_d_0069e070
//   0069e074  porsche/render_driver_calls.hpp render_driver_requested_e_0069e074
//   0069e08c  porsche/render_driver_calls.hpp render_driver_requested_a_0069e08c
//   0069e090  porsche/render_driver_calls.hpp render_driver_requested_b_0069e090
//   0069e094  porsche/render_driver_calls.hpp render_driver_requested_c_0069e094
// Cells with competing owners / new cells:
//   005de758  startup_mouse_access_005de758 (uint32; Run364 startup_mouse_children.hpp;
//             no canonical porsche/ declaration found)
//   005de75c  startup_mouse_option8_005de75c (uint32; Run364)
//   005de760  startup_mouse_option9_005de760 (uint32; Run364)
//   0069e078  startup_mouse_mode_0069e078 (uint32; Run361 startup_device.hpp)
//   0069e07c  startup_mouse_slot0_0069e07c (uint32; Run361)
//   0069e080  startup_mouse_slot1_0069e080 (uint32; Run361)
//   0069e084  startup_mouse_slot2_0069e084 (uint32; Run361)
//   0069e088..0069e08b  data_0069e088..data_0069e08b (uint8 scalar cells; Run361
//             declares the same 4 bytes as the array startup_mouse_flags_0069e088[4];
//             the body takes four separate absolute byte operands so separate cells
//             are patched, conflict recorded)
//   0069e098  startup_directinput_0069e098 (void*; Run361)
//   0069e09c  startup_mouse_device_0069e09c (void*; Run361)
//   0069e0a8  startup_mouse_wheel_0069e0a8 (uint32; Run368 mouse_callbacks.hpp)
//   0069de50  data_0069de50[0x21c] (BSS capabilities output cell; no prior owner found;
//             original PE has no file-backed bytes)
//   005bb7b8  data_005bb7b8 (read-only "[MOUSE] - Invalid getstate\n")
//   005bb7d4  data_005bb7d4 (read-only "MOUSE_getstate(INPUT_STATE_ABOUT) - Error initializing Direct Input\n")
//   005375dc  jump_table_005375dc[8] (read-only .text switch table, original entries
//             0x00537559, 0x005375af x3, 0x005372c0, 0x0053752f, 0x0053753d, 0x0053754b)
// Literal-only operand without a data owner (left as original literal):
//   005bb728 (source path "\real\patch3\pc\mouse.c" stored into shared_runtime_word_005deb74;
//            the combined immediate/store instruction is not split)
// Unowned callees with transport-only declarations:
//   00572770  sink_00572770 (cdecl 3 pointer args, outer stack cleanup add esp,0xc;
//             writes through each non-null pointer)
//   00570080  sink_00570080 (cdecl device pointer + size 8, outer cleanup add esp,8;
//             returns nonzero divisor)
// ABI correction: requested ?callee_005372a0@porsche@@YIIPAX0@Z
// (uint __fastcall(void*,void*)) is disproved by the body: ECX/EDX are never read,
// the selector is read from [esp+4], and the exit is plain ret; corrected to
// unsigned int __cdecl callee_005372a0(int selector).
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/input_buffer.hpp"
#include "porsche/input_state.hpp"
#include "porsche/render_driver_calls.hpp"
#include "porsche/shared_runtime_globals.hpp"
namespace porsche {
extern std::uint32_t jump_table_005375dc[8];
extern std::uint32_t startup_mouse_access_005de758;
extern std::uint32_t startup_mouse_option8_005de75c;
extern std::uint32_t startup_mouse_option9_005de760;
extern std::uint32_t startup_mouse_mode_0069e078;
extern std::uint32_t startup_mouse_slot0_0069e07c;
extern std::uint32_t startup_mouse_slot1_0069e080;
extern std::uint32_t startup_mouse_slot2_0069e084;
extern std::uint8_t data_0069e088;
extern std::uint8_t data_0069e089;
extern std::uint8_t data_0069e08a;
extern std::uint8_t data_0069e08b;
extern void* startup_directinput_0069e098;
extern void* startup_mouse_device_0069e09c;
extern std::uint32_t startup_mouse_wheel_0069e0a8;
extern std::uint8_t data_0069de50[0x21c];
extern const char data_005bb7b8[];
extern const char data_005bb7d4[];

void __cdecl sink_00572770(void* a, void* b, void* c);
unsigned int __cdecl sink_00570080(void* device, std::uint32_t size);
}