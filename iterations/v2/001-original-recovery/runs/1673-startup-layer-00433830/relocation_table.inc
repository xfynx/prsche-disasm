// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x004, 0x00657494, reinterpret_cast<const void*>(&porsche::startup_gate_flag_00657494)},
    {0x02d, 0x005b3294, reinterpret_cast<const void*>(&porsche::data_005b3294)},
    {0x033, 0x005b3290, reinterpret_cast<const void*>(&porsche::data_005b3290)},
    {0x03c, 0x005e8e50, reinterpret_cast<const void*>(&porsche::application_object_heap_name_005e8e50)},
    {0x06b, 0x005b32b0, reinterpret_cast<const void*>(&porsche::data_005b32b0)},
    {0x071, 0x005b32a8, reinterpret_cast<const void*>(&porsche::data_005b32a8)},
    {0x0cd, 0x005b3290, reinterpret_cast<const void*>(&porsche::data_005b3290)},
    {0x0d7, 0x005b3294, reinterpret_cast<const void*>(&porsche::data_005b3294)},
    {0x0fa, 0x005b3298, reinterpret_cast<const void*>(&porsche::data_005b3298)},
};
static const PatchCall kCallPatches[] = {
    {0x020, 0x0041e160, reinterpret_cast<void*>(porsche::callee_0041e160)},
    {0x026, 0x00536da0, reinterpret_cast<void*>(porsche::callee_00536da0)},
    {0x044, 0x0041a510, reinterpret_cast<void*>(porsche::sink_0041a510)},
    {0x075, 0x0041e160, reinterpret_cast<void*>(porsche::callee_0041e160)},
    {0x07b, 0x00536da0, reinterpret_cast<void*>(porsche::callee_00536da0)},
    {0x08e, 0x0041e160, reinterpret_cast<void*>(porsche::callee_0041e160)},
    {0x094, 0x00536da0, reinterpret_cast<void*>(porsche::callee_00536da0)},
    {0x0a7, 0x0041e160, reinterpret_cast<void*>(porsche::callee_0041e160)},
    {0x0ad, 0x00536da0, reinterpret_cast<void*>(porsche::callee_00536da0)},
    {0x0c2, 0x0041b100, reinterpret_cast<void*>(porsche::sink_0041b100)},
    {0x0ec, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x11c, 0x0042e8b0, reinterpret_cast<void*>(porsche::sink_0042e8b0)},
};
