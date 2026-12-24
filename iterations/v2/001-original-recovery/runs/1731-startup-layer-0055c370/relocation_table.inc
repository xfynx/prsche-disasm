// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x005deb60, reinterpret_cast<const void*>(&porsche::render_alloc_flags_005deb60)},
    {0x00e, 0x005bc6a0, reinterpret_cast<const void*>(&porsche::string_005bc6a0)},
    {0x092, 0x0055c480, reinterpret_cast<const void*>(&porsche::network_client_worker_thread_0055c480)},
};
static const PatchCall kCallPatches[] = {
    {0x014, 0x00531ca0, reinterpret_cast<void*>(porsche::allocate_00531ca0)},
    {0x02e, 0x0053c290, reinterpret_cast<void*>(porsche::heap_fill_0053c290)},
    {0x03d, 0x0057ffc0, reinterpret_cast<void*>(porsche::sink_0057ffc0)},
    {0x09f, 0x0055f5f0, reinterpret_cast<void*>(porsche::file_thread_start_0055f5f0)},
    {0x0b6, 0x0055f980, reinterpret_cast<void*>(porsche::sink_0055f980)},
    {0x0c4, 0x0055f740, reinterpret_cast<void*>(porsche::file_sleep_0055f740)},
    {0x0d7, 0x0055f980, reinterpret_cast<void*>(porsche::sink_0055f980)},
    {0x0e9, 0x00580020, reinterpret_cast<void*>(porsche::network_worker_dispose_00580020)},
    {0x0ef, 0x00531f90, reinterpret_cast<void*>(porsche::free_00531f90)},
};
