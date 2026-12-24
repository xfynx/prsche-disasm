// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
    {0x012, 0x00610a70, reinterpret_cast<const void*>(&porsche::data_00610a70)},
    {0x01a, 0x00610a74, reinterpret_cast<const void*>(&porsche::data_00610a74)},
    {0x022, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
    {0x028, 0x00610a6c, reinterpret_cast<const void*>(&porsche::data_00610a6c)},
    {0x02f, 0x00610a6c, reinterpret_cast<const void*>(&porsche::data_00610a6c)},
};
static const PatchCall kCallPatches[] = {
    {0x007, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x037, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
