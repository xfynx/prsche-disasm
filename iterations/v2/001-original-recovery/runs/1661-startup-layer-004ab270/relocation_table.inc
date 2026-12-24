// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x00657c94, reinterpret_cast<const void*>(&porsche::data_00657c94)},
    {0x00e, 0x00656034, reinterpret_cast<const void*>(&porsche::sim_audio_word_00656034)},
    {0x028, 0x00656034, reinterpret_cast<const void*>(&porsche::sim_audio_word_00656034)},
    {0x051, 0x00656180, reinterpret_cast<const void*>(&porsche::data_00656180)},
    {0x077, 0x006563c8, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::data_00656180) + 584)},
    {0x07e, 0x00657ca0, reinterpret_cast<const void*>(&porsche::data_00657ca0)},
    {0x084, 0x00657ca4, reinterpret_cast<const void*>(&porsche::data_00657ca4)},
    {0x08a, 0x00657ca8, reinterpret_cast<const void*>(&porsche::data_00657ca8)},
    {0x08f, 0x005d1740, reinterpret_cast<const void*>(&porsche::data_005d1740)},
    {0x094, 0x00657cb0, reinterpret_cast<const void*>(&porsche::data_00657cb0)},
    {0x09a, 0x005d1744, reinterpret_cast<const void*>(&porsche::data_005d1744)},
    {0x0a0, 0x00657cac, reinterpret_cast<const void*>(&porsche::data_00657cac)},
    {0x0a5, 0x005d1750, reinterpret_cast<const void*>(&porsche::data_005d1750)},
    {0x0aa, 0x00656868, reinterpret_cast<const void*>(&porsche::data_00656868)},
    {0x0b0, 0x005d1748, reinterpret_cast<const void*>(&porsche::data_005d1748)},
    {0x0b8, 0x005d174c, reinterpret_cast<const void*>(&porsche::data_005d174c)},
    {0x0cc, 0x00656869, reinterpret_cast<const void*>(&porsche::data_00656869)},
    {0x0d3, 0x00656868, reinterpret_cast<const void*>(&porsche::data_00656868)},
};
static const PatchCall kCallPatches[] = {
    {0x013, 0x00566380, reinterpret_cast<void*>(porsche::audio_channel_is_inactive_00566380)},
    {0x021, 0x005366e0, reinterpret_cast<void*>(porsche::sink_005366e0)},
    {0x02d, 0x00566380, reinterpret_cast<void*>(porsche::audio_channel_is_inactive_00566380)},
    {0x03a, 0x004afd30, reinterpret_cast<void*>(porsche::boundary_004afd30)},
    {0x041, 0x005663c0, reinterpret_cast<void*>(porsche::sink_005663c0)},
    {0x048, 0x004ae3c0, reinterpret_cast<void*>(porsche::frame_services_boundary_004ae3c0)},
    {0x05d, 0x00565d60, reinterpret_cast<void*>(porsche::audio_channel_stop_00565d60)},
    {0x0c2, 0x00565cd0, reinterpret_cast<void*>(porsche::frame_services_boundary_00565cd0)},
    {0x0db, 0x005663c0, reinterpret_cast<void*>(porsche::sink_005663c0)},
};
