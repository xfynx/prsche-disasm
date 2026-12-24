// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x00d, 0x005deb60, reinterpret_cast<const void*>(&porsche::render_alloc_flags_005deb60)},
    {0x024, 0x005bc6a0, reinterpret_cast<const void*>(&porsche::string_005bc6a0)},
    {0x0e9, 0x0055abf0, reinterpret_cast<const void*>(&porsche::network_host_worker_thread_0055abf0)},
};
static const PatchCall kCallPatches[] = {
    {0x028, 0x00531ca0, reinterpret_cast<void*>(porsche::allocate_00531ca0)},
    {0x03e, 0x0053c290, reinterpret_cast<void*>(porsche::heap_fill_0053c290)},
    {0x04d, 0x0057ffc0, reinterpret_cast<void*>(porsche::sink_0057ffc0)},
    {0x05b, 0x0055bef0, reinterpret_cast<void*>(porsche::sink_0055bef0)},
    {0x0f6, 0x0055f5f0, reinterpret_cast<void*>(porsche::file_thread_start_0055f5f0)},
    {0x10c, 0x0055f980, reinterpret_cast<void*>(porsche::sink_0055f980)},
    {0x11a, 0x0055f740, reinterpret_cast<void*>(porsche::file_sleep_0055f740)},
    {0x12d, 0x0055f980, reinterpret_cast<void*>(porsche::sink_0055f980)},
    {0x141, 0x00531f90, reinterpret_cast<void*>(porsche::free_00531f90)},
};
