// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x004, 0x00619784, reinterpret_cast<const void*>(&porsche::render_display_actual_width_00619784)},
    {0x014, 0x00619788, reinterpret_cast<const void*>(&porsche::render_display_actual_height_00619788)},
    {0x05a, 0x005b23f0, reinterpret_cast<const void*>(&porsche::audio_voice_selector_scale_005b23f0)},
    {0x068, 0x005b2400, reinterpret_cast<const void*>(&porsche::audio_stream_metric_five_005b2400)},
    {0x07b, 0x005b2400, reinterpret_cast<const void*>(&porsche::audio_stream_metric_five_005b2400)},
    {0x0a3, 0x005b2400, reinterpret_cast<const void*>(&porsche::audio_stream_metric_five_005b2400)},
};
static const PatchCall kCallPatches[] = {
    {0x03a, 0x0041e160, reinterpret_cast<void*>(porsche::callee_0041e160)},
    {0x040, 0x00536da0, reinterpret_cast<void*>(porsche::callee_00536da0)},
    {0x04c, 0x00431400, reinterpret_cast<void*>(porsche::sink_00431400)},
    {0x06c, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x07f, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x0a7, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
    {0x0b9, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
};
