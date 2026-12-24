// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x122, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
};
static const PatchCall kCallPatches[] = {
    {0x09b, 0x004211d0, reinterpret_cast<void*>(porsche::application_context_member_storage_004211d0)},
    {0x138, 0x0059ecd0, reinterpret_cast<void*>(porsche::context_table_release_0059ecd0)},
    {0x145, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x160, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
