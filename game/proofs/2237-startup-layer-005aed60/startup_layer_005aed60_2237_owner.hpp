// Owner declarations for Run2237 (boundary of 005aed60).
// Requested exact symbol in build-game-2212.log:
//   ?sink_005aed60@porsche@@YAPAXPBDPAXI@Z
//   (void * __cdecl porsche::sink_005aed60(char const*, void*, unsigned int))
// The 383-byte body 005aed60..005aeede reads three caller-cleaned stack dwords
// at [esp+4], [esp+8], [esp+0xc] after its 0x88-byte frame, returns EAX, and
// ends in a plain RET. Ghidra's __stdcall/int prototype is disproved by the
// bytes and caller Run2173 005aef00 (pushes 0, second, first; add esp,0xc).
// Run2173 exposes this exact declaration/ABI; no conflicting provider found.
//
// Reused provided callees/globals:
//   004211d0 etc are unrelated; here:
//   0056e290 render_descriptor_read_be_0056e290(const void*, uint32_t),
//            cdecl 2 args, plain RET, uint32 result; owned by Run540/Run893
//            (same declaration in Run537/Run564 headers).
//   0056e2c0 heap_word_0056e2c0(void*, uint32_t, int32_t), cdecl 3 args,
//            plain RET; canonical porsche/heap.hpp + heap.cpp.
//   00531f90 free_00531f90(void*), cdecl 1 arg, plain RET, uint32 result;
//            canonical porsche/fe_stream.hpp + heap.cpp. Conflicts:
//            splash_progress_free_00531f90 (splash_progress.hpp) and
//            application_core_effect_00531f90 candidate view.
//   005deb74/005deb78 shared_runtime_word_005deb74/78 (uint32 storage),
//            canonical porsche/shared_runtime_globals.hpp + .cpp; many alias
//            spellings documented in Run080.
//   005debf0 diagnostic_handler_005debf0 (void (__cdecl*)(const char*)),
//            canonical porsche/files.hpp; defined in files.cpp. A second
//            historical Run? spelling PTR_FUN/PTR_DAT exists in generated
//            exports only.
//
// Unowned direct callee exposed on admission (transport declaration only):
//   0056e3e0 sink_0056e3e0(const char*, void*): 180-byte cdecl body
//            0056e3e0..0056e493, two caller-cleaned stack dwords, plain RET,
//            returns void* (opens/loads file path). Absent from functions.json
//            and all source/run providers under this VA.
//
// Unowned data cells exposed on admission:
//   005e663c data_005e663c: const char* pointer cell holding PE pointer
//            005c2448 (".fsh\0"); absent from providers.
//   005c2448 ".fsh" rodata reached through data_005e663c.
//   005c2450 "SHAPE_loadfile - UNABLE TO LOAD FILE %s\n"
//   005c247c "\\real\\cmn\\loadshp.c"
//   005c2490 "SHAPE_loadfile - '%s' UNRECOGNIZED SHAPEFILE SIGNATURE.\n..."
#pragma once
#include <cstdint>
#include "porsche/shared_runtime_globals.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void (__cdecl* diagnostic_handler_005debf0)(const char*);
std::uint32_t __cdecl render_descriptor_read_be_0056e290(const void* source,
    std::uint32_t count);
void* __cdecl sink_0056e3e0(const char* path, void* second);
extern const char* data_005e663c;
extern const char string_005c2450[];
extern const char string_005c247c[];
extern const char string_005c2490[];
}
