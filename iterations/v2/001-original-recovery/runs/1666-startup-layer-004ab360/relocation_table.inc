// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x00657c94, reinterpret_cast<const void*>(&porsche::data_00657c94)},
    {0x00e, 0x00656034, reinterpret_cast<const void*>(&porsche::sim_audio_word_00656034)},
    {0x028, 0x00656034, reinterpret_cast<const void*>(&porsche::sim_audio_word_00656034)},
    {0x04b, 0x0065653c, reinterpret_cast<const void*>(&porsche::startup_records_0065652c.anchor)},
    {0x087, 0x0065683c, reinterpret_cast<const void*>(&porsche::startup_records_0065652c.limit)},
    {0x098, 0x00656180, reinterpret_cast<const void*>(&porsche::startup_records_00656180.words)},
    {0x0b5, 0x006563c8, reinterpret_cast<const void*>(&porsche::startup_records_00656180.limit)},
    {0x0d0, 0x00656868, reinterpret_cast<const void*>(&porsche::data_00656868)},
    {0x0e8, 0x00656869, reinterpret_cast<const void*>(&porsche::data_00656869)},
    {0x0ef, 0x00656868, reinterpret_cast<const void*>(&porsche::data_00656868)},
    {0x0f6, 0x005d1744, reinterpret_cast<const void*>(&porsche::data_005d1744)},
    {0x0fb, 0x005d1740, reinterpret_cast<const void*>(&porsche::data_005d1740)},
    {0x101, 0x00657ca4, reinterpret_cast<const void*>(&porsche::data_00657ca4)},
    {0x106, 0x00657ca0, reinterpret_cast<const void*>(&porsche::data_00657ca0)},
};
static const PatchCall kCallPatches[] = {
    {0x013, 0x00566380, reinterpret_cast<void*>(porsche::audio_channel_is_inactive_00566380)},
    {0x021, 0x005366e0, reinterpret_cast<void*>(porsche::timed_callbacks_005366e0)},
    {0x02d, 0x00566380, reinterpret_cast<void*>(porsche::audio_channel_is_inactive_00566380)},
    {0x03b, 0x004afd30, reinterpret_cast<void*>(porsche::child_004afd30)},
    {0x042, 0x005663c0, reinterpret_cast<void*>(porsche::sink_005663c0)},
    {0x05f, 0x005659f0, reinterpret_cast<void*>(porsche::application_audio_stop_channel_005659f0)},
    {0x071, 0x00531f90, reinterpret_cast<void*>(porsche::free_00531f90)},
    {0x08f, 0x004ae3c0, reinterpret_cast<void*>(porsche::frame_services_boundary_004ae3c0)},
    {0x0a3, 0x00565d60, reinterpret_cast<void*>(porsche::audio_channel_stop_00565d60)},
    {0x0be, 0x005663c0, reinterpret_cast<void*>(porsche::sink_005663c0)},
    {0x0de, 0x00565cd0, reinterpret_cast<void*>(porsche::frame_services_boundary_00565cd0)},
    {0x10a, 0x004a8660, reinterpret_cast<void*>(porsche::application_sim_boundary_004a8660)},
};
