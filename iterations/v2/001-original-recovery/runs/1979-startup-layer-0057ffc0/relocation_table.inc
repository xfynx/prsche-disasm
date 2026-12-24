// Generated from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0xffffffff, 0x00000000, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x012, 0x00580630, reinterpret_cast<void*>(porsche::io_init_00580630)},
    {0x022, 0x00580630, reinterpret_cast<void*>(porsche::io_init_00580630)},
    {0x039, 0x005806e0, reinterpret_cast<void*>(porsche::io_prepend_005806e0)},
    {0x048, 0x0055fb20, reinterpret_cast<void*>(porsche::file_auto_event_0055fb20)},
};
