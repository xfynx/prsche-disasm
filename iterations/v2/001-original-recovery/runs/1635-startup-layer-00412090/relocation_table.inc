// Relocation table from scope-evidence.json; tuple fields expressed on the
// canonical 005e9420 table base (field offsets 0/2/4/6 of tuple 0).
static const PatchData kDataPatches[] = {
    {0x001, 0x005e940c, reinterpret_cast<const void*>(&porsche::frame_control_enabled_005e940c)},
    {0x00a, 0x005e9410, reinterpret_cast<const void*>(&porsche::frame_control_index_005e9410)},
    {0x012, 0x005e9424, reinterpret_cast<const void*>(&porsche::frame_control_table_005e9420[0].slot_04)},
    {0x01e, 0x005e9410, reinterpret_cast<const void*>(&porsche::frame_control_index_005e9410)},
    {0x026, 0x005e9422, reinterpret_cast<const void*>(&porsche::frame_control_table_005e9420[0].slot_02)},
    {0x032, 0x005e9410, reinterpret_cast<const void*>(&porsche::frame_control_index_005e9410)},
    {0x03a, 0x005e9420, reinterpret_cast<const void*>(&porsche::frame_control_table_005e9420[0].slot_00)},
    {0x045, 0x005e9410, reinterpret_cast<const void*>(&porsche::frame_control_index_005e9410)},
    {0x04d, 0x005e9426, reinterpret_cast<const void*>(&porsche::frame_control_table_005e9420[0].slot_06)},
};
static const PatchCall kCallPatches[] = {
    {0x017, 0x005338d0, reinterpret_cast<void*>(porsche::sink_005338d0)},
    {0x02b, 0x005338d0, reinterpret_cast<void*>(porsche::sink_005338d0)},
    {0x03f, 0x005338d0, reinterpret_cast<void*>(porsche::sink_005338d0)},
    {0x052, 0x005338d0, reinterpret_cast<void*>(porsche::sink_005338d0)},
};
