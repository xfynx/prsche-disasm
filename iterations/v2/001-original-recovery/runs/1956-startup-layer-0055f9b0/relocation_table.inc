// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x011, 0x006a57e8, reinterpret_cast<const void*>(&porsche::thread_capacity_006a57e8)},
    {0x018, 0x006a57ec, reinterpret_cast<const void*>(&porsche::thread_table_lock_006a57ec)},
    {0x024, 0x006a57e4, reinterpret_cast<const void*>(&porsche::thread_entries_006a57e4)},
    {0x03f, 0x006a57ec, reinterpret_cast<const void*>(&porsche::thread_table_lock_006a57ec)},
};
static const PatchCall kCallPatches[] = {
    {0x01d, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x044, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
