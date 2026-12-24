// Generated from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x00e, 0x00628130, reinterpret_cast<const void*>(&porsche::render_display_00628130)},
    {0x043, 0x00628130, reinterpret_cast<const void*>(&porsche::render_display_00628130)},
};
static const PatchCall kCallPatches[] = {
    {0x02a, 0x00537870, reinterpret_cast<void*>(porsche::callee_00537870)},
    {0x03c, 0x00457e60, reinterpret_cast<void*>(porsche::callee_00457e60)},
    {0x04e, 0x00537870, reinterpret_cast<void*>(porsche::callee_00537870)},
};
