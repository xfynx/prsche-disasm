// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x060, 0x006b4a80, reinterpret_cast<const void*>(&porsche::network_wsa_data_006b4a80)},
};
static const PatchCall kCallPatches[] = {
    {0x012, 0x0055d730, reinterpret_cast<void*>(porsche::network_address_provider_mode_0055d730)},
    {0x042, 0x005805e0, reinterpret_cast<void*>(porsche::network_address_get_dispatch_005805e0)},
    {0x065, 0x005805b0, reinterpret_cast<void*>(porsche::network_address_parse_dispatch_005805b0)},
};
