// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x05c, 0x005b3ca0, reinterpret_cast<const void*>(
        &porsche::data_005b3ca0)},
    {0x077, 0x005b3ca0, reinterpret_cast<const void*>(
        &porsche::data_005b3ca0)},
    {0x089, 0x005b3ca0, reinterpret_cast<const void*>(
        &porsche::data_005b3ca0)},
};
static const PatchCall kCallPatches[] = {
    {0x095, 0x00532470, reinterpret_cast<void*>(porsche::callee_00532470)},
};
