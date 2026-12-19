// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include <cstddef>
namespace porsche {
extern char network_wsa_data_006b4a80[];
extern const char loopback_prefix_005c11dc[];
extern const char zero_prefix_005c11d8[];
int __stdcall wsa_startup_005894e6(std::uint16_t,void*);
int __stdcall wsa_socket_00587bd8(int,int,int);
int __stdcall wsa_close_00587bc0(int);
int __stdcall wsa_cleanup_005894e0();
int __cdecl crt_strncmp_005a2210(const char*,const char*,std::size_t);
int __cdecl network_host_lookup_00583740(const char*);
int __cdecl network_socket_probe_005839d0();
}
