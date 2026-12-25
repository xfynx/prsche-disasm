// Generated relocation table from scope-evidence.json; data offsets are immediate
// offsets and call offsets are opcode offsets (scope relocation offset - 1).
static const PatchData kDataPatches[] = {
    {0x01d, 0x006b4a80, reinterpret_cast<const void*>(&porsche::network_wsa_data_006b4a80)},
    {0x030, 0x005c11dc, reinterpret_cast<const void*>(&porsche::loopback_prefix_005c11dc)},
    {0x035, 0x006b4a80, reinterpret_cast<const void*>(&porsche::network_wsa_data_006b4a80)},
    {0x048, 0x005c11d8, reinterpret_cast<const void*>(&porsche::zero_prefix_005c11d8)},
    {0x04d, 0x006b4a80, reinterpret_cast<const void*>(&porsche::network_wsa_data_006b4a80)},
};
static const PatchCall kCallPatches[] = {
    {0x013, 0x005894e6, reinterpret_cast<void*>(porsche::wsa_startup_005894e6)},
    {0x021, 0x00583740, reinterpret_cast<void*>(porsche::network_read_local_address_00583740)},
    {0x039, 0x005a2210, reinterpret_cast<void*>(porsche::formatter_text_compare_n_005a2210)},
    {0x051, 0x005a2210, reinterpret_cast<void*>(porsche::formatter_text_compare_n_005a2210)},
    {0x062, 0x00587bd8, reinterpret_cast<void*>(porsche::wsa_socket_00587bd8)},
    {0x072, 0x00587bc0, reinterpret_cast<void*>(porsche::wsa_close_00587bc0)},
    {0x077, 0x005894e0, reinterpret_cast<void*>(porsche::wsa_cleanup_005894e0)},
};
