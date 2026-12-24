// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0, 0, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x001, 0x005896d0, reinterpret_cast<void*>(porsche::audio_backend_lock_005896d0)},
    {0x006, 0x0058f5d0, reinterpret_cast<void*>(porsche::sink_0058f5d0)},
    {0x00d, 0x005896f0, reinterpret_cast<void*>(porsche::audio_backend_unlock_005896f0)},
};
