// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include <cstddef>
namespace porsche {
extern int network_buffer_size_005deb60;
extern int network_enum_proc_006acff0;
extern int network_projection_proc_006acff4;
extern const char network_binding_name_005c1198[];
int __cdecl network_library_init_00583920();
void* __cdecl allocate_00531ca0(const char*,int,unsigned int);
unsigned int __cdecl free_00531f90(void*);
void __cdecl network_shutdown_005839a0();
int __cdecl registry_autodial_disable_005836a0();
int __stdcall winsock_gethostname_0059518c(char*,int);
void* __stdcall winsock_gethostbyname_00587bde(const char*);
char* __stdcall winsock_inet_ntoa_00587bea(unsigned long);
unsigned int __cdecl network_read_local_address_00583740(char*);
}
