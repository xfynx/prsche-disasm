// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x057, 0x006577d4, reinterpret_cast<const void*>(&porsche::data_006577d4)},
    {0x07d, 0x005cd238, reinterpret_cast<const void*>(&porsche::data_005cd238)},
    {0x08e, 0x005b23f0, reinterpret_cast<const void*>(&porsche::audio_voice_selector_scale_005b23f0)},
};
static const PatchCall kCallPatches[] = {
    {0x00b, 0x0042a360, reinterpret_cast<void*>(porsche::callee_0042a360)},
    {0x01c, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x032, 0x00420490, reinterpret_cast<void*>(porsche::sink_00420490)},
    {0x03a, 0x00420600, reinterpret_cast<void*>(porsche::sink_00420600)},
    {0x042, 0x00430ed0, reinterpret_cast<void*>(porsche::sink_00430ed0)},
    {0x083, 0x00431400, reinterpret_cast<void*>(porsche::sink_00431400)},
    {0x096, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x0a0, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x0b8, 0x00420490, reinterpret_cast<void*>(porsche::sink_00420490)},
    {0x0c0, 0x00420600, reinterpret_cast<void*>(porsche::sink_00420600)},
    {0x0c8, 0x00430ed0, reinterpret_cast<void*>(porsche::sink_00430ed0)},
};
