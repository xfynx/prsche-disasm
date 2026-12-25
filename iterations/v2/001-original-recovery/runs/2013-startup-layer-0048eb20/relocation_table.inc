// Relocation table from scope-evidence.json for Run2013 (0048eb20).
// Call offsets are opcode offsets (scope relocation offset - 1); data
// offsets are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x016, 0x00657408, reinterpret_cast<const void*>(&porsche::global_00657408)},
    {0x032, 0x005e99dc, reinterpret_cast<const void*>(&porsche::startup_tag_005e99dc)},
    {0x074, 0x005e99dc, reinterpret_cast<const void*>(&porsche::startup_tag_005e99dc)},
    {0x0b0, 0x005e99de, reinterpret_cast<const void*>(reinterpret_cast<B*>(&porsche::startup_tag_005e99dc) + 2)},
    {0x0c9, 0x005e99df, reinterpret_cast<const void*>(reinterpret_cast<B*>(&porsche::startup_tag_005e99dc) + 3)},
    {0x0e4, 0x005e99dc, reinterpret_cast<const void*>(&porsche::startup_tag_005e99dc)},
    {0x1fd, 0x005b2080, reinterpret_cast<const void*>(&porsche::data_005b2080)},
    {0x25b, 0x005e99de, reinterpret_cast<const void*>(reinterpret_cast<B*>(&porsche::startup_tag_005e99dc) + 2)},
    {0x267, 0x005e99df, reinterpret_cast<const void*>(reinterpret_cast<B*>(&porsche::startup_tag_005e99dc) + 3)},
    {0x272, 0x005e99dc, reinterpret_cast<const void*>(&porsche::startup_tag_005e99dc)},
    {0x29d, 0x005cc81c, reinterpret_cast<const void*>(&porsche::sky_flag_005cc81c)},
    {0x2a7, 0x0065741c, reinterpret_cast<const void*>(&porsche::data_0065741c)},
    {0x2ac, 0x005e99dc, reinterpret_cast<const void*>(&porsche::startup_tag_005e99dc)},
    {0x2b7, 0x005cc818, reinterpret_cast<const void*>(&porsche::data_005cc818)},
    {0x2c0, 0x005cc818, reinterpret_cast<const void*>(&porsche::data_005cc818)},
};
static const PatchCall kCallPatches[] = {
    {0x058, 0x00529050, reinterpret_cast<void*>(porsche::network_member_end_00529050)},
    {0x061, 0x0050e140, reinterpret_cast<void*>(porsche::network_member_copy_0050e140)},
    {0x06d, 0x00490320, reinterpret_cast<void*>(porsche::callee_00490320)},
    {0x126, 0x004c3150, reinterpret_cast<void*>(porsche::network_services_begin_004c3150)},
    {0x139, 0x0048b660, reinterpret_cast<void*>(porsche::network_services_unlink_0048b660)},
    {0x237, 0x0055d4d0, reinterpret_cast<void*>(porsche::callee_0055d4d0)},
    {0x2b1, 0x00415e80, reinterpret_cast<void*>(porsche::callee_00415e80)},
};
