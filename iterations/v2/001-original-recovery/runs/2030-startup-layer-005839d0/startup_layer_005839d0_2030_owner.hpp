// Owner declarations for Run2030 (body 005839d0).
// Requested exact spelling in build-1969.log:
//   ?network_udp_start_005839d0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::network_udp_start_005839d0(void))
// The body takes no stack arguments, cleans nothing, returns the 0/1 flag in
// EAX and ends in a plain RET, matching the requested unsigned int __cdecl
// ABI exactly. No canonical porsche/ declaration exists for this VA.
// Canonical declarations reused:
//   005a2210  porsche/formatter_text.hpp formatter_text_compare_n_005a2210
//             (int __cdecl(char const*, char const*, uint32), owned by
//             source/recovered/Porsche.exe/formatter_text.cpp)
// Known admitted definitions reused (a1969):
//   00583740  network_read_local_address_00583740 (unsigned int __cdecl(char*),
//             Run1032 provider)
//   006b4a80  network_wsa_data_006b4a80 (char[0x100], Run1031/Run1033 owner)
//   005c11dc  loopback_prefix_005c11dc (const char[] "127.", Run1033 owner)
//   005c11d8  zero_prefix_005c11d8 (const char[] "0.", Run1033 owner)
//   00587bd8 wsa_socket_00587bd8 / 00587bc0 wsa_close_00587bc0 /
//   005894e6 wsa_startup_005894e6 / 005894e0 wsa_cleanup_005894e0
//             (non-probe wrappers in Run1033 network_chain_data_1033.cpp;
//             Va 005894e6/005894e0 are 6-byte IAT jump thunks in the PE and
//             are not separately recoverable bodies)
// Data-cell owner conflicts recorded:
//   006b4a80  network_wsa_data_006b4a80 chosen (Run1031/Run1033 owner);
//             conflicts: Run844 network_udp_local_address_006b4a80 and
//             Run558 audio_period_sparse_006b4a80[14], Ghidra DAT_006b4a80
//   005c11dc  loopback_prefix_005c11dc chosen (Run1033 owner);
//             conflicts: Run844 network_udp_excluded_prefixes_005c11d8[12]
//             covers this address as offset +4 inside a 12-byte combined view
//   005c11d8  zero_prefix_005c11d8 chosen (Run1033 owner);
//             conflicts: Run844 network_udp_excluded_prefixes_005c11d8[12]
//             combined view, Ghidra DAT_005c11d8
#pragma once
#include <cstdint>
#include "porsche/formatter_text.hpp"
namespace porsche {
extern char network_wsa_data_006b4a80[];
extern const char loopback_prefix_005c11dc[];
extern const char zero_prefix_005c11d8[];
int __stdcall wsa_startup_005894e6(std::uint16_t, void*);
unsigned int __cdecl network_read_local_address_00583740(char*);
int __stdcall wsa_socket_00587bd8(int, int, int);
int __stdcall wsa_close_00587bc0(int);
int __stdcall wsa_cleanup_005894e0();
}
