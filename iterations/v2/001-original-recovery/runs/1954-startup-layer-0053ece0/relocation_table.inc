// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x109, 0x005b2764, reinterpret_cast<const void*>(&porsche::frame_step_005b2764)},
    {0x125, 0x005b2764, reinterpret_cast<const void*>(&porsche::frame_step_005b2764)},
    {0x13f, 0x005b2760, reinterpret_cast<const void*>(&porsche::sky_noise_offset_005b2760)},
    {0x158, 0x005b2760, reinterpret_cast<const void*>(&porsche::sky_noise_offset_005b2760)},
};
static const PatchCall kCallPatches[] = {
    {0x03b, 0x0053e9c0, reinterpret_cast<void*>(porsche::callee_0053e9c0)},
    {0x047, 0x0053e5c0, reinterpret_cast<void*>(porsche::font_setstate_0053e5c0)},
    {0x052, 0x0053e360, reinterpret_cast<void*>(porsche::callee_0053e360)},
    {0x05d, 0x0053e5c0, reinterpret_cast<void*>(porsche::font_setstate_0053e5c0)},
    {0x0fe, 0x0053e540, reinterpret_cast<void*>(porsche::callee_0053e540)},
};
