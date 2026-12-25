// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x00e, 0x0069e0d4, reinterpret_cast<const void*>(&porsche::render_driver_context_0069e0d4)},
    {0x0a1, 0x006bd9b4, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::render_thrash_exports_006bd910) + 0xa4)},
};
static const PatchCall kCallPatches[] = {
    {0x039, 0x005392d0, reinterpret_cast<void*>(porsche::sink_005392d0)},
    {0x05e, 0x005391b0, reinterpret_cast<void*>(porsche::sink_005391b0)},
    {0x06f, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x081, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x08d, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x099, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
};
