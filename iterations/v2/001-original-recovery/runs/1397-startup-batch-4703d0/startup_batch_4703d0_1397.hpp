// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* world_registry_00628bd4;
extern const char string_005cf908[];
extern const char string_005cfa48[];
std::uint32_t* __cdecl scene_elem_vector_get_0046d9b0();
std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t,std::uint32_t,const void*,const void*,std::uint32_t);
std::uint32_t __fastcall startup_object_check_0046af40(void*,void*);
std::uint32_t __fastcall camera_elem_u32_7c_0046af50(void const*,void*);
void __fastcall startup_register_call_00483290(void* self, void* unused_edx, std::uint32_t, std::uint32_t, std::uint32_t);
std::uint32_t __fastcall startup_vtable_call_00470431(void*,void*,std::uint32_t*);
std::uint32_t __stdcall startup_vtable_call_0047043e(std::uint32_t*);
void __cdecl startup_frame_call_004703d0(std::uint32_t object);
}
