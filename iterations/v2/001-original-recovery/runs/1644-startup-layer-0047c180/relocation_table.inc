// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x001, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::startup_heap_state_005e4fe8)},
    {0x018, 0x005e4fec, reinterpret_cast<const void*>(&porsche::startup_heap_selector_005e4fec)},
    {0x01d, 0x005cbdb4, reinterpret_cast<const void*>(&porsche::startup_tag_005cbdb4)},
};
static const PatchCall kCallPatches[] = {
    {0x025, 0x0059ecb0, reinterpret_cast<void*>(porsche::application_context_member_block_0059ecb0)},
    {0x033, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x04a, 0x0059eeb0, reinterpret_cast<void*>(porsche::application_context_new_head_0059eeb0)},
    {0x061, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
