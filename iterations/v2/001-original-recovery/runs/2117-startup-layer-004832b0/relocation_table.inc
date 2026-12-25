// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x01b, 0x00628960, reinterpret_cast<const void*>(
        &porsche::frame_service_root_00628960)},
};
static const PatchCall kCallPatches[] = {
    {0x00c, 0x00482dd0, reinterpret_cast<void*>(porsche::sink_00482dd0)},
    {0x025, 0x00483070, reinterpret_cast<void*>(porsche::sink_00483070)},
};
