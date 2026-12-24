// Generated from scope-evidence.json for Run1986. Do not edit.
static const PatchData kDataPatches[] = {
    {0x001, 0x006a4660, reinterpret_cast<const void*>(&porsche::network_worker_active_006a4660)},
    {0x00a, 0x006a3d30, reinterpret_cast<const void*>(&porsche::network_worker_thread_006a3d30)},
    {0x01e, 0x006a4660, reinterpret_cast<const void*>(&porsche::network_worker_active_006a4660)},
    {0x02a, 0x006a3d30, reinterpret_cast<const void*>(&porsche::network_worker_thread_006a3d30)},
    {0x042, 0x006a4660, reinterpret_cast<const void*>(&porsche::network_worker_active_006a4660)},
    {0x04e, 0x0055d9b0, reinterpret_cast<const void*>(&porsche::network_cleanup_stop_worker_0055d9b0)},
    {0x058, 0x006a4660, reinterpret_cast<const void*>(&porsche::network_worker_active_006a4660)},
};
static const PatchCall kCallPatches[] = {
    {0x018, 0x0055f420, reinterpret_cast<void*>(porsche::window_thread_start_0055f420)},
    {0x02e, 0x0055f980, reinterpret_cast<void*>(porsche::sink_0055f980)},
    {0x03c, 0x0055f740, reinterpret_cast<void*>(porsche::file_sleep_0055f740)},
    {0x052, 0x00557380, reinterpret_cast<void*>(porsche::thread_exit_register_00557380)},
};
