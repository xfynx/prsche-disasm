// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x005, 0x00619784, reinterpret_cast<const void*>(&porsche::render_display_actual_width_00619784)},
    {0x01a, 0x00619788, reinterpret_cast<const void*>(&porsche::render_display_actual_height_00619788)},
    {0x04f, 0x005b2628, reinterpret_cast<const void*>(&porsche::audio_voice_minus_two_005b2628)},
    {0x067, 0x005b2580, reinterpret_cast<const void*>(&porsche::sky_block_minimum_005b2580)},
    {0x09d, 0x0069e0d4, reinterpret_cast<const void*>(&porsche::render_driver_context_0069e0d4)},
};
static const PatchCall kCallPatches[] = {
    {0x02a, 0x005392d0, reinterpret_cast<void*>(porsche::sink_005392d0)},
    {0x041, 0x00539f40, reinterpret_cast<void*>(porsche::startup_vtable_callee_00539f40)},
    {0x048, 0x00539b80, reinterpret_cast<void*>(porsche::startup_vtable_callee_00539b80)},
    {0x077, 0x00539b30, reinterpret_cast<void*>(porsche::startup_vtable_callee_00539b30)},
    {0x084, 0x00539f40, reinterpret_cast<void*>(porsche::startup_vtable_callee_00539f40)},
    {0x08b, 0x00539b00, reinterpret_cast<void*>(porsche::sink_00539b00)},
    {0x0a1, 0x00540820, reinterpret_cast<void*>(porsche::sink_00540820)},
};
