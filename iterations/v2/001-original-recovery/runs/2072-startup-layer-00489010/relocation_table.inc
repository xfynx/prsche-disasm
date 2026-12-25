// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x013, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
    {0x024, 0x005e4fec, reinterpret_cast<const void*>(&porsche::startup_heap_selector_005e4fec)},
    {0x029, 0x005cbdb4, reinterpret_cast<const void*>(&porsche::startup_tag_005cbdb4)},
};
static const PatchCall kCallPatches[] = {
    {0x031, 0x0059ecb0, reinterpret_cast<void*>(porsche::application_context_member_block_0059ecb0)},
    {0x03e, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x055, 0x0059eeb0, reinterpret_cast<void*>(porsche::application_context_new_head_0059eeb0)},
    {0x06b, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
