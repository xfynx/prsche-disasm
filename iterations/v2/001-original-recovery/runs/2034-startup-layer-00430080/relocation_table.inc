// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0, 0, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x00b, 0x00420860, reinterpret_cast<void*>(porsche::sink_00420860)},
    {0x020, 0x004205a0, reinterpret_cast<void*>(porsche::sink_004205a0)},
    {0x048, 0x0041e160, reinterpret_cast<void*>(porsche::callee_0041e160)},
    {0x04e, 0x00536da0, reinterpret_cast<void*>(porsche::callee_00536da0)},
    {0x061, 0x00431400, reinterpret_cast<void*>(porsche::sink_00431400)},
    {0x06d, 0x004345d0, reinterpret_cast<void*>(porsche::tiny_copy_a_004345d0)},
    {0x075, 0x004205c0, reinterpret_cast<void*>(porsche::sink_004205c0)},
    {0x088, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
};
