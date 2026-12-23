// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/formatter_text.hpp"
namespace porsche {
extern void* context_entry_list_00628938;
extern void* render_display_00628130;
extern std::uint32_t global_006573ec;
extern std::uint32_t global_00657c80;
extern std::uint32_t global_00657430;
extern std::uint32_t data_0065b2b8;
extern void* startup_container_00628ba0;
extern void* track_road_data_00628bc0;
void __fastcall child_004878e0(void* self, void* unused_edx);
unsigned char __fastcall scene_mapped_file_open_0059f8f0(void* self, void* unused_edx, char const* path, unsigned int mode);
void* __fastcall scene_mapped_file_data_0059fb90(void* self, void* unused_edx);
void* __cdecl callee_0059f4c0(void* value);
void __cdecl callee_00471700(float scale, void* table);
void __fastcall callee_00471850(void* self, void* unused_edx, void* arg);
void* __fastcall child_0044a5e0(void* self, void* unused_edx, void* a, unsigned int b);
void __fastcall callee_0044a770(void* self, void* unused_edx, void* arg);
void __cdecl callee_0046ccb0(void* arg);
void __cdecl callee_0046d330(void* arg);
void __cdecl callee_0046d600(void* arg);
void __cdecl callee_0047ee40(void);
void __fastcall callee_0047eba0(void* self, void* unused_edx, void* arg);
void* __cdecl callee_0047c180(void* arg);
void* __fastcall callee_00483800(void* self, void* unused_edx, unsigned int a, unsigned int b);
void __fastcall callee_004879d0(void* self, void* unused_edx);
void __cdecl callee_0047fd30(void);
void __cdecl callee_00480080(void* arg);
void __fastcall callee_00481080(void* self, void* unused_edx, void* arg);
unsigned char __fastcall startup_world_load_004876e0(void* self, void* unused, char const* name);
}
