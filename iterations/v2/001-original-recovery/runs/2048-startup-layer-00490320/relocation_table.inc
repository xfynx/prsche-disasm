// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
};
static const PatchCall kCallPatches[] = {
    {0x00e, 0x005322b0, reinterpret_cast<void*>(&porsche::heap_enter_005322b0)},
    {0x021, 0x0059eeb0, reinterpret_cast<void*>(&porsche::application_context_new_head_0059eeb0)},
    {0x035, 0x005322c0, reinterpret_cast<void*>(&porsche::heap_leave_005322c0)},
};
