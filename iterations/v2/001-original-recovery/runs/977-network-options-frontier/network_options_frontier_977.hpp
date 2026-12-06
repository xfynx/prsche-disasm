#pragma once
#include <cstdint>

namespace porsche {
// Exact Run956 linker frontier signatures referenced by network_constructor.obj (0048fc80).
unsigned int __cdecl network_option_present_005607d0(const char* name);
unsigned int __cdecl network_option_integer_00560a90(const char* name);

// External original state views (no storage or registry capacity inferred here).
extern std::uint32_t network_udp_initialized_006a5b30;
extern std::uint32_t network_ipx_initialized_006a5bb4;
extern std::uint32_t network_transport_count_006abe3c;
extern std::uint32_t network_transport_descriptors_006b4aa0[];
extern std::uint32_t network_transport_contexts_006b4ae0[];
extern std::uint32_t network_udp_descriptor_005df6b0[];
extern std::uint32_t network_ipx_descriptor_005df710[];
extern std::uint8_t network_transport_context_005e1cf0[];

using NetworkTransportOpen977 = std::uint32_t(__cdecl*)(std::uint32_t, std::uint32_t, std::uint32_t);
using NetworkTransportClose977 = std::uint32_t(__cdecl*)(std::uint32_t);

// External original callees (005839d0 proved standalone in Run844; WSOCK32 thunks unowned).
std::uint32_t __cdecl network_udp_start_005839d0();
std::int32_t __stdcall network_wsa_startup_005894e6(std::uint16_t, void*);
std::int32_t __stdcall network_wsa_cleanup_005894e0();
}
