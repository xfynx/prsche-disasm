// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0xffffffff, 0x00000000, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x024, 0x0044d320, reinterpret_cast<void*>(porsche::startup_context_table_lookup_0044d320)},
};
