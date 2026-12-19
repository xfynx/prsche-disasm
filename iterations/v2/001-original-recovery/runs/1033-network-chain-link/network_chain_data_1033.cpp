// Data owners and boundary bindings for Runs1031/1032. Strings are the exact
// PE literals at 005c1198 ("GLA"), 005c11dc ("127.") and 005c11d8 ("0.");
// 005deb60 is file-backed .data holding 0 and 006b4a80 is loader-zero.
#include "network_socket_probe_1031.hpp"
#include "network_host_lookup_1032.hpp"
#include <winsock2.h>
#include <windows.h>
#include <cstring>
#pragma comment(lib, "ws2_32.lib")
namespace porsche {
char network_wsa_data_006b4a80[0x100] = {0};
const char loopback_prefix_005c11dc[] = "127.";
const char zero_prefix_005c11d8[] = "0.";
const char network_binding_name_005c1198[] = "GLA";
int network_buffer_size_005deb60 = 0;
int network_enum_proc_006acff0 = 0;
int network_projection_proc_006acff4 = 0;
int __stdcall wsa_startup_005894e6(std::uint16_t version, void*) {
  WSADATA data;
  return WSAStartup(version, &data);
}
int __stdcall wsa_socket_00587bd8(int a, int b, int c) { return int(socket(a, b, c)); }
int __stdcall wsa_close_00587bc0(int s) { return closesocket(s); }
int __stdcall wsa_cleanup_005894e0() { return WSACleanup(); }
int __cdecl crt_strncmp_005a2210(const char* a, const char* b, std::size_t n) { return std::strncmp(a, b, n); }
int __stdcall winsock_gethostname_0059518c(char* name, int len) { return gethostname(name, len); }
void* __stdcall winsock_gethostbyname_00587bde(const char* name) { return gethostbyname(name); }
char* __stdcall winsock_inet_ntoa_00587bea(unsigned long address) {
  in_addr value;
  value.s_addr = address;
  return inet_ntoa(value);
}
}
