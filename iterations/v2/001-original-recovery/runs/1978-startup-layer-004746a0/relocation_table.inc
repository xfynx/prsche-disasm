// Generated from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0xffffffff, 0x00000000, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x01d, 0x00474060, reinterpret_cast<void*>(porsche::sector_track_step_00474060)},
    {0x02c, 0x00474700, reinterpret_cast<void*>(porsche::callee_00474700)},
};
