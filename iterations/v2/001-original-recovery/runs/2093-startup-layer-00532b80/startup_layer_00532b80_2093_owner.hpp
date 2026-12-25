// Owner declarations for Run2093 (boundary of 00532b80).
// Requested exact symbol in build-2043.log:
//   ?sink_00532b80@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_00532b80(void))
// The 182-byte body at 00532b80..00532c35 matches that cdecl no-argument ABI:
// plain RET, EAX returns 1 on the already-initialized early path and on the
// successful DirectInput initialization path, 0 on error paths. Caller Run1632
// (00412e00) declares the same exact symbol and ABI; no caller alignment is
// needed (Ghidra's zero-argument prototype agrees).
//
// Reused canonical/owned cells and callees (admitted build a2044):
//   0053c290  heap_fill_0053c290(void*, uint32, uint32) (porsche/heap.hpp;
//             Run312 proven body, admitted SECT3). Owner conflicts at this VA:
//             application_main_fill_fe_arena_0053c290 (porsche/application_main.hpp),
//             application_state_fill_0053c290 (porsche/application_state.hpp),
//             child_0053c290 (Run1165). This body's (dst, 0, 0x2180) call uses
//             the canonical heap_fill shape.
//   0056e940  startup_directinput_create_0056e940(void*, uint32, void**, void*)
//             (Run367/porsche/startup_input.hpp; __stdcall, 4 args, returns
//             HRESULT/uint32; admitted SECT3). Wraps the original DINPUT import.
//   00557380  thread_exit_register_00557380(void (__cdecl*)())
//             (porsche/file_threads.hpp / startup_input.hpp; admitted SECT6;
//             application_pool.cpp definition).
//   00532d30  input_shutdown_00532d30(void) (Run725; __cdecl no args; admitted
//             SECT9). Also pushed as the thread-exit callback literal.
//   0069cb08  input_directinput_0069cb08 (void*; Run683/725/775 owner; admitted
//             SECT3). Read twice and passed by address to DirectInputCreate.
//   0069cb0c  input_count_0069cb0c (int32; porsche/input_state.hpp; input_state.cpp
//             definition and admitted SECT3). Written with the EnumDevices count.
//   006be040  input_slots_006be040 (InputSlot[32], 0x2180 bytes; porsche/input_state.hpp;
//             input_state.cpp and admitted SECT3). Zero-filled through 0053c290.
//   005deb74/005deb78  shared_runtime_word_005deb74/78 (uint32; porsche/
//             shared_runtime_globals.hpp; admitted SECT3). Error path writes
//             0x005bb2f8 and 0xc7.
//   005debf0  diagnostic_handler_005debf0 (void (__cdecl*)(const char*);
//             porsche/files.hpp pointer cell; admitted SECT4). Called through
//             the cell with the error string after a caller add esp,4.
//   005b2138  KERNEL32 GetModuleHandleA IAT slot (original PE import cell;
//             Run358 binds direct callers as the wrapper function
//             render_win_get_module_005b2138(const char*)). For this
//             memory-indirect call a data-cell owner is needed: new
//             get_module_handle_import_005b2138(stdcall1 import pointer).
//   005bb310  new read-only string owner input_error_string_005bb310 =
//             "INPUT_init - Error initializing\n" (exact PE bytes ending 0x0a 0x00).
//   005bb2f8  read-only source path string "\real\patch3\pc\input.c" stored as
//             literal 0x005bb2f8 into shared_runtime_word_005deb74 (no C++
//             global owner; input_state.cpp models it as local kInputSource).
//
// Unowned direct callees admission would expose (transport declaration only):
//   00533020  sink_00533020: __cdecl no-argument void; 43-byte body
//             00533020..0053304a initializes 32 FeEffectEntry records (+0x8c =
//             -1) and sets 0069dd10=1; no prior provider (Run752 describes it).
//   New data-symbol exposure: get_module_handle_import_005b2138 (IAT slot cell),
//   input_error_string_005bb310 (read-only string). Literal-only callback address
//   00532c40 (225-byte DirectInput EnumDevices callback body 00532c40..00532d20)
//   is passed to the vtable+0x10 call and not linked by symbol here.
#pragma once
#include <cstdint>
#include "porsche/input_state.hpp"
namespace porsche {
extern void* input_directinput_0069cb08;
extern std::uint32_t shared_runtime_word_005deb74;
extern std::uint32_t shared_runtime_word_005deb78;
extern void (__cdecl* diagnostic_handler_005debf0)(const char*);
extern const char input_error_string_005bb310[];
extern std::uint32_t (__stdcall* get_module_handle_import_005b2138)(const char* name);

void __cdecl heap_fill_0053c290(void* dst, std::uint32_t value, std::uint32_t bytes);
std::uint32_t __stdcall startup_directinput_create_0056e940(void* instance,
    std::uint32_t version, void** output, void* outer);
void __cdecl sink_00533020(void);
void __cdecl input_shutdown_00532d30(void);
void __cdecl thread_exit_register_00557380(void (__cdecl*)());
}
