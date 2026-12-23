// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x028, 0x005d067c, reinterpret_cast<const void*>(&porsche::network_format_five_005d067c)},
    {0x07a, 0x005d0670, reinterpret_cast<const void*>(&porsche::network_format_four_005d0670)},
    {0x0ba, 0x005deb48, reinterpret_cast<const void*>(&porsche::timer_rate_005deb48)},
};
static const PatchCall kCallPatches[] = {
    {0x03d, 0x005a283c, reinterpret_cast<void*>(porsche::child_005a283c)},
    {0x07f, 0x005a0fbf, reinterpret_cast<void*>(porsche::formatter_entry_005a0fbf)},
    {0x097, 0x0055d5e0, reinterpret_cast<void*>(porsche::network_address_parse_0055d5e0)},
    {0x0b0, 0x0055d5e0, reinterpret_cast<void*>(porsche::network_address_parse_0055d5e0)},
    {0x0cc, 0x0055d370, reinterpret_cast<void*>(porsche::callee_0055d370)},
};
