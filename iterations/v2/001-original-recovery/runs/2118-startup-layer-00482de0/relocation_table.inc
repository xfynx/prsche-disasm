// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x019, 0x005bb2b4, reinterpret_cast<const void*>(
        &porsche::context_entry_defaults_005bb2b4)},
    {0x01e, 0x005bb2b0, reinterpret_cast<const void*>(
        &porsche::context_entry_defaults_005bb2b0)},
    {0x024, 0x005bb2b8, reinterpret_cast<const void*>(
        &porsche::context_entry_defaults_005bb2b8)},
    {0x045, 0x005bb2d0, reinterpret_cast<const void*>(
        porsche::startup_identity_matrix_005bb2d0)},
};
static const PatchCall kCallPatches[] = {
    {0x051, 0x00482ea0, reinterpret_cast<void*>(porsche::sink_00482ea0)},
};
