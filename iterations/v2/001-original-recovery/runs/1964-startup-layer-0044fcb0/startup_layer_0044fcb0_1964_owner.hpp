// Owner declarations for Run1964 (boundary of 0044fcb0).
// Requested spelling in build-1932.log:
//   ?sink_0044fcb0@porsche@@YGMH@Z
//   (float __stdcall porsche::sink_0044fcb0(int))
// Requested ABI correction: that declaration is disproved by the 67-byte body.
// The body uses ECX as a receiver object pointer (`push esi; mov esi, ecx`),
// loads the stack argument from [esp+4] into EDX, and exits with ret 4. The
// corrected declaration keeps the requested float return and the single stack
// int argument, and adds the ECX receiver / ignored EDX of the repo's
// thiscall-shaped fastcall convention: float __fastcall sink_0044fcb0(void*
// self, void* unused_edx, int arg). Corrected symbol:
// ?sink_0044fcb0@porsche@@YIMPAX0H@Z. Run1669 declares the disproved
// `float __stdcall sink_0044fcb0(int)` symbol, though its call site does set
// ECX=scene_route_root_object_0061bc38 and push the int argument; that caller
// declaration must be corrected before admission can pair it with this body.
// Reused canonical/declared owners:
//   0044fc30 scene_root_finish_0044fc30(void* self, void* unused_edx,
//            std::uint32_t zero), fastcall ECX receiver + one stack argument,
//            ret 4, void return; real proved definition in Run711
//            (scene_root_finish_secondary_destroy_711.hpp).
//   00657430 global_00657430 (std::uint32_t): canonical data cell in
//            source/recovered application_globals.cpp (uint32 reference
//            backed by application_state_006573e8 word index 0x00657430) and
//            bound to scalar aliases via /alternatename in Run1574/Run1855/
//            Run1873. Data-cell owner conflicts recorded: global_00657430
//            reference/scalar (chosen, Run1529/Run1556/Run1558/Run1570) versus
//            application_state_006573e8 word 0x00657430 and Ghidra
//            DAT_00657430.
// The body uses self->[0] as a table pointer and self->[4] as an 8-byte-stride
// index; it branches on global_00657430, optionally calls 0044fc30(self, arg)
// and reloads [self] and [self+4], then loads the float at table+index*8+0xc.
// No other absolute data cells and no unowned direct callees.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t global_00657430;
void __fastcall scene_root_finish_0044fc30(void* self, void* unused_edx,
                                           std::uint32_t zero);
float __fastcall sink_0044fcb0(void* self, void* unused_edx, int arg);
}
