// Owner declarations for Run1730 (boundary of 0055d650).
// Requested ?network_address_current_0055d650@porsche@@YAIPAX0@Z matches the
// body: unsigned int __cdecl(void*, void*), two stack args, plain RET.
// No header change is required; the canonical porsche/network_constructors.hpp
// declaration has the same signature.
// Canonical porsche/ declarations reused (porsche/network_constructors.hpp):
//   0055d730  network_address_provider_mode_0055d730
//   005805e0  network_address_get_dispatch_005805e0
//   005805b0  network_address_parse_dispatch_005805b0
// Data cell owners and conflicts:
//   006b4a80  network_wsa_data_006b4a80 (Run1031 socket probe / Run1033 chain
//             data owner: 0x100-byte loader-zero WSA buffer; conflicts:
//             Run844 network_udp_local_address_006b4a80, Run558
//             audio_period_sparse_006b4a80[14]). Chosen existing owner name.
// All three direct callees are owned by source/recovered/Porsche.exe/
// network_constructors.cpp in the admitted chain; admission exposes no new
// unowned direct callees. The body has no conditional external jumps.
#pragma once
#include <cstdint>
#include "porsche/network_constructors.hpp"
namespace porsche {
extern char network_wsa_data_006b4a80[];
}
