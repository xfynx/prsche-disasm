// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0, 0, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x008, 0x004af8d0, reinterpret_cast<void*>(&porsche::audio_queue_request_init_004af8d0)},
    {0x01a, 0x004b05a0, reinterpret_cast<void*>(&porsche::audio_queue_enqueue_004b05a0)},
};
