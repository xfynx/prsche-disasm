// Host relocation for the file-backed network transport descriptor tables
// (005df6b0 UDP, 005df710 IPX). The recovered data owners store the exact
// original PE bytes, so the function-pointer slots hold original image VAs
// that are not mapped in this linked executable. Before win_main the host
// rewrites those slots to host bindings. The original observable behavior on
// a machine without a transport (IPX on any modern Windows) is probe failure
// (open returns 0) and inert transport operations, which these bindings
// reproduce. Original provider recovery replaces these bindings slot by slot.
#include <cstdint>

namespace porsche {
extern std::uint32_t network_udp_descriptor_005df6b0[24];
extern std::uint32_t network_ipx_descriptor_005df710[24];

namespace {
// Original slot 0 points at the label string in .rdata 005d079c..005d07c7.
char host_udp_label[] = "UDP";
char host_ipx_label[] = "IPX";

// Absent-transport binding: probe fails, everything else is inert and
// reports zero. cdecl: callers clean the stack, extra arguments are ignored.
std::uint32_t __cdecl host_transport_absent(std::uint32_t, std::uint32_t,
                                            std::uint32_t) { return 0u; }

bool original_function_va(std::uint32_t value) {
    return value >= 0x00401000u && value < 0x006db000u;
}

void relocate_descriptor(std::uint32_t* table, char* label) {
    table[0] = reinterpret_cast<std::uint32_t>(label);
    for (std::uint32_t i = 5u; i < 24u; ++i) {
        if (original_function_va(table[i])) {
            table[i] = reinterpret_cast<std::uint32_t>(&host_transport_absent);
        }
    }
}
}  // namespace

void host_relocate_network_transport_tables();
void host_relocate_network_transport_tables() {
    relocate_descriptor(network_udp_descriptor_005df6b0, host_udp_label);
    relocate_descriptor(network_ipx_descriptor_005df710, host_ipx_label);
}
}  // namespace porsche
