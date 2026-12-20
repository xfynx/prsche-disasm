// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0065b2a8;
extern std::uint32_t startup_object_list_005e8b34[10];
void __cdecl startup_noop_0040ace0();
int __cdecl startup_format_005a0fbf(void* destination,const char* format,std::uint32_t a);
void* __cdecl startup_create_004a54f0(std::uint32_t a,const char* name,std::uint32_t b);
void __cdecl startup_bind_00406ba0(void* object);
void __cdecl startup_release_004a55a0(void* object);
void __cdecl startup_element_0040ab00(std::uint32_t value);
void __cdecl startup_tick_00407ef0();
void __cdecl startup_child_004032b0();
void __cdecl startup_service_00516950();
void __cdecl startup_prepare_0040a9b0(void* object);
float __cdecl startup_scale_0040b440(std::uint32_t value);
void __cdecl child_004068f0();
}
