// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x02e, 0x00627f43, reinterpret_cast<const void*>(
        &porsche::application_core_00627f43)},
    {0x042, 0x005b35ac, reinterpret_cast<const void*>(
        porsche::data_005b35ac)},
    {0x048, 0x005b242c, reinterpret_cast<const void*>(
        &porsche::startup_limit_005b242c)},
    {0x078, 0x005b35d4, reinterpret_cast<const void*>(
        porsche::data_005b35d4)},
    {0x07e, 0x005b242c, reinterpret_cast<const void*>(
        &porsche::startup_limit_005b242c)},
};
static const PatchCall kCallPatches[] = {
    {0x00c, 0x00465d80, reinterpret_cast<void*>(
        porsche::startup_vtable_callee_00465d80)},
    {0x020, 0x00465770, reinterpret_cast<void*>(
        porsche::startup_vtable_callee_00465770)},
};
