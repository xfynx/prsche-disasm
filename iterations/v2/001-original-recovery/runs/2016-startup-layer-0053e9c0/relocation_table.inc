// Generated relocation table from scope-evidence.json; data offsets are immediate
// offsets and call offsets are opcode offsets (scope relocation offset - 1).
static const PatchData kDataPatches[] = {
    {0x015, 0x0053eb6c, reinterpret_cast<const void*>(&original_dispatch_table[0])},
    {0x0e9, 0x005b3e68, reinterpret_cast<const void*>(&porsche::sky_blend_scale_005b3e68)},
    {0x10e, 0x005b3e68, reinterpret_cast<const void*>(&porsche::sky_blend_scale_005b3e68)},
    {0x133, 0x005b3e68, reinterpret_cast<const void*>(&porsche::sky_blend_scale_005b3e68)},
    {0x158, 0x005b3e68, reinterpret_cast<const void*>(&porsche::sky_blend_scale_005b3e68)},
    {0x186, 0x005bbb68, reinterpret_cast<const void*>(porsche::font_getstate_invalid_state_005bbb68)},
    {0x18c, 0x005deb74, reinterpret_cast<const void*>(&porsche::shared_runtime_word_005deb74)},
    {0x190, 0x005bbb08, reinterpret_cast<const void*>(porsche::fontattr_source_path_005bbb08)},
    {0x196, 0x005deb78, reinterpret_cast<const void*>(&porsche::shared_runtime_word_005deb78)},
    {0x1a0, 0x005debf0, reinterpret_cast<const void*>(&porsche::diagnostic_handler_005debf0)},
};
static const PatchCall kCallPatches[] = {
    {0x0e2, 0x0053ebd0, reinterpret_cast<void*>(porsche::callee_0053ebd0)},
    {0x107, 0x0053ebd0, reinterpret_cast<void*>(porsche::callee_0053ebd0)},
    {0x12c, 0x0053ebd0, reinterpret_cast<void*>(porsche::callee_0053ebd0)},
    {0x151, 0x0053ebd0, reinterpret_cast<void*>(porsche::callee_0053ebd0)},
};
